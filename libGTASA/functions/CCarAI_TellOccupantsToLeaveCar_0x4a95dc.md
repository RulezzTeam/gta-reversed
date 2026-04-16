# Function: `TellOccupantsToLeaveCar`

> **Qualified Name:** `CCarAI::TellOccupantsToLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a95dc` |
| **Signature** | `void TellOccupantsToLeaveCar(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4a95dc` .. `0x4a96fb` |

## Function Metadata

**Comment:**

carai.cpp:1733
DWARF DIE: 4d794b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a95dc
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void TellOccupantsToLeaveCar(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: _func_int * * | _func_int
 * TYPE: long | long
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1733
   DWARF DIE: 4d794b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarAI::TellOccupantsToLeaveCar(CVehicle *pVehicle)

{
  uint8 uVar1;
  CTask *pCVar2;
  CTaskComplexLeaveCar *pCVar3;
  _func_int **pp_Var4;
  long lVar5;
  long lVar6;
  CPedIntelligence *pCVar7;
  _func_int *p_Var8;
  
                    /* Unresolved local var: int iTime@[???] */
  if (pVehicle->pDriver != (CPed *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskComplexCopInCar * pCopInCarTask@[???] */
    pCVar2 = CPedIntelligence::FindTaskByType(pVehicle->pDriver->m_pPedIntelligence,0x452);
    if (pCVar2 == (CTask *)0x0) {
      pCVar7 = pVehicle->pDriver->m_pPedIntelligence;
      pCVar3 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(pCVar3,pVehicle,0,0,true,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      CTaskManager::SetTask(&pCVar7->m_taskManager,(CTask *)pCVar3,3,false);
      uVar1 = pVehicle->m_nMaxPassengers;
      goto joined_r0x004a9618;
    }
                    /* Begin: inline void SetArrivedAtDestination(CTaskComplexCopInCar * this) */
    *(byte *)&pCVar2[4].m_pParent = *(byte *)&pCVar2[4].m_pParent | 2;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???] */
  uVar1 = pVehicle->m_nMaxPassengers;
joined_r0x004a9618:
  if (uVar1 != '\0') {
    lVar6 = 0xb5;
    do {
      pp_Var4 = (&(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)
                [lVar6];
      if (pp_Var4 != (_func_int **)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CTaskComplexCopInCar * pCopInCarTask@[???] */
        pCVar2 = CPedIntelligence::FindTaskByType((CPedIntelligence *)pp_Var4[0xa7],0x452);
        if (pCVar2 == (CTask *)0x0) {
          p_Var8 = (&(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)
                   [lVar6][0xa7];
          pCVar3 = CTask::operator_new(0x50);
          CTaskComplexLeaveCar::CTaskComplexLeaveCar(pCVar3,pVehicle,0,0,true,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask((CTaskManager *)(p_Var8 + 8),(CTask *)pCVar3,3,false);
          rand();
        }
        else {
                    /* Begin: inline void SetArrivedAtDestination(CTaskComplexCopInCar * this) */
          *(byte *)&pCVar2[4].m_pParent = *(byte *)&pCVar2[4].m_pParent | 2;
        }
      }
      lVar5 = lVar6 + -0xb4;
      lVar6 = lVar6 + 1;
    } while (lVar5 < (long)(ulong)pVehicle->m_nMaxPassengers);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a95f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a95f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a95f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4a95f4` | **CBRANCH** | `` | `(ram, 0x4a9614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a95f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4a95f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a9600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x452, 4)` | Direct function call |
| 7 | `0x4a9604` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x4a9604` | **CBRANCH** | `` | `(ram, 0x4a96b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4a9608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 10 | `0x4a9608` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4a9608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a9608` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13 | `0x4a960c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 14 | `0x4a9610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 15 | `0x4a9610` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4a9610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a9610` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 18 | `0x4a9614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x4a9614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a9618` | **INT_NOTEQUAL** | `(unique, 0x10000104, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x4a9618` | **CBRANCH** | `` | `(ram, 0x4a96a0, 1), (unique, 0x10000104, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4a9618` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4a961c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xb5, 8)` | Direct copy/assignment of a value |
| 24 | `0x4a9620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x4a9620` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4a9620` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a9620` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a9620` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a9620` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a9620` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000148, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4a9624` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4a9624` | **CBRANCH** | `` | `(ram, 0x4a968c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4a9628` | **LOAD** | `(unique, 0x100001a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4a9628` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4a9628` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 36 | `0x4a9630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x452, 4)` | Direct function call |
| 37 | `0x4a9634` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x4a9634` | **CBRANCH** | `` | `(ram, 0x4a9648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4a9638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 40 | `0x4a9638` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4a9638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a9638` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 43 | `0x4a963c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 44 | `0x4a9640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 45 | `0x4a9640` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4a9640` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a9640` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 48 | `0x4a9644` | **BRANCH** | `` | `(ram, 0x4a968c, 1)` | Unconditional jump to target address |
| 49 | `0x4a9648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x4a9648` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a9648` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a9648` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a9648` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a9648` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000158, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4a9650` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4a9650` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4a9654` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 58 | `0x4a9670` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 59 | `0x4a9674` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4a9674` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 61 | `0x4a9684` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100001b0, 8), (c...` | Direct function call |
| 62 | `0x4a9684` | **CAST** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x4a9688` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 64 | `0x4a968c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x4a968c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4a968c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a9690` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffff4c, 8)` | Integer addition |
| 68 | `0x4a9694` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x4a969c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (unique, 0x100001c8, 8)` | Signed integer less-than (<) |
| 70 | `0x4a969c` | **CBRANCH** | `` | `(ram, 0x4a9620, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4a969c` | **CAST** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x4a96ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x4a96b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x4a96b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a96b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x4a96b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a96bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 78 | `0x4a96d8` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 79 | `0x4a96dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4a96ec` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), (c...` | Direct function call |
| 81 | `0x4a96ec` | **CAST** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x4a96f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x4a96f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 161 | 706 | 545 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 126 | 709 | 583 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 55 | 701 | 646 |
| lVar5 | (register, 0x4048, 8) | ? | — | 77 | 94 | 17 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 81 | 540 | 459 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 77 | 702 | 625 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 50 | 540 | 490 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 159 | 681 | 522 |
| p_Var8 | (register, 0x40b0, 8) | ? | — | 124 | 141 | 17 |
| pVehicle | (register, 0x4000, 8) | ? | — | 137 | 682 | 545 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 48 | 684 | 636 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 46 | 684 | 638 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 189 | 684 | 495 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 34 | 667 | 633 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 62 | 674 | 612 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | 0x4a9620 | PTRADD@0x4a9620, PTRADD@0x4a9648, INT_ADD@0x4a9690, INT_ADD@0x4a9694 |
| uVar1 | (unique, 0x4a100, 1) | 0x4a9618 | INT_NOTEQUAL@0x4a9618 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 47

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a95dc | — |
| block_1 | BlockNode | B1 | 0x4a95f8 | — |
| block_2 | BlockNode | B2 | 0x4a9608 | — |
| block_3 | BlockNode | B3 | 0x4a9614 | — |
| block_4 | BlockNode | B4 | 0x4a96b0 | — |
| block_5 | BlockNode | B5 | 0x4a9618 | — |
| block_6 | BlockNode | B6 | 0x4a961c | — |
| block_7 | BlockNode | B7 | 0x4a9620 | — |
| block_8 | BlockNode | B8 | 0x4a9628 | — |
| block_9 | BlockNode | B9 | 0x4a9648 | — |
| block_10 | BlockNode | B10 | 0x4a9638 | — |
| block_11 | BlockNode | B11 | 0x4a968c | — |
| block_12 | BlockNode | B12 | 0x4a96a0 | — |
| stmt_0 | StmtNode | load | 0x4a95f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a95f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a95f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a95f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a9614, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4a95f8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a95f8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4a9600 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x45... | — | — |
| stmt_14 | StmtNode | assignment | 0x4a9604 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4a9604 | 8 |
| expr_17 | ExprNode | None (ram, 0x4a96b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4a9608 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a9608 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9608 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a9608 | 12 |
| expr_25 | ExprNode | (unique, 0x10000188, 8) (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a960c | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_28 | StmtNode | store | 0x4a9610 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x59b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a9610 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a9610 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a9610 | 17 |
| expr_35 | ExprNode | (unique, 0x10000190, 8) (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a9614 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a9614 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a9618 | 20 |
| expr_41 | ExprNode | (unique, 0x10000104, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4a9618 | 21 |
| expr_43 | ExprNode | None (ram, 0x4a96a0, 1), (unique, 0x10000104, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a9618 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a961c | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (const, 0xb5, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a9620 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a9620 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a9620 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a9620 | 27 |
| expr_55 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a9620 | 28 |
| expr_57 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a9620 | 29 |
| expr_59 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a9620 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000148, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x4a9624 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4a9624 | 32 |
| expr_65 | ExprNode | None (ram, 0x4a968c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4a9628 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a9628 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a9628 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4a9630 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x45... | — | — |
| stmt_74 | StmtNode | assignment | 0x4a9634 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4a9634 | 38 |
| expr_77 | ExprNode | None (ram, 0x4a9648, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4a9638 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a9638 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a9638 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a9638 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a963c | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_88 | StmtNode | store | 0x4a9640 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x59b00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a9640 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a9640 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a9640 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4a9644 | 48 |
| expr_97 | ExprNode | None (ram, 0x4a968c, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4a9648 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a9648 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a9648 | 51 |
| expr_103 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a9648 | 52 |
| expr_105 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a9648 | 53 |
| expr_107 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a9648 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000158, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | load | 0x4a9650 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a9650 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4a9654 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4a9670 | 58 |
| expr_117 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_118 | StmtNode | assignment | 0x4a9674 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a8, 8) (register, 0x40b0, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a9674 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x4a9684 | 61 |
| expr_123 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100001b0, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x4a9684 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | call | 0x4a9688 | 63 |
| expr_127 | ExprNode | None (ram, 0x329460, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4a968c | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a968c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a968c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a9690 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a9694 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a969c | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (unique, 0x100001c8, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4a969c | 70 |
| expr_141 | ExprNode | None (ram, 0x4a9620, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a969c | 71 |
| expr_143 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | return | 0x4a96ac | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4a96b0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a96b0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4a96b8 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a96b8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_154 | StmtNode | call | 0x4a96bc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_156 | StmtNode | call | 0x4a96d8 | 78 |
| expr_157 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_158 | StmtNode | assignment | 0x4a96dc | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x4a96ec | 80 |
| expr_161 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x4a96ec | 81 |
| expr_163 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4a96f0 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a96f0 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a95f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a95f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x4a95f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a95f4 | if ((unique, 0x31600, 1)) goto (ram, 0x4a9614, 1) |  | (ram, 0x4a9614, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4a95f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4a95f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 6 | 0x4a9600 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x452, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x452, 4) | inferred |
| 7 | 0x4a9604 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a9604 | if ((unique, 0x31600, 1)) goto (ram, 0x4a96b0, 1) |  | (ram, 0x4a96b0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4a9608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 10 | 0x4a9608 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 11 | 0x4a9608 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4a9608 | (unique, 0x10000188, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000188, 8) | (unique, 0xbc00, 8) | inferred |
| 13 | 0x4a960c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 14 | 0x4a9610 | *((unique, 0x10000190, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x59b00, 1) | exact |
| 15 | 0x4a9610 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 16 | 0x4a9610 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4a9610 | (unique, 0x10000190, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000190, 8) | (unique, 0xbc00, 8) | inferred |
| 18 | 0x4a9614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x4a9614 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 20 | 0x4a9618 | (unique, 0x10000104, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000104, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x4a9618 | if ((unique, 0x10000104, 1)) goto (ram, 0x4a96a0, 1) |  | (ram, 0x4a96a0, 1), (unique, 0x10000104, 1) | inferred |
| 22 | 0x4a9618 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 23 | 0x4a961c | (register, 0x40a8, 8) = copy((const, 0xb5, 8)) | (register, 0x40a8, 8) | (const, 0xb5, 8) | inferred |
| 24 | 0x4a9620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x4a9620 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x4a9620 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a9620 | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a9620 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a9620 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a9620 | (unique, 0xe300, 8) = ptradd((unique, 0x10000148, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000148, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4a9624 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a9624 | if ((unique, 0x31600, 1)) goto (ram, 0x4a968c, 1) |  | (ram, 0x4a968c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4a9628 | (unique, 0x100001a0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4a9628 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4a9628 | (register, 0x4000, 8) = cast((unique, 0x100001a0, 8)) | (register, 0x4000, 8) | (unique, 0x100001a0, 8) | inferred |
| 36 | 0x4a9630 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x452, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x452, 4) | inferred |
| 37 | 0x4a9634 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a9634 | if ((unique, 0x31600, 1)) goto (ram, 0x4a9648, 1) |  | (ram, 0x4a9648, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x4a9638 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 40 | 0x4a9638 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 41 | 0x4a9638 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4a9638 | (unique, 0x100001b8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001b8, 8) | (unique, 0xbc00, 8) | inferred |
| 43 | 0x4a963c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 44 | 0x4a9640 | *((unique, 0x100001c0, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x59b00, 1) | exact |
| 45 | 0x4a9640 | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 46 | 0x4a9640 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4a9640 | (unique, 0x100001c0, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001c0, 8) | (unique, 0xbc00, 8) | inferred |
| 48 | 0x4a9644 | branch((ram, 0x4a968c, 1)) |  | (ram, 0x4a968c, 1) | inferred |
| 49 | 0x4a9648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x4a9648 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4a9648 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4a9648 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4a9648 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4a9648 | (unique, 0xe300, 8) = ptradd((unique, 0x10000158, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000158, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4a9650 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4a9650 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4a9654 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 58 | 0x4a9670 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 59 | 0x4a9674 | (unique, 0x100001a8, 8) = ptradd((register, 0x40b0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100001a8, 8) | (register, 0x40b0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 60 | 0x4a9674 | (unique, 0x23700, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8) | inferred |
| 61 | 0x4a9684 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100001b0, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100001b0, 8), ... | inferred |
| 62 | 0x4a9684 | (unique, 0x100001b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x4a9688 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 64 | 0x4a968c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x4a968c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x4a968c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 67 | 0x4a9690 | (register, 0x4048, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffff4c, 8) | (register, 0x4048, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffff4c, 8) | exact |
| 68 | 0x4a9694 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 69 | 0x4a969c | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (unique, 0x100001c8, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (unique, 0x100001c8, 8) | inferred |
| 70 | 0x4a969c | if ((unique, 0x2400, 1)) goto (ram, 0x4a9620, 1) |  | (ram, 0x4a9620, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x4a969c | (unique, 0x100001c8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x4a96ac | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x4a96b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x4a96b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 75 | 0x4a96b8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x4a96b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 77 | 0x4a96bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 78 | 0x4a96d8 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 79 | 0x4a96dc | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4a96ec | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x10000198, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), ... | inferred |
| 81 | 0x4a96ec | (unique, 0x10000198, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x4a96f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x4a96f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4a95dc\n0x4a95f4"]
    BB1["Block 1\n0x4a95f8\n0x4a9604"]
    BB2["Block 2\n0x4a9608\n0x4a9610"]
    BB3["Block 3\n0x4a9614\n0x4a9618"]
    BB4["Block 4\n0x4a96b0\n0x4a96f4"]
    BB5["Block 5\n0x4a9618\n0x4a9618"]
    BB6["Block 6\n0x4a961c\n0x4a961c"]
    BB7["Block 7\n0x4a9620\n0x4a9624"]
    BB8["Block 8\n0x4a9628\n0x4a9634"]
    BB9["Block 9\n0x4a9648\n0x4a9688"]
    BB10["Block 10\n0x4a9638\n0x4a9644"]
    BB11["Block 11\n0x4a968c\n0x4a969c"]
    BB12["Block 12\n0x4a96a0\n0x4a96ac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a95dc | 0x4a95f4 | 0 | 2 |
| 1 | 0x4a95f8 | 0x4a9604 | 1 | 2 |
| 2 | 0x4a9608 | 0x4a9610 | 1 | 1 |
| 3 | 0x4a9614 | 0x4a9618 | 2 | 1 |
| 4 | 0x4a96b0 | 0x4a96f4 | 1 | 1 |
| 5 | 0x4a9618 | 0x4a9618 | 2 | 2 |
| 6 | 0x4a961c | 0x4a961c | 1 | 1 |
| 7 | 0x4a9620 | 0x4a9624 | 2 | 2 |
| 8 | 0x4a9628 | 0x4a9634 | 1 | 2 |
| 9 | 0x4a9648 | 0x4a9688 | 1 | 1 |
| 10 | 0x4a9638 | 0x4a9644 | 1 | 1 |
| 11 | 0x4a968c | 0x4a969c | 3 | 2 |
| 12 | 0x4a96a0 | 0x4a96ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4a95dc\n0x4a95f7"]
    BB1["Block 1\n0x4a95f8\n0x4a9607"]
    BB2["Block 2\n0x4a9608\n0x4a9613"]
    BB3["Block 3\n0x4a9614\n0x4a961b"]
    BB4["Block 4\n0x4a961c\n0x4a961f"]
    BB5["Block 5\n0x4a9620\n0x4a9627"]
    BB6["Block 6\n0x4a9628\n0x4a9637"]
    BB7["Block 7\n0x4a9638\n0x4a9647"]
    BB8["Block 8\n0x4a9648\n0x4a968b"]
    BB9["Block 9\n0x4a968c\n0x4a969f"]
    BB10["Block 10\n0x4a96a0\n0x4a96af"]
    BB11["Block 11\n0x4a96b0\n0x4a96f7"]
    BB12["Block 12\n0x4a96f8\n0x4a96fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a95dc | 0x4a95f7 | 7 |
| 1 | 0x4a95f8 | 0x4a9607 | 4 |
| 2 | 0x4a9608 | 0x4a9613 | 3 |
| 3 | 0x4a9614 | 0x4a961b | 2 |
| 4 | 0x4a961c | 0x4a961f | 1 |
| 5 | 0x4a9620 | 0x4a9627 | 2 |
| 6 | 0x4a9628 | 0x4a9637 | 4 |
| 7 | 0x4a9638 | 0x4a9647 | 4 |
| 8 | 0x4a9648 | 0x4a968b | 17 |
| 9 | 0x4a968c | 0x4a969f | 5 |
| 10 | 0x4a96a0 | 0x4a96af | 4 |
| 11 | 0x4a96b0 | 0x4a96f7 | 18 |
| 12 | 0x4a96f8 | 0x4a96fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 5 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e20, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |

## Call Graph

```mermaid
flowchart LR
    TellOccupantsToLeaveCar["TellOccupantsToLeaveCar"]
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> TellOccupantsToLeaveCar
    TellOccupantsToLeaveCar_caller["TellOccupantsToLeaveCar"]
    TellOccupantsToLeaveCar_caller --> TellOccupantsToLeaveCar
    FindTaskByType_callee["FindTaskByType"]
    TellOccupantsToLeaveCar -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    TellOccupantsToLeaveCar -->|"call"| FindTaskByType_callee
    operator_new_callee["operator_new"]
    TellOccupantsToLeaveCar -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    TellOccupantsToLeaveCar -->|"call"| CTaskComplexLeaveCar_callee
    SetTask_callee["SetTask"]
    TellOccupantsToLeaveCar -->|"call"| SetTask_callee
    rand_callee["rand"]
    TellOccupantsToLeaveCar -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    TellOccupantsToLeaveCar -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    TellOccupantsToLeaveCar -->|"call"| CTaskComplexLeaveCar_callee
    SetTask_callee["SetTask"]
    TellOccupantsToLeaveCar -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `TellOccupantsToLeaveCar` | `CCarAI` | `0x31f770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x4a9600` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x4a9630` | No | Yes | FindTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x4a9654` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x4a9670` | No | Yes | CTaskComplexLeaveCar |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4a9684` | No | Yes | SetTask |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4a9688` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x4a96bc` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x4a96d8` | No | Yes | CTaskComplexLeaveCar |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4a96ec` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c68` | — | — | DATA | No | Yes |
| `0x31f77c` | CCarAI::TellOccupantsToLeaveCar | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x8711b0` | — | — | INDIRECTION | No | Yes |
| `0x8b2010` | — | — | DATA | No | Yes |
| `0x4a86f8` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a927c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9180` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a769c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a79e0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7a50` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8478` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarAI::TellOccupantsToLeaveCar | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

