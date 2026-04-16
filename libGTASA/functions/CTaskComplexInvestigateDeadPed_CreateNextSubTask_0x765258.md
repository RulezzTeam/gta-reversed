# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexInvestigateDeadPed::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765258` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexInvestigateDeadPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInvestigateDeadPed` |
| **Class** | `CTaskComplexInvestigateDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x765258` .. `0x76538f` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:70
DWARF DIE: 1089189
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexInvestigateDeadPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x765258
 * Qualified namespace: CTaskComplexInvestigateDeadPed
 * Class / struct (namespace): CTaskComplexInvestigateDeadPed
 * Signature: CTask * CreateNextSubTask(CTaskComplexInvestigateDeadPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: CreateSubTask @ 0x765390 | CTaskComplexInvestigateDeadPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CTaskComplexInvestigateDeadPed * | CTaskComplexInvestigateDeadPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:70
   DWARF DIE: 1089189
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexInvestigateDeadPed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexInvestigateDeadPed::CreateNextSubTask(CTaskComplexInvestigateDeadPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CTask *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 < 0x386) {
    if (iVar3 == 0xcb) {
      iVar3 = 0x387;
    }
    else if (iVar3 == 400) {
      iVar3 = 900;
    }
    else {
      if (iVar3 != 900) {
        return (CTask *)0x0;
      }
      iVar3 = 0x516;
    }
  }
  else if (iVar3 == 0x386) {
    IKChainManager_c::LookAt
              (&g_ikChainMan,"TaskInvDeadPed",pPed,(CEntity *)this->m_pDeadPed,this->m_iLookTime,5,
               (RwV3d *)0x0,'\0',0.25,500,3,'\0');
    iVar3 = 0x4ba;
  }
  else if (iVar3 == 0x387) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    fVar7 = CGeneral::GetRadianAngleBetweenPoints
                      ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
                       (pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y);
    this->m_fTargetHeading = fVar7;
    iVar3 = 0x386;
  }
  else {
    if (iVar3 != 0x4ba) {
      return (CTask *)0x0;
    }
    iVar3 = 400;
  }
  pCVar4 = CreateSubTask(this,iVar3,pPed);
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76526c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x76526c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76526c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x765274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 4 | `0x765274` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x765278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x765278` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x76527c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x765284` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Signed integer less-than (<) |
| 9 | `0x765284` | **CBRANCH** | `` | `(ram, 0x7652a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x765288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 11 | `0x76528c` | **CBRANCH** | `` | `(ram, 0x7652c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x765290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x190, 4)` | Integer equality comparison (==) |
| 13 | `0x765294` | **CBRANCH** | `` | `(ram, 0x7652d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x765298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 15 | `0x76529c` | **CBRANCH** | `` | `(ram, 0x76537c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7652a0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 17 | `0x7652a4` | **BRANCH** | `` | `(ram, 0x765364, 1)` | Unconditional jump to target address |
| 18 | `0x7652a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 19 | `0x7652ac` | **CBRANCH** | `` | `(ram, 0x7652d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7652b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 21 | `0x7652b4` | **CBRANCH** | `` | `(ram, 0x765324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7652b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4ba, 4)` | Integer inequality comparison (!=) |
| 23 | `0x7652bc` | **CBRANCH** | `` | `(ram, 0x76537c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7652c0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| 25 | `0x7652c4` | **BRANCH** | `` | `(ram, 0x765364, 1)` | Unconditional jump to target address |
| 26 | `0x7652c8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 27 | `0x7652cc` | **BRANCH** | `` | `(ram, 0x765364, 1)` | Unconditional jump to target address |
| 28 | `0x7652d0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 29 | `0x7652d4` | **BRANCH** | `` | `(ram, 0x765364, 1)` | Unconditional jump to target address |
| 30 | `0x7652d8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7652d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7652dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7652dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x765318` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x1000007a, 8), (unique, 0x10000072, 8),...` | Direct function call |
| 35 | `0x765318` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x860fd8, 8)` | Direct copy/assignment of a value |
| 36 | `0x765318` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x765318` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 38 | `0x76531c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4ba, 4)` | Direct copy/assignment of a value |
| 39 | `0x765320` | **BRANCH** | `` | `(ram, 0x765364, 1)` | Unconditional jump to target address |
| 40 | `0x765324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x765324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x765328` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x765328` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x765328` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x765328` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x765328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76532c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76532c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x76532c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x76532c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x765330` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x765330` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x765330` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x765330` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x765330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x765334` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x765334` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x765334` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x765334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x765338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x76533c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x765340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x765344` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x765344` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000024a, 8), (unique, 0x10000252, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x765344` | **COPY** | `(unique, 0x1000024a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x765344` | **COPY** | `(unique, 0x10000252, 8)` | `(unique, 0x10000262, 8)` | Direct copy/assignment of a value |
| 67 | `0x765344` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x765348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x76534c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 70 | `0x76534c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x76534c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x76534c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x76534c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x76534c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x76534c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76534c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x765350` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x765350` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023a, 8), (unique, 0x10000242, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x765350` | **COPY** | `(unique, 0x1000023a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x765350` | **COPY** | `(unique, 0x10000242, 8)` | `(unique, 0x1000026a, 8)` | Direct copy/assignment of a value |
| 81 | `0x765350` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x765354` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8)` | Load value from memory address |
| 83 | `0x765354` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x765354` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x765354` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x765354` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x765354` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x765354` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x765354` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x765358` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 91 | `0x76535c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 92 | `0x76535c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x765360` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |
| 94 | `0x765364` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x765378` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x765390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 96 | `0x765378` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 97 | `0x765384` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x765384` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x76538c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 100 | `0x76538c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 30 | 157 | 127 |
| iVar3 | (register, 0x4008, 4) | ? | — | 102 | 611 | 509 |
| iVar3 | (register, 0x4008, 4) | ? | — | 605 | 611 | 6 |
| iVar3 | (register, 0x4008, 4) | ? | — | 606 | 611 | 5 |
| iVar3 | (register, 0x4008, 4) | ? | — | 607 | 611 | 4 |
| iVar3 | (register, 0x4008, 4) | ? | — | 608 | 611 | 3 |
| iVar3 | (register, 0x4008, 4) | ? | — | 609 | 611 | 2 |
| iVar3 | (register, 0x4008, 4) | ? | — | 610 | 611 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 102 | 103 | 1 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 169 | 667 | 498 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 178 | 668 | 490 |
| fVar7 | (register, 0x5000, 4) | ? | — | 253 | 255 | 2 |
| this | (register, 0x4000, 8) | ? | — | 102 | 675 | 573 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 332 | 670 | 338 |
| pCVar1 | (unique, 0x1000024a, 8) | ? | — | 332 | 710 | 378 |
| pCVar1 | (unique, 0x10000252, 8) | ? | — | 332 | 711 | 379 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 330 | 673 | 343 |
| pCVar2 | (unique, 0x1000023a, 8) | ? | — | 330 | 708 | 378 |
| pCVar2 | (unique, 0x10000242, 8) | ? | — | 330 | 709 | 379 |
| pPed | (register, 0x4008, 8) | ? | — | 102 | 661 | 559 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInvestigateDeadPed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexInvestigateDeadPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4008, 4) | 0x765364 | CALL@0x765378 |
| pCVar1 | (unique, 0x3b500, 8) | 0x765344 | PTRSUB@0x76534c, PTRSUB@0x76534c |
| pCVar2 | (unique, 0x3b500, 8) | 0x765350 | PTRSUB@0x765354, PTRSUB@0x765354 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 56

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x765258 | — |
| block_1 | BlockNode | B1 | 0x7652a8 | — |
| block_2 | BlockNode | B2 | 0x7652d8 | — |
| block_3 | BlockNode | B3 | 0x7652b0 | — |
| block_4 | BlockNode | B4 | 0x765324 | — |
| block_5 | BlockNode | B5 | 0x765344 | — |
| block_6 | BlockNode | B6 | 0x765344 | — |
| block_7 | BlockNode | B7 | 0x765350 | — |
| block_8 | BlockNode | B8 | 0x765350 | — |
| block_9 | BlockNode | B9 | 0x7652b8 | — |
| block_10 | BlockNode | B10 | 0x76537c | — |
| block_11 | BlockNode | B11 | 0x7652c0 | — |
| block_12 | BlockNode | B12 | 0x765288 | — |
| block_13 | BlockNode | B13 | 0x7652c8 | — |
| block_14 | BlockNode | B14 | 0x765290 | — |
| block_15 | BlockNode | B15 | 0x7652d0 | — |
| block_16 | BlockNode | B16 | 0x765298 | — |
| block_17 | BlockNode | B17 | 0x76537c | — |
| block_18 | BlockNode | B18 | 0x7652a0 | — |
| block_19 | BlockNode | B19 | 0x765364 | — |
| stmt_0 | StmtNode | load | 0x76526c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76526c | 1 |
| expr_3 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76526c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x765274 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x765274 | 4 |
| expr_9 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x765278 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x765278 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x76527c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x765284 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x765284 | 9 |
| expr_19 | ExprNode | None (ram, 0x7652a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x765288 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x76528c | 11 |
| expr_23 | ExprNode | None (ram, 0x7652c8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x765290 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x190, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x765294 | 13 |
| expr_27 | ExprNode | None (ram, 0x7652d0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x765298 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x76529c | 15 |
| expr_31 | ExprNode | None (ram, 0x76537c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7652a0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7652a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x765364, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7652a8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7652ac | 19 |
| expr_39 | ExprNode | None (ram, 0x7652d8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7652b0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7652b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x765324, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7652b8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4ba, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7652bc | 23 |
| expr_47 | ExprNode | None (ram, 0x76537c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7652c0 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (const, 0x190, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7652c4 | 25 |
| expr_51 | ExprNode | None (ram, 0x765364, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7652c8 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 4) (const, 0x387, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7652cc | 27 |
| expr_55 | ExprNode | None (ram, 0x765364, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7652d0 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (const, 0x384, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7652d4 | 29 |
| expr_59 | ExprNode | None (ram, 0x765364, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7652d8 | 30 |
| expr_61 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7652d8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7652dc | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7652dc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | call | 0x765318 | 34 |
| expr_69 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x1000007a, 8), (unique, 0x10000072, 8), (r... | — | — |
| stmt_70 | StmtNode | assignment | 0x765318 | 35 |
| expr_71 | ExprNode | (unique, 0x10000072, 8) (const, 0x860fd8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x765318 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x765318 | 37 |
| expr_75 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4018, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76531c | 38 |
| expr_77 | ExprNode | (register, 0x4008, 4) (const, 0x4ba, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x765320 | 39 |
| expr_79 | ExprNode | None (ram, 0x765364, 1) | — | — |
| stmt_80 | StmtNode | load | 0x765324 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x765324 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | load | 0x765328 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x765328 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x765328 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x765328 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x765328 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76532c | 47 |
| expr_95 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76532c | 48 |
| expr_97 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76532c | 49 |
| expr_99 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76532c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ca, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x765330 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x765330 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x765330 | 53 |
| expr_107 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x765330 | 54 |
| expr_109 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x765330 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x765334 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x765334 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x765334 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x765334 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x765338 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76533c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x765340 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x765344 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x765344 | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000024a, 8), (unique, 0x10000252, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x765344 | 65 |
| expr_131 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x765344 | 66 |
| expr_133 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000262, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x765344 | 67 |
| expr_135 | ExprNode | (unique, 0x10000262, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x765348 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x76534c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_140 | StmtNode | load | 0x76534c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76534c | 71 |
| expr_143 | ExprNode | (unique, 0x10000102, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76534c | 72 |
| expr_145 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76534c | 73 |
| expr_147 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76534c | 74 |
| expr_149 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76534c | 75 |
| expr_151 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76534c | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x765350 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x765350 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x765350 | 79 |
| expr_159 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x765350 | 80 |
| expr_161 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x765350 | 81 |
| expr_163 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x765354 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000020a, 8) | — | — |
| stmt_166 | StmtNode | load | 0x765354 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x765354 | 84 |
| expr_169 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x765354 | 85 |
| expr_171 | ExprNode | (unique, 0x10000122, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x765354 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x765354 | 87 |
| expr_175 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x765354 | 88 |
| expr_177 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x765354 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | call | 0x765358 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_182 | StmtNode | store | 0x76535c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76535c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x765360 | 93 |
| expr_187 | ExprNode | (register, 0x4008, 4) (const, 0x386, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x765364 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_190 | StmtNode | call | 0x765378 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x765390, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_192 | StmtNode | return | 0x765378 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x765384 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x765384 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | return | 0x76538c | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | return | 0x76538c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76526c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x76526c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x76526c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x10, 8) | inferred |
| 3 | 0x765274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 4 | 0x765274 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x765278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x765278 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x76527c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x765284 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x386, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 9 | 0x765284 | if ((unique, 0x2800, 1)) goto (ram, 0x7652a8, 1) |  | (ram, 0x7652a8, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x765288 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 11 | 0x76528c | if ((register, 0x108, 1)) goto (ram, 0x7652c8, 1) |  | (ram, 0x7652c8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x765290 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x190, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x190, 4) | inferred |
| 13 | 0x765294 | if ((register, 0x108, 1)) goto (ram, 0x7652d0, 1) |  | (ram, 0x7652d0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x765298 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 15 | 0x76529c | if ((register, 0x108, 1)) goto (ram, 0x76537c, 1) |  | (ram, 0x76537c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7652a0 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 17 | 0x7652a4 | branch((ram, 0x765364, 1)) |  | (ram, 0x765364, 1) | inferred |
| 18 | 0x7652a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 19 | 0x7652ac | if ((register, 0x108, 1)) goto (ram, 0x7652d8, 1) |  | (ram, 0x7652d8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7652b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 21 | 0x7652b4 | if ((register, 0x108, 1)) goto (ram, 0x765324, 1) |  | (ram, 0x765324, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7652b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4ba, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4ba, 4) | inferred |
| 23 | 0x7652bc | if ((register, 0x108, 1)) goto (ram, 0x76537c, 1) |  | (ram, 0x76537c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7652c0 | (register, 0x4008, 4) = copy((const, 0x190, 4)) | (register, 0x4008, 4) | (const, 0x190, 4) | inferred |
| 25 | 0x7652c4 | branch((ram, 0x765364, 1)) |  | (ram, 0x765364, 1) | inferred |
| 26 | 0x7652c8 | (register, 0x4008, 4) = copy((const, 0x387, 4)) | (register, 0x4008, 4) | (const, 0x387, 4) | inferred |
| 27 | 0x7652cc | branch((ram, 0x765364, 1)) |  | (ram, 0x765364, 1) | inferred |
| 28 | 0x7652d0 | (register, 0x4008, 4) = copy((const, 0x384, 4)) | (register, 0x4008, 4) | (const, 0x384, 4) | inferred |
| 29 | 0x7652d4 | branch((ram, 0x765364, 1)) |  | (ram, 0x765364, 1) | inferred |
| 30 | 0x7652d8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7652d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x7652dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7652dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 34 | 0x765318 | (ram, 0x31ff90, 8)((unique, 0x1000007a, 8), (unique, 0x10000072, 8), (register, 0x4008, 8), (unique, 0x1000025a, 8), (unique, 0x48f00, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x1000007a, 8), (unique, 0x10000072, 8... | inferred |
| 35 | 0x765318 | (unique, 0x10000072, 8) = copy((const, 0x860fd8, 8)) | (unique, 0x10000072, 8) | (const, 0x860fd8, 8) | inferred |
| 36 | 0x765318 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 37 | 0x765318 | (unique, 0x1000025a, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000025a, 8) | (register, 0x4018, 8) | inferred |
| 38 | 0x76531c | (register, 0x4008, 4) = copy((const, 0x4ba, 4)) | (register, 0x4008, 4) | (const, 0x4ba, 4) | inferred |
| 39 | 0x765320 | branch((ram, 0x765364, 1)) |  | (ram, 0x765364, 1) | inferred |
| 40 | 0x765324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x765324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x765328 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x765328 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x765328 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 45 | 0x765328 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x765328 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8), (const, 0x18, 8) | inferred |
| 47 | 0x76532c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x76532c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x76532c | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x76532c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8) | inferred |
| 51 | 0x765330 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x765330 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x765330 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 54 | 0x765330 | (unique, 0x100001da, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 55 | 0x765330 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8), (const, 0x18, 8) | inferred |
| 56 | 0x765334 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x765334 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x765334 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x765334 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 60 | 0x765338 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 61 | 0x76533c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 62 | 0x765340 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 63 | 0x765344 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x765344 | (unique, 0x3b500, 8) = phi((unique, 0x1000024a, 8), (unique, 0x10000252, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000024a, 8), (unique, 0x10000252, 8) | inferred |
| 65 | 0x765344 | (unique, 0x1000024a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024a, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x765344 | (unique, 0x10000252, 8) = copy((unique, 0x10000262, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000262, 8) | inferred |
| 67 | 0x765344 | (unique, 0x10000262, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000262, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x765348 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x76534c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 70 | 0x76534c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x76534c | (unique, 0x10000102, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x76534c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x76534c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 74 | 0x76534c | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x76534c | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 76 | 0x76534c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | inferred |
| 77 | 0x765350 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x765350 | (unique, 0x3b500, 8) = phi((unique, 0x1000023a, 8), (unique, 0x10000242, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023a, 8), (unique, 0x10000242, 8) | inferred |
| 79 | 0x765350 | (unique, 0x1000023a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023a, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x765350 | (unique, 0x10000242, 8) = copy((unique, 0x1000026a, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000026a, 8) | inferred |
| 81 | 0x765350 | (unique, 0x1000026a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026a, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x765354 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000020a, 8) | exact |
| 83 | 0x765354 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x765354 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x765354 | (unique, 0x10000122, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x765354 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 87 | 0x765354 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 88 | 0x765354 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 89 | 0x765354 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | inferred |
| 90 | 0x765358 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 91 | 0x76535c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 92 | 0x76535c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 93 | 0x765360 | (register, 0x4008, 4) = copy((const, 0x386, 4)) | (register, 0x4008, 4) | (const, 0x386, 4) | inferred |
| 94 | 0x765364 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 95 | 0x765378 | (register, 0x4000, 8) = (ram, 0x765390, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x765390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 96 | 0x765378 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x765384 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x765384 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x76538c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x76538c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x765258\n0x765284"]
    BB1["Block 1\n0x7652a8\n0x7652ac"]
    BB2["Block 2\n0x7652d8\n0x765320"]
    BB3["Block 3\n0x7652b0\n0x7652b4"]
    BB4["Block 4\n0x765324\n0x765344"]
    BB5["Block 5\n0x765344\n0x765344"]
    BB6["Block 6\n0x765344\n0x765350"]
    BB7["Block 7\n0x765350\n0x765350"]
    BB8["Block 8\n0x765350\n0x765360"]
    BB9["Block 9\n0x7652b8\n0x7652bc"]
    BB10["Block 10\n0x76537c\n0x76538c"]
    BB11["Block 11\n0x7652c0\n0x7652c4"]
    BB12["Block 12\n0x765288\n0x76528c"]
    BB13["Block 13\n0x7652c8\n0x7652cc"]
    BB14["Block 14\n0x765290\n0x765294"]
    BB15["Block 15\n0x7652d0\n0x7652d4"]
    BB16["Block 16\n0x765298\n0x76529c"]
    BB17["Block 17\n0x76537c\n0x76538c"]
    BB18["Block 18\n0x7652a0\n0x7652a4"]
    BB19["Block 19\n0x765364\n0x765378"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765258 | 0x765284 | 0 | 2 |
| 1 | 0x7652a8 | 0x7652ac | 1 | 2 |
| 2 | 0x7652d8 | 0x765320 | 1 | 1 |
| 3 | 0x7652b0 | 0x7652b4 | 1 | 2 |
| 4 | 0x765324 | 0x765344 | 1 | 2 |
| 5 | 0x765344 | 0x765344 | 1 | 1 |
| 6 | 0x765344 | 0x765350 | 2 | 2 |
| 7 | 0x765350 | 0x765350 | 1 | 1 |
| 8 | 0x765350 | 0x765360 | 2 | 1 |
| 9 | 0x7652b8 | 0x7652bc | 1 | 2 |
| 10 | 0x76537c | 0x76538c | 1 | 0 |
| 11 | 0x7652c0 | 0x7652c4 | 1 | 1 |
| 12 | 0x765288 | 0x76528c | 1 | 2 |
| 13 | 0x7652c8 | 0x7652cc | 1 | 1 |
| 14 | 0x765290 | 0x765294 | 1 | 2 |
| 15 | 0x7652d0 | 0x7652d4 | 1 | 1 |
| 16 | 0x765298 | 0x76529c | 1 | 2 |
| 17 | 0x76537c | 0x76538c | 1 | 0 |
| 18 | 0x7652a0 | 0x7652a4 | 1 | 1 |
| 19 | 0x765364 | 0x765378 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x765258\n0x765287"]
    BB1["Block 1\n0x765288\n0x76528f"]
    BB2["Block 2\n0x765290\n0x765297"]
    BB3["Block 3\n0x765298\n0x76529f"]
    BB4["Block 4\n0x7652a0\n0x7652a7"]
    BB5["Block 5\n0x7652a8\n0x7652af"]
    BB6["Block 6\n0x7652b0\n0x7652b7"]
    BB7["Block 7\n0x7652b8\n0x7652bf"]
    BB8["Block 8\n0x7652c0\n0x7652c7"]
    BB9["Block 9\n0x7652c8\n0x7652cf"]
    BB10["Block 10\n0x7652d0\n0x7652d7"]
    BB11["Block 11\n0x7652d8\n0x765323"]
    BB12["Block 12\n0x765324\n0x765363"]
    BB13["Block 13\n0x765364\n0x76537b"]
    BB14["Block 14\n0x76537c\n0x76538f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x765258 | 0x765287 | 12 |
| 1 | 0x765288 | 0x76528f | 2 |
| 2 | 0x765290 | 0x765297 | 2 |
| 3 | 0x765298 | 0x76529f | 2 |
| 4 | 0x7652a0 | 0x7652a7 | 2 |
| 5 | 0x7652a8 | 0x7652af | 2 |
| 6 | 0x7652b0 | 0x7652b7 | 2 |
| 7 | 0x7652b8 | 0x7652bf | 2 |
| 8 | 0x7652c0 | 0x7652c7 | 2 |
| 9 | 0x7652c8 | 0x7652cf | 2 |
| 10 | 0x7652d0 | 0x7652d7 | 2 |
| 11 | 0x7652d8 | 0x765323 | 19 |
| 12 | 0x765324 | 0x765363 | 16 |
| 13 | 0x765364 | 0x76537b | 6 |
| 14 | 0x76537c | 0x76538f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 9 |
| 9 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInvestigateDeadPed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x765390, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    LookAt_callee["LookAt"]
    CreateNextSubTask -->|"call"| LookAt_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateNextSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x76527c` | Yes | No |  |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x765318` | No | Yes | LookAt |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x765358` | No | Yes | GetRadianAngleBetweenPoints |
| `CreateSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765390` | `0x765378` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884368` | — | — | INDIRECTION | No | Yes |
| `0x901078` | — | — | DATA | No | Yes |
| `0x93b738` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInvestigateDeadPed`

```mermaid
classDiagram
    class CTaskComplexInvestigateDeadPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexInvestigateDeadPed()
        CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        ComputeTargetPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b6d8`
