# Function: `CTaskComplexCopInCar`

> **Qualified Name:** `CTaskComplexCopInCar::CTaskComplexCopInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75cad8` |
| **Signature** | `void CTaskComplexCopInCar(CTaskComplexCopInCar * this, CVehicle * pCopVehicle, CPed * pColleague, CPed * pTargetPed, bool bIsDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCopInCar` |
| **Class** | `CTaskComplexCopInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x75cad8` .. `0x75cbb3` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2456
DWARF DIE: 1051e42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexCopInCar(CTaskComplexCopInCar * this, CVehicle * pCopVehicle, CPed * pColleague, CPed * pTargetPed, bool bIsDriver)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75cad8
 * Qualified namespace: CTaskComplexCopInCar
 * Class / struct (namespace): CTaskComplexCopInCar
 * Signature: void CTaskComplexCopInCar(CTaskComplexCopInCar * this, CVehicle * pCopVehicle, CPed * pColleague, CPed * pTargetPed, bool bIsDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * * | CPed
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2456
   DWARF DIE: 1051e42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexCopInCar(CTaskComplexCopInCar * this, CVehicle *
   pCopVehicle, CPed * pColleague, CPed * pTargetPed, bool bIsDriver) */

void __thiscall
CTaskComplexCopInCar::CTaskComplexCopInCar
          (CTaskComplexCopInCar *this,CVehicle *pCopVehicle,CPed *pColleague,CPed *pTargetPed,
          bool bIsDriver)

{
  byte bVar1;
  CPed **ppAddress;
  CPed **ppAddress_00;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCopInCar_0093af50;
  this->m_pCopVehicle = pCopVehicle;
  ppAddress_00 = &this->m_pColleague;
  *ppAddress_00 = pColleague;
  ppAddress = &this->m_pTargetPed;
  *ppAddress = pTargetPed;
  bVar1 = this->field_0x48;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_DriverGetOutTimer).m_bIsActive = '\0';
  (this->m_DriverGetOutTimer).m_bIsStopped = '\0';
  (this->m_DriverGetOutTimer).m_iStartTime = 0;
  (this->m_DriverGetOutTimer).m_iDuration = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_NextPursuitAttemptTimer).m_iStartTime = 0;
  (this->m_NextPursuitAttemptTimer).m_iDuration = 0;
  (this->m_NextPursuitAttemptTimer).m_bIsActive = '\0';
  (this->m_NextPursuitAttemptTimer).m_bIsStopped = '\0';
  this->field_0x48 = bVar1 & 0xfa | bIsDriver | 4;
  if (pCopVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pCopVehicle,(CEntity **)&this->m_pCopVehicle);
    pColleague = *ppAddress_00;
  }
  if (pColleague != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pColleague,(CEntity **)ppAddress_00);
  }
  if (*ppAddress != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75cb04` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000013e, 8)` | Direct function call |
| 1 | `0x75cb04` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75cb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x10000146, 8)` | Store value to memory address |
| 3 | `0x75cb20` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x93af50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75cb20` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75cb20` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75cb20` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75cb20` | **CAST** | `(unique, 0x10000146, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 8 | `0x75cb24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x75cb24` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75cb28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x75cb28` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75cb2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4018, 8)` | Store value to memory address |
| 13 | `0x75cb2c` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75cb30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x75cb30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75cb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x75cb38` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75cb38` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75cb38` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75cb38` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75cb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x75cb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x75cb3c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75cb3c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75cb3c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75cb3c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75cb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x75cb44` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 29 | `0x75cb44` | **INT_OR** | `(unique, 0x10000028, 1)` | `(unique, 0x1000002a, 1), (register, 0x4020, 1)` | Bitwise OR |
| 30 | `0x75cb48` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000028, 1), (const, 0x4, 1)` | Bitwise OR |
| 31 | `0x75cb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x75cb4c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75cb4c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75cb4c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75cb4c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75cb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x75cb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x75cb50` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75cb50` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75cb50` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75cb50` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75cb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x75cb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 44 | `0x75cb54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75cb58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x75cb58` | **CBRANCH** | `` | `(ram, 0x75cb68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x75cb60` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000014e, 8), (unique, 0x10000156, 8)` | Direct function call |
| 48 | `0x75cb60` | **CAST** | `(unique, 0x1000014e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 49 | `0x75cb60` | **CAST** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x75cb64` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 51 | `0x75cb68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x75cb68` | **CBRANCH** | `` | `(ram, 0x75cb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x75cb68` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4010, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x75cb74` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8)` | Direct function call |
| 55 | `0x75cb74` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 56 | `0x75cb74` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 57 | `0x75cb78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 58 | `0x75cb7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x75cb7c` | **CBRANCH** | `` | `(ram, 0x75cb9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x75cb98` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000016e, 8), (unique, 0x10000176, 8)` | Direct function call |
| 61 | `0x75cb98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x75cb98` | **CAST** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x75cb98` | **CAST** | `(unique, 0x10000176, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 64 | `0x75cbb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4098, 8) | ? | — | 64 | 387 | 323 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 66 | 83 | 17 |
| ppAddress_00 | (register, 0x40a8, 8) | ? | — | 61 | 385 | 324 |
| pColleague | (register, 0x4010, 8) | ? | — | 61 | 267 | 206 |
| pColleague | (register, 0x40a0, 8) | ? | — | 106 | 384 | 278 |
| pColleague | (register, 0x40a0, 8) | ? | — | 105 | 267 | 162 |
| pCopVehicle | (register, 0x4008, 8) | ? | — | 58 | 382 | 324 |
| bIsDriver | (register, 0x4020, 1) | ? | — | 84 | 84 | 0 |
| pTargetPed | (register, 0x4018, 8) | ? | — | 64 | 64 | 0 |
| this | (register, 0x4000, 8) | ? | — | 344 | 380 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pColleague | CPed * | 3 |
| pCopVehicle | CVehicle * | 1 |
| bIsDriver | bool | 1 |
| pTargetPed | CPed * | 1 |
| this | CTaskComplexCopInCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pColleague | (register, 0x40a0, 8) | 0x75cb68 | INT_NOTEQUAL@0x75cb68, CAST@0x75cb74 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 37

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75cad8 | — |
| block_1 | BlockNode | B1 | 0x75cb5c | — |
| block_2 | BlockNode | B2 | 0x75cb68 | — |
| block_3 | BlockNode | B3 | 0x75cb6c | — |
| block_4 | BlockNode | B4 | 0x75cb78 | — |
| block_5 | BlockNode | B5 | 0x75cb9c | — |
| block_6 | BlockNode | B6 | 0x75cb80 | — |
| stmt_0 | StmtNode | call | 0x75cb04 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75cb04 | 1 |
| expr_3 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75cb20 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x10000146, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75cb20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x93af50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75cb20 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75cb20 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75cb20 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75cb20 | 7 |
| expr_15 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000036, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75cb24 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75cb24 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x75cb28 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75cb28 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x75cb2c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4018, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75cb2c | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | load | 0x75cb30 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75cb30 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | store | 0x75cb38 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x75cb38 | 17 |
| expr_35 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75cb38 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75cb38 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75cb38 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x9, 8) | — | — |
| stmt_42 | StmtNode | store | 0x75cb38 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x75cb3c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x75cb3c | 23 |
| expr_47 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75cb3c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75cb3c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75cb3c | 26 |
| expr_53 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x75cb3c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x75cb44 | 28 |
| expr_57 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0xfa, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x75cb44 | 29 |
| expr_59 | ExprNode | (unique, 0x10000028, 1) (unique, 0x1000002a, 1), (register, 0x4020, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x75cb48 | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000028, 1), (const, 0x4, 1) | — | — |
| stmt_62 | StmtNode | store | 0x75cb4c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x75cb4c | 32 |
| expr_65 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75cb4c | 33 |
| expr_67 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75cb4c | 34 |
| expr_69 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75cb4c | 35 |
| expr_71 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x75cb4c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x75cb50 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x75cb50 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75cb50 | 39 |
| expr_79 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75cb50 | 40 |
| expr_81 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75cb50 | 41 |
| expr_83 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x9, 8) | — | — |
| stmt_84 | StmtNode | store | 0x75cb50 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x75cb54 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x75cb54 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75cb58 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x75cb58 | 46 |
| expr_93 | ExprNode | None (ram, 0x75cb68, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x75cb60 | 47 |
| expr_95 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000014e, 8), (unique, 0x10000156, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75cb60 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75cb60 | 49 |
| expr_99 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | load | 0x75cb64 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75cb68 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x75cb68 | 52 |
| expr_105 | ExprNode | None (ram, 0x75cb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x75cb68 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x75cb74 | 54 |
| expr_109 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75cb74 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015e, 8) (register, 0x40a0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75cb74 | 56 |
| expr_113 | ExprNode | (unique, 0x10000166, 8) (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x75cb78 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75cb7c | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x75cb7c | 59 |
| expr_119 | ExprNode | None (ram, 0x75cb9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x75cb98 | 60 |
| expr_121 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | — | — |
| stmt_122 | StmtNode | return | 0x75cb98 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75cb98 | 62 |
| expr_125 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75cb98 | 63 |
| expr_127 | ExprNode | (unique, 0x10000176, 8) (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | return | 0x75cbb0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75cb04 | (ram, 0x329ba0, 8)((unique, 0x1000013e, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000013e, 8) | inferred |
| 1 | 0x75cb04 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75cb20 | *((unique, 0x100000b6, 8)) = (unique, 0x10000146, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x10000146, 8) | exact |
| 3 | 0x75cb20 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x93af50, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x93af50, 8) | inferred |
| 4 | 0x75cb20 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75cb20 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75cb20 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75cb20 | (unique, 0x10000146, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000036, 8) | inferred |
| 8 | 0x75cb24 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x75cb24 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x75cb28 | *((register, 0x40a8, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | exact |
| 11 | 0x75cb28 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x75cb2c | *((register, 0x4098, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4018, 8) | exact |
| 13 | 0x75cb2c | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x75cb30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x75cb30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 16 | 0x75cb38 | *((unique, 0x100000c6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 1) | exact |
| 17 | 0x75cb38 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x75cb38 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 19 | 0x75cb38 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x75cb38 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x9, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x9, 8) | inferred |
| 21 | 0x75cb38 | *((unique, 0x100000d6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1) | exact |
| 22 | 0x75cb3c | *((unique, 0x100000e6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 4) | exact |
| 23 | 0x75cb3c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x75cb3c | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 25 | 0x75cb3c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x75cb3c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x4, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x4, 8) | inferred |
| 27 | 0x75cb3c | *((unique, 0x100000f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 4) | exact |
| 28 | 0x75cb44 | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0xfa, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0xfa, 1) | inferred |
| 29 | 0x75cb44 | (unique, 0x10000028, 1) = int_or((unique, 0x1000002a, 1), (register, 0x4020, 1)) | (unique, 0x10000028, 1) | (unique, 0x1000002a, 1), (register, 0x4020, 1) | inferred |
| 30 | 0x75cb48 | (unique, 0x74700, 1) = int_or((unique, 0x10000028, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x10000028, 1), (const, 0x4, 1) | inferred |
| 31 | 0x75cb4c | *((unique, 0x10000106, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 4) | exact |
| 32 | 0x75cb4c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 33 | 0x75cb4c | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 34 | 0x75cb4c | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x75cb4c | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x4, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x4, 8) | inferred |
| 36 | 0x75cb4c | *((unique, 0x10000116, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 4) | exact |
| 37 | 0x75cb50 | *((unique, 0x10000126, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 1) | exact |
| 38 | 0x75cb50 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 39 | 0x75cb50 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 40 | 0x75cb50 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 41 | 0x75cb50 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x9, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x9, 8) | inferred |
| 42 | 0x75cb50 | *((unique, 0x10000136, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1) | exact |
| 43 | 0x75cb54 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 44 | 0x75cb54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 45 | 0x75cb58 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75cb58 | if ((unique, 0x31600, 1)) goto (ram, 0x75cb68, 1) |  | (ram, 0x75cb68, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x75cb60 | (ram, 0x325aa0, 8)((unique, 0x1000014e, 8), (unique, 0x10000156, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000014e, 8), (unique, 0x10000156, 8) | inferred |
| 48 | 0x75cb60 | (unique, 0x1000014e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000014e, 8) | (register, 0x4008, 8) | inferred |
| 49 | 0x75cb60 | (unique, 0x10000156, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x75cb64 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 51 | 0x75cb68 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x75cb68 | if ((unique, 0x31600, 1)) goto (ram, 0x75cb78, 1) |  | (ram, 0x75cb78, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x75cb68 | (register, 0x40a0, 8) = phi((register, 0x4010, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4010, 8), (register, 0x40a0, 8) | inferred |
| 54 | 0x75cb74 | (ram, 0x325aa0, 8)((unique, 0x1000015e, 8), (unique, 0x10000166, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | inferred |
| 55 | 0x75cb74 | (unique, 0x1000015e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000015e, 8) | (register, 0x40a0, 8) | inferred |
| 56 | 0x75cb74 | (unique, 0x10000166, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000166, 8) | (register, 0x40a8, 8) | inferred |
| 57 | 0x75cb78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 58 | 0x75cb7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75cb7c | if ((unique, 0x31600, 1)) goto (ram, 0x75cb9c, 1) |  | (ram, 0x75cb9c, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x75cb98 | (ram, 0x325aa0, 8)((unique, 0x1000016e, 8), (unique, 0x10000176, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | inferred |
| 61 | 0x75cb98 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x75cb98 | (unique, 0x1000016e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x75cb98 | (unique, 0x10000176, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000176, 8) | (register, 0x4098, 8) | inferred |
| 64 | 0x75cbb0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x75cad8\n0x75cb58"]
    BB1["Block 1\n0x75cb5c\n0x75cb64"]
    BB2["Block 2\n0x75cb68\n0x75cb68"]
    BB3["Block 3\n0x75cb6c\n0x75cb74"]
    BB4["Block 4\n0x75cb78\n0x75cb7c"]
    BB5["Block 5\n0x75cb9c\n0x75cbb0"]
    BB6["Block 6\n0x75cb80\n0x75cb98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75cad8 | 0x75cb58 | 0 | 2 |
| 1 | 0x75cb5c | 0x75cb64 | 1 | 1 |
| 2 | 0x75cb68 | 0x75cb68 | 2 | 2 |
| 3 | 0x75cb6c | 0x75cb74 | 1 | 1 |
| 4 | 0x75cb78 | 0x75cb7c | 2 | 2 |
| 5 | 0x75cb9c | 0x75cbb0 | 1 | 0 |
| 6 | 0x75cb80 | 0x75cb98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x75cad8\n0x75cb5b"]
    BB1["Block 1\n0x75cb5c\n0x75cb67"]
    BB2["Block 2\n0x75cb68\n0x75cb6b"]
    BB3["Block 3\n0x75cb6c\n0x75cb77"]
    BB4["Block 4\n0x75cb78\n0x75cb7f"]
    BB5["Block 5\n0x75cb80\n0x75cb9b"]
    BB6["Block 6\n0x75cb9c\n0x75cbb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75cad8 | 0x75cb5b | 33 |
| 1 | 0x75cb5c | 0x75cb67 | 3 |
| 2 | 0x75cb68 | 0x75cb6b | 1 |
| 3 | 0x75cb6c | 0x75cb77 | 3 |
| 4 | 0x75cb78 | 0x75cb7f | 2 |
| 5 | 0x75cb80 | 0x75cb9b | 7 |
| 6 | 0x75cb9c | 0x75cbb3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pColleague | CPed * |
| parameter | pCopVehicle | CVehicle * |
| parameter | bIsDriver | bool |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskComplexCopInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x100000d6, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| global_write | addr: (unique, 0x10000136, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCopInCar["CTaskComplexCopInCar"]
    CTaskComplexCopInCar_caller["CTaskComplexCopInCar"]
    CTaskComplexCopInCar_caller --> CTaskComplexCopInCar
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexCopInCar -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexCopInCar -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexCopInCar -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexCopInCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x31f890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75cb04` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75cb60` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75cb74` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75cb98` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940cf8` | — | — | DATA | No | Yes |
| `0x31f89c` | CTaskComplexCopInCar::CTaskComplexCopInCar | CTaskComplexCopInCar | COMPUTED_CALL | Yes | Yes |
| `0x883de8` | — | — | INDIRECTION | No | Yes |
| `0x8ff9a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexCopInCar::CTaskComplexCopInCar | CTaskComplexCopInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCopInCar`

```mermaid
classDiagram
    class CTaskComplexCopInCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pCopVehicle
        CPed * m_pColleague
        CPed * m_pTargetPed
        CTaskTimer m_DriverGetOutTimer
        CTaskComplexCopInCar()
        CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93af40`
