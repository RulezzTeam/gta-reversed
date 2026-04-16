# Function: `CTaskComplexEnterCarAsPassengerTimed`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerTimed::CTaskComplexEnterCarAsPassengerTimed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70115c` |
| **Signature** | `void CTaskComplexEnterCarAsPassengerTimed(CTaskComplexEnterCarAsPassengerTimed * this, CVehicle * pTargetVehicle, int iTargetSeat, int iTime, bool bCarryOnAfterFallingOff)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Class** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x70115c` .. `0x7011e7` |

## Function Metadata

**Comment:**

TaskCar.cpp:3846
DWARF DIE: f011b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexEnterCarAsPassengerTimed(CTaskComplexEnterCarAsPassengerTimed * this, CVehicle * pTargetVehicle, int iTargetSeat, int iTime, bool bCarryOnAfterFallingOff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70115c
 * Qualified namespace: CTaskComplexEnterCarAsPassengerTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerTimed
 * Signature: void CTaskComplexEnterCarAsPassengerTimed(CTaskComplexEnterCarAsPassengerTimed * this, CVehicle * pTargetVehicle, int iTargetSeat, int iTime, bool bCarryOnAfterFallingOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexEnterCarAsPassengerTimed * | CTaskComplexEnterCarAsPassengerTimed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3846
   DWARF DIE: f011b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexEnterCarAsPassengerTimed(CTaskComplexEnterCarAsPassengerTimed * this, CVehicle *
   pTargetVehicle, int iTargetSeat, int iTime, bool bCarryOnAfterFallingOff) */

void __thiscall
CTaskComplexEnterCarAsPassengerTimed::CTaskComplexEnterCarAsPassengerTimed
          (CTaskComplexEnterCarAsPassengerTimed *this,CVehicle *pTargetVehicle,int iTargetSeat,
          int iTime,bool bCarryOnAfterFallingOff)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCarAsPassengerTimed_00936170;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTime = iTime;
  this->m_iTargetSeat = iTargetSeat;
  this->m_bCarryOnAfterFallingOff = bCarryOnAfterFallingOff;
  this->m_iMoveState = 6;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701184` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 1 | `0x701184` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x70119c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000c3, 8)` | Store value to memory address |
| 3 | `0x70119c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936170, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70119c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70119c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70119c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70119c` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x7011a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7011a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7011a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 11 | `0x7011a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 12 | `0x7011a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7011a4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7011a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 15 | `0x7011a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7011ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 17 | `0x7011ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7011b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x7011b0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7011b0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7011b0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7011b0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7011b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x7011b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x7011b4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7011b4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7011b4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7011b4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7011b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7011b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x7011b8` | **CBRANCH** | `` | `(ram, 0x7011d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7011d0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000cb, 8), (unique, 0x100000d3, 8)` | Direct function call |
| 33 | `0x7011d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x7011d0` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x7011d0` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x7011e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 54 | 215 | 161 |
| iTime | (register, 0x4018, 4) | ? | — | 58 | 58 | 0 |
| iTargetSeat | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| bCarryOnAfterFallingOff | (register, 0x4020, 1) | ? | — | 63 | 63 | 0 |
| this | (register, 0x4000, 8) | ? | — | 191 | 213 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| iTime | int | 1 |
| iTargetSeat | int | 1 |
| bCarryOnAfterFallingOff | bool | 1 |
| this | CTaskComplexEnterCarAsPassengerTimed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70115c | — |
| block_1 | BlockNode | B1 | 0x7011d4 | — |
| block_2 | BlockNode | B2 | 0x7011bc | — |
| stmt_0 | StmtNode | call | 0x701184 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x701184 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x70119c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70119c | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936170, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70119c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70119c | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70119c | 6 |
| expr_13 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70119c | 7 |
| expr_15 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7011a0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7011a0 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7011a4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | store | 0x7011a4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7011a4 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7011a4 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7011a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7011a8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7011ac | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7011ac | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7011b0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7011b0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7011b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7011b0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7011b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x9, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7011b0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x7011b4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7011b4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7011b4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7011b4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7011b4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7011b4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7011b8 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7011b8 | 31 |
| expr_63 | ExprNode | None (ram, 0x7011d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x7011d0 | 32 |
| expr_65 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_66 | StmtNode | return | 0x7011d0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7011d0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7011d0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | return | 0x7011e4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701184 | (ram, 0x329ba0, 8)((unique, 0x100000bb, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000bb, 8) | inferred |
| 1 | 0x701184 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x70119c | *((unique, 0x10000073, 8)) = (unique, 0x100000c3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000c3, 8) | exact |
| 3 | 0x70119c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936170, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936170, 8) | inferred |
| 4 | 0x70119c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70119c | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70119c | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70119c | (unique, 0x100000c3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x7011a0 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7011a0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7011a4 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 11 | 0x7011a4 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 12 | 0x7011a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x7011a4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x7011a8 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 15 | 0x7011a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x7011ac | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 17 | 0x7011ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x7011b0 | *((unique, 0x10000083, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | exact |
| 19 | 0x7011b0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x7011b0 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7011b0 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x7011b0 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x9, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x9, 8) | inferred |
| 23 | 0x7011b0 | *((unique, 0x10000093, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | exact |
| 24 | 0x7011b4 | *((unique, 0x100000a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | exact |
| 25 | 0x7011b4 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x7011b4 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7011b4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x7011b4 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7011b4 | *((unique, 0x100000b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | exact |
| 30 | 0x7011b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7011b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7011d4, 1) |  | (ram, 0x7011d4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x7011d0 | (ram, 0x325aa0, 8)((unique, 0x100000cb, 8), (unique, 0x100000d3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | inferred |
| 33 | 0x7011d0 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x7011d0 | (unique, 0x100000cb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cb, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x7011d0 | (unique, 0x100000d3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x7011e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70115c\n0x7011b8"]
    BB1["Block 1\n0x7011d4\n0x7011e4"]
    BB2["Block 2\n0x7011bc\n0x7011d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70115c | 0x7011b8 | 0 | 2 |
| 1 | 0x7011d4 | 0x7011e4 | 1 | 0 |
| 2 | 0x7011bc | 0x7011d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70115c\n0x7011bb"]
    BB1["Block 1\n0x7011bc\n0x7011d3"]
    BB2["Block 2\n0x7011d4\n0x7011e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70115c | 0x7011bb | 24 |
| 1 | 0x7011bc | 0x7011d3 | 6 |
| 2 | 0x7011d4 | 0x7011e7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iTime | int |
| parameter | iTargetSeat | int |
| parameter | bCarryOnAfterFallingOff | bool |
| parameter | this | CTaskComplexEnterCarAsPassengerTimed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCarAsPassengerTimed["CTaskComplexEnterCarAsPassengerTimed"]
    CTaskComplexEnterCarAsPassengerTimed_caller["CTaskComplexEnterCarAsPassengerTimed"]
    CTaskComplexEnterCarAsPassengerTimed_caller --> CTaskComplexEnterCarAsPassengerTimed
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexEnterCarAsPassengerTimed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexEnterCarAsPassengerTimed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x32a120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x701184` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7011d0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946140` | — | — | DATA | No | Yes |
| `0x32a12c` | CTaskComplexEnterCarAsPassengerTimed::CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | COMPUTED_CALL | Yes | Yes |
| `0x8806c0` | — | — | INDIRECTION | No | Yes |
| `0x8f1510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEnterCarAsPassengerTimed::CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iTargetSeat
        bool m_bCarryOnAfterFallingOff
        CTaskComplexEnterCarAsPassengerTimed()
        CreateTask()
        CreateTask()
        CTaskComplexEnterCarAsPassengerTimed()
        virtual ~CTaskComplexEnterCarAsPassengerTimed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936160`
