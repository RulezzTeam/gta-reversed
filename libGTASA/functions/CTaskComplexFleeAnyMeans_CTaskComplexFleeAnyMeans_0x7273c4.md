# Function: `CTaskComplexFleeAnyMeans`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7273c4` |
| **Signature** | `void CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this, CEntity * pFleeEntity, bool bAttackWhileFleeing, float fSafeDistance, int iFleeTime, int iShootTime, int iShootRecoverTime, float fStealCarDist, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x7273c4` .. `0x7274cf` |

## Function Metadata

**Comment:**

TaskFlee.cpp:1054
DWARF DIE: f80523
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this, CEntity * pFleeEntity, bool bAttackWhileFleeing, float fSafeDistance, int iFleeTime, int iShootTime, int iShootRecoverTime, float fStealCarDist, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7273c4
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: void CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this, CEntity * pFleeEntity, bool bAttackWhileFleeing, float fSafeDistance, int iFleeTime, int iShootTime, int iShootRecoverTime, float fStealCarDist, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:1054
   DWARF DIE: f80523
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this, CEntity
   * pFleeEntity, bool bAttackWhileFleeing, float fSafeDistance, int iFleeTime, int iShootTime, int
   iShootRecoverTime, float fStealCarDist, int iEntityPosCheckPeriod, float
   fEntityPosChangeThreshold) */

void __thiscall
CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans
          (CTaskComplexFleeAnyMeans *this,CEntity *pFleeEntity,bool bAttackWhileFleeing,
          float fSafeDistance,int iFleeTime,int iShootTime,int iShootRecoverTime,float fStealCarDist
          ,int iEntityPosCheckPeriod,float fEntityPosChangeThreshold)

{
  CEntity *this_00;
  CEntity **ppAddress;
  
                    /* Begin: inline void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity *
                       this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int
                       iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSmartFleeEntity_00938618;
  ppAddress = &(this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
  *ppAddress = pFleeEntity;
  (this->super_CTaskComplexSmartFleeEntity).m_iFleeTime = iFleeTime;
  (this->super_CTaskComplexSmartFleeEntity).m_fSafeDistance = fSafeDistance;
  (this->super_CTaskComplexSmartFleeEntity).m_bScream = false;
  (this->super_CTaskComplexSmartFleeEntity).m_iEntityPosCheckPeriod = iEntityPosCheckPeriod;
  (this->super_CTaskComplexSmartFleeEntity).m_fEntityPosChangeThreshold = fEntityPosChangeThreshold;
  (this->super_CTaskComplexSmartFleeEntity).m_iMoveState = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->super_CTaskComplexSmartFleeEntity).m_timer.m_bIsActive = '\0';
  (this->super_CTaskComplexSmartFleeEntity).m_timer.m_bIsStopped = '\0';
  (this->super_CTaskComplexSmartFleeEntity).m_timer.m_iStartTime = 0;
  (this->super_CTaskComplexSmartFleeEntity).m_timer.m_iDuration = 0;
  if (pFleeEntity == (CEntity *)0x0) {
    this_00 = (CEntity *)0x0;
  }
  else {
    CEntity::RegisterReference(pFleeEntity,ppAddress);
    this_00 = *ppAddress;
  }
  this->m_bAttackWhileFleeing = bAttackWhileFleeing;
  this->m_iShootTime = iShootTime;
  this->m_iShootRecoverTime = iShootRecoverTime;
  this->m_fStealCarDist = fStealCarDist;
  (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFleeAnyMeans_00938708;
  this->m_pStealVehicle = (CVehicle *)0x0;
  if (this_00 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_00,ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72740c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001f4, 8)` | Direct function call |
| 1 | `0x72740c` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x727424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100001fc, 8)` | Store value to memory address |
| 3 | `0x727424` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x727424` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x727424` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x727424` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x727424` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x727424` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 9 | `0x727428` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x727428` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x727428` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000004c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72742c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 13 | `0x72742c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72742c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x727430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x727430` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x727430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x727434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x727434` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x727434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x727438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4)` | Store value to memory address |
| 22 | `0x727438` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x727438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 25 | `0x72743c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72743c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x727440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 28 | `0x727440` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x727440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x727444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x727444` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x727444` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x727444` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x727444` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x727444` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x727444` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x727444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x727448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x727448` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x727448` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x727448` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x727448` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x727448` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x727448` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x727448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x72744c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x72744c` | **CBRANCH** | `` | `(ram, 0x727464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x727458` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b0, 8)` | Direct function call |
| 49 | `0x72745c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 50 | `0x727460` | **BRANCH** | `` | `(ram, 0x727468, 1)` | Unconditional jump to target address |
| 51 | `0x727464` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x727468` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x727470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 54 | `0x727470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x727474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 56 | `0x727474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 57 | `0x727474` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x727474` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x727478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 60 | `0x727478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x727480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000204, 8)` | Store value to memory address |
| 62 | `0x727480` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x938708, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x727480` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x727480` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x727480` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x727480` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x727480` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 68 | `0x727484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x727484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x727488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x727488` | **CBRANCH** | `` | `(ram, 0x7274b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7274ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 73 | `0x7274ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x7274cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iEntityPosCheckPeriod | (register, 0x4030, 4) | ? | — | 90 | 90 | 0 |
| fStealCarDist | (register, 0x5020, 4) | ? | — | 125 | 125 | 0 |
| fEntityPosChangeThreshold | (register, 0x5040, 4) | ? | — | 92 | 92 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 138 | 282 | 144 |
| this_00 | (register, 0x4000, 8) | ? | — | 110 | 282 | 172 |
| this_00 | (register, 0x4000, 8) | ? | — | 237 | 282 | 45 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 80 | 503 | 423 |
| this | (register, 0x4000, 8) | ? | — | 477 | 533 | 56 |
| bAttackWhileFleeing | (register, 0x4010, 1) | ? | — | 117 | 117 | 0 |
| pFleeEntity | (register, 0x4008, 8) | ? | — | 80 | 108 | 28 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 82 | 82 | 0 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 84 | 84 | 0 |
| iShootRecoverTime | (register, 0x4028, 4) | ? | — | 123 | 123 | 0 |
| iShootTime | (register, 0x4020, 4) | ? | — | 121 | 121 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iEntityPosCheckPeriod | int | 1 |
| fStealCarDist | float | 1 |
| fEntityPosChangeThreshold | float | 1 |
| this | CTaskComplexFleeAnyMeans * | 1 |
| bAttackWhileFleeing | bool | 1 |
| pFleeEntity | CEntity * | 1 |
| iFleeTime | int | 1 |
| fSafeDistance | float | 1 |
| iShootRecoverTime | int | 1 |
| iShootTime | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x727468 | INT_NOTEQUAL@0x727488, CALL@0x7274ac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 42

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7273c4 | — |
| block_1 | BlockNode | B1 | 0x727464 | — |
| block_2 | BlockNode | B2 | 0x727450 | — |
| block_3 | BlockNode | B3 | 0x727468 | — |
| block_4 | BlockNode | B4 | 0x7274b0 | — |
| block_5 | BlockNode | B5 | 0x72748c | — |
| stmt_0 | StmtNode | call | 0x72740c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001f4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72740c | 1 |
| expr_3 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x727424 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x727424 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x727424 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x727424 | 5 |
| expr_11 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x727424 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x727424 | 7 |
| expr_15 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x727424 | 8 |
| expr_17 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000034, 8) | — | — |
| stmt_18 | StmtNode | store | 0x727428 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x727428 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x727428 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000004c, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x72742c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x72742c | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72742c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x727430 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x727430 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x727430 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | store | 0x727434 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x727434 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727434 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | store | 0x727438 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x727438 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x727438 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | store | 0x72743c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x72743c | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72743c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x3c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x727440 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x727440 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x727440 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | store | 0x727444 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x727444 | 31 |
| expr_63 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x727444 | 32 |
| expr_65 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x44, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x727444 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x727444 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x727444 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x44, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x727444 | 36 |
| expr_73 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x9, 8) | — | — |
| stmt_74 | StmtNode | store | 0x727444 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x727448 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x727448 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x727448 | 40 |
| expr_81 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x44, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x727448 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x727448 | 42 |
| expr_85 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x727448 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x727448 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x727448 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x72744c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x72744c | 47 |
| expr_95 | ExprNode | None (ram, 0x727464, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x727458 | 48 |
| expr_97 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x72745c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x727460 | 50 |
| expr_101 | ExprNode | None (ram, 0x727468, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x727464 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x727468 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | store | 0x727470 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x727470 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_110 | StmtNode | store | 0x727474 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_112 | StmtNode | store | 0x727474 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x727474 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x727474 | 58 |
| expr_117 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_118 | StmtNode | store | 0x727478 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x727478 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_122 | StmtNode | store | 0x727480 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000204, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x727480 | 62 |
| expr_125 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x938708, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x727480 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x727480 | 64 |
| expr_129 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x727480 | 65 |
| expr_131 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x727480 | 66 |
| expr_133 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x727480 | 67 |
| expr_135 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_136 | StmtNode | store | 0x727484 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x727484 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x727488 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x727488 | 71 |
| expr_143 | ExprNode | None (ram, 0x7274b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x7274ac | 72 |
| expr_145 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_146 | StmtNode | return | 0x7274ac | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | return | 0x7274cc | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72740c | (ram, 0x329ba0, 8)((unique, 0x100001f4, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001f4, 8) | inferred |
| 1 | 0x72740c | (unique, 0x100001f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x727424 | *((unique, 0x10000184, 8)) = (unique, 0x100001fc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100001fc, 8) | exact |
| 3 | 0x727424 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 4 | 0x727424 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x727424 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 6 | 0x727424 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x727424 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x727424 | (unique, 0x100001fc, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000034, 8) | inferred |
| 9 | 0x727428 | *((register, 0x40b0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | exact |
| 10 | 0x727428 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x727428 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (unique, 0x1000004c, 8), (const, 0x18, 8) | inferred |
| 12 | 0x72742c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 13 | 0x72742c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72742c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x727430 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x727430 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x727430 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x30, 8) | inferred |
| 18 | 0x727434 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x727434 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x727434 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x34, 8) | inferred |
| 21 | 0x727438 | *((unique, 0xc000, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | exact |
| 22 | 0x727438 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x727438 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x38, 8) | inferred |
| 24 | 0x72743c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 25 | 0x72743c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72743c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x3c, 8) | inferred |
| 27 | 0x727440 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 28 | 0x727440 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x727440 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x40, 8) | inferred |
| 30 | 0x727444 | *((unique, 0x100001a4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | exact |
| 31 | 0x727444 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x727444 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x44, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x44, 8) | inferred |
| 33 | 0x727444 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 34 | 0x727444 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x727444 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x44, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x44, 8) | inferred |
| 36 | 0x727444 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x9, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x9, 8) | inferred |
| 37 | 0x727444 | *((unique, 0x100001bc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | exact |
| 38 | 0x727448 | *((unique, 0x100001d4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 4) | exact |
| 39 | 0x727448 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x727448 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x44, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x44, 8) | inferred |
| 41 | 0x727448 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 42 | 0x727448 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x727448 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x44, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x44, 8) | inferred |
| 44 | 0x727448 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x4, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x4, 8) | inferred |
| 45 | 0x727448 | *((unique, 0x100001ec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (const, 0x0, 4) | exact |
| 46 | 0x72744c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72744c | if ((unique, 0x31600, 1)) goto (ram, 0x727464, 1) |  | (ram, 0x727464, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x727458 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b0, 8) | inferred |
| 49 | 0x72745c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 50 | 0x727460 | branch((ram, 0x727468, 1)) |  | (ram, 0x727468, 1) | inferred |
| 51 | 0x727464 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x727468 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x727470 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 54 | 0x727470 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 55 | 0x727474 | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 56 | 0x727474 | *((unique, 0x73e00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | exact |
| 57 | 0x727474 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 58 | 0x727474 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 59 | 0x727478 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 60 | 0x727478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 61 | 0x727480 | *((unique, 0x1000018c, 8)) = (unique, 0x10000204, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000204, 8) | exact |
| 62 | 0x727480 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x938708, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x938708, 8) | inferred |
| 63 | 0x727480 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x727480 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 65 | 0x727480 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 66 | 0x727480 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x727480 | (unique, 0x10000204, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000003c, 8) | inferred |
| 68 | 0x727484 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 69 | 0x727484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 70 | 0x727488 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x727488 | if ((unique, 0x31600, 1)) goto (ram, 0x7274b0, 1) |  | (ram, 0x7274b0, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x7274ac | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 73 | 0x7274ac | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x7274cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7273c4\n0x72744c"]
    BB1["Block 1\n0x727464\n0x727464"]
    BB2["Block 2\n0x727450\n0x727460"]
    BB3["Block 3\n0x727468\n0x727488"]
    BB4["Block 4\n0x7274b0\n0x7274cc"]
    BB5["Block 5\n0x72748c\n0x7274ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7273c4 | 0x72744c | 0 | 2 |
| 1 | 0x727464 | 0x727464 | 1 | 1 |
| 2 | 0x727450 | 0x727460 | 1 | 1 |
| 3 | 0x727468 | 0x727488 | 2 | 2 |
| 4 | 0x7274b0 | 0x7274cc | 1 | 0 |
| 5 | 0x72748c | 0x7274ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7273c4\n0x72744f"]
    BB1["Block 1\n0x727450\n0x727463"]
    BB2["Block 2\n0x727464\n0x727467"]
    BB3["Block 3\n0x727468\n0x72748b"]
    BB4["Block 4\n0x72748c\n0x7274af"]
    BB5["Block 5\n0x7274b0\n0x7274cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7273c4 | 0x72744f | 35 |
| 1 | 0x727450 | 0x727463 | 5 |
| 2 | 0x727464 | 0x727467 | 1 |
| 3 | 0x727468 | 0x72748b | 9 |
| 4 | 0x72748c | 0x7274af | 9 |
| 5 | 0x7274b0 | 0x7274cf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iEntityPosCheckPeriod | int |
| parameter | fStealCarDist | float |
| parameter | fEntityPosChangeThreshold | float |
| parameter | this | CTaskComplexFleeAnyMeans * |
| parameter | bAttackWhileFleeing | bool |
| parameter | pFleeEntity | CEntity * |
| parameter | iFleeTime | int |
| parameter | fSafeDistance | float |
| parameter | iShootRecoverTime | int |
| parameter | iShootTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0x100001ec, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFleeAnyMeans["CTaskComplexFleeAnyMeans"]
    CTaskComplexFleeAnyMeans_caller["CTaskComplexFleeAnyMeans"]
    CTaskComplexFleeAnyMeans_caller --> CTaskComplexFleeAnyMeans
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFleeAnyMeans -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexFleeAnyMeans -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexFleeAnyMeans -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x31a5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72740c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x727458` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7274ac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e398` | — | — | DATA | No | Yes |
| `0x31a5dc` | CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans | CTaskComplexFleeAnyMeans | COMPUTED_CALL | Yes | Yes |
| `0x882238` | — | — | INDIRECTION | No | Yes |
| `0x8f84a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans | CTaskComplexFleeAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
