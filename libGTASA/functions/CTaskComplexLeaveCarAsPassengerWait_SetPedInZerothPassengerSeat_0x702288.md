# Function: `SetPedInZerothPassengerSeat`

> **Qualified Name:** `CTaskComplexLeaveCarAsPassengerWait::SetPedInZerothPassengerSeat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702288` |
| **Signature** | `void SetPedInZerothPassengerSeat(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Class** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x702288` .. `0x702317` |

## Function Metadata

**Comment:**

TaskCar.cpp:4343
DWARF DIE: f02cf0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPedInZerothPassengerSeat(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702288
 * Qualified namespace: CTaskComplexLeaveCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexLeaveCarAsPassengerWait
 * Signature: void SetPedInZerothPassengerSeat(CTaskComplexLeaveCarAsPassengerWait * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: ProcessPed @ 0x323e00 | CTaskSimpleCarSetPedOut
 * CALLEE: CTaskSimpleCarSetPedInAsPassenger @ 0x32fa10 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: ProcessPed @ 0x327860 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: ~CTaskSimpleCarSetPedInAsPassenger @ 0x319950 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: ~CTaskSimpleCarSetPedOut @ 0x327450 | CTaskSimpleCarSetPedOut
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexLeaveCarAsPassengerWait * | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0  | /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   CVehicle *   8   m_pTargetVehicle   ""
   24   int   4   m_iTargetDoor   ""
   28   bool   1   m_bSwitchOffEngine   ""
   29   bool   1   m_bWarpingOutOfCar   ""
   30   bool   1   m_bFallingOutOfCar   ""
   31   bool   1   m_bKnockedOffBike   ""
   32   uint8   1   m_nDoorFlagsToClear   ""
   33   uint8   1   m_nNumGettingInToClear   ""
}
Length: 40 Alignment: 8
 * TYPE: /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedInAsPassenger
pack()
Structure CTaskSimpleCarSetPedI | /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedInAsPassenger
pack()
Structure CTaskSimpleCarSetPedInAsPassenger {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   bool   1   m_bIsFinished   ""
   24   CAnimBlendAssociation *   8   m_pAnim   ""
   32   CVehicle *   8   m_pTargetVehicle   ""
   40   int   4   m_iTargetDoor   ""
   48   CTaskUtilityLineUpPedWithCar *   8   m_pUtility   ""
   56   bool   1   m_bWarpingInToCar   ""
   57   uint8   1   m_nDoorFlagsToClear   ""
   58   uint8   1   m_nNumGettingInToClear   ""
}
Length: 64 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4343
   DWARF DIE: f02cf0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPedInZerothPassengerSeat(CTaskComplexLeaveCarAsPassengerWait *
   this, CPed * pPed) */

void __thiscall
CTaskComplexLeaveCarAsPassengerWait::SetPedInZerothPassengerSeat
          (CTaskComplexLeaveCarAsPassengerWait *this,CPed *pPed)

{
  CTaskSimpleCarSetPedInAsPassenger CStack_98;
  CTaskSimpleCarSetPedOut CStack_58;
  
                    /* Unresolved local var: CTaskSimpleCarSetPedOut task@[???]
                       Unresolved local var: CTaskSimpleCarSetPedInAsPassenger task2@[???] */
  CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut(&CStack_58,this->m_pTargetVehicle,8,true);
  CStack_58.m_bWarpingOutOfCar = true;
  CTaskSimpleCarSetPedOut::ProcessPed(&CStack_58,pPed);
  CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
            (&CStack_98,this->m_pTargetVehicle,8,(CTaskUtilityLineUpPedWithCar *)0x0);
  CStack_98.m_bWarpingInToCar = true;
  CTaskSimpleCarSetPedInAsPassenger::ProcessPed(&CStack_98,pPed);
  CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger(&CStack_98);
  CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut(&CStack_58);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7022a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7022a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7022a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7022bc` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (con...` | Direct function call |
| 4 | `0x7022c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7022c8` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x7022cc` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x7022cc` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7022d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7022d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7022d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7022e0` | **CALL** | `` | `(ram, 0x32fa10, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 12 | `0x7022e0` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7022e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7022ec` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x7022f0` | **CALL** | `` | `(ram, 0x327860, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x7022f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7022f0` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7022f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7022f8` | **CALL** | `` | `(ram, 0x319950, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x7022f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7022f8` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7022fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x702300` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x702300` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x702300` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x702314` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 77 | 26 |
| this | (register, 0x4000, 8) | ? | — | 254 | 257 | 3 |
| CStack_58 | (stack, 0xffffffffffffffc5, 1) | ? | — | 49 | 219 | 170 |
| CStack_58 | (stack, 0xffffffffffffffc5, 1) | ? | — | 219 | 220 | 1 |
| CStack_58 | (stack, 0xffffffffffffffc5, 1) | ? | — | 220 | 221 | 1 |
| CStack_58 | (stack, 0xffffffffffffffc5, 1) | ? | — | 221 | 222 | 1 |
| CStack_58 | (stack, 0xffffffffffffffc5, 1) | ? | — | 222 | 223 | 1 |
| CStack_58 | (stack, 0xffffffffffffffc5, 1) | ? | — | 223 | 223 | 0 |
| CStack_98 | (stack, 0xffffffffffffffa0, 1) | ? | — | 75 | 215 | 140 |
| CStack_98 | (stack, 0xffffffffffffffa0, 1) | ? | — | 215 | 216 | 1 |
| CStack_98 | (stack, 0xffffffffffffffa0, 1) | ? | — | 216 | 217 | 1 |
| CStack_98 | (stack, 0xffffffffffffffa0, 1) | ? | — | 217 | 217 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCarAsPassengerWait * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 22

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702288 | — |
| stmt_0 | StmtNode | load | 0x7022a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7022a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7022a8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7022bc | 3 |
| expr_7 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_8 | StmtNode | assignment | 0x7022c0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7022c8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7022cc | 6 |
| expr_13 | ExprNode | None (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7022cc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7022d0 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7022d0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7022d4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7022e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x32fa10, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x7022e0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7022e4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7022ec | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa0, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | call | 0x7022f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x327860, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7022f0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7022f0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7022f4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7022f8 | 19 |
| expr_39 | ExprNode | None (ram, 0x319950, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7022f8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7022f8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7022fc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x702300 | 23 |
| expr_47 | ExprNode | None (ram, 0x327450, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x702300 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x5f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x702300 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x5f, 4) | — | — |
| stmt_52 | StmtNode | return | 0x702314 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7022a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7022a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7022a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 3 | 0x7022bc | (ram, 0x321de0, 8)((unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x8, 4), (const, 0x1, 1)) |  | (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (c... | inferred |
| 4 | 0x7022c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 5 | 0x7022c8 | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x7022cc | (ram, 0x323e00, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x7022cc | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x33, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x33, 4) | inferred |
| 8 | 0x7022d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7022d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7022d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 11 | 0x7022e0 | (ram, 0x32fa10, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x32fa10, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 12 | 0x7022e0 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x40, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x40, 4) | inferred |
| 13 | 0x7022e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 14 | 0x7022ec | (stack, 0xffffffffffffffa0, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffa0, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x7022f0 | (ram, 0x327860, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x327860, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x7022f0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x4d, 4) | inferred |
| 17 | 0x7022f0 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x4d, 4) | inferred |
| 18 | 0x7022f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 19 | 0x7022f8 | (ram, 0x319950, 8)((unique, 0x23700, 8)) |  | (ram, 0x319950, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x7022f8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x56, 4) | inferred |
| 21 | 0x7022f8 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x56, 4) | inferred |
| 22 | 0x7022fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 23 | 0x702300 | (ram, 0x327450, 8)((unique, 0x23700, 8)) |  | (ram, 0x327450, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x702300 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x5f, 4) | inferred |
| 25 | 0x702300 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x5f, 4) | inferred |
| 26 | 0x702314 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -59 | local_3b | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x702288\n0x702314"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702288 | 0x702314 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x702288\n0x702317"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702288 | 0x702317 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321de0, 8) |
| call_arg | callee: (ram, 0x323e00, 8) |
| call_arg | callee: (ram, 0x32fa10, 8) |
| call_arg | callee: (ram, 0x327860, 8) |
| call_arg | callee: (ram, 0x319950, 8) |
| call_arg | callee: (ram, 0x327450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedInZerothPassengerSeat["SetPedInZerothPassengerSeat"]
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    SetPedInZerothPassengerSeat -->|"call"| CTaskSimpleCarSetPedOut_callee
    ProcessPed_callee["ProcessPed"]
    SetPedInZerothPassengerSeat -->|"call"| ProcessPed_callee
    CTaskSimpleCarSetPedInAsPassenger_callee["CTaskSimpleCarSetPedInAsPassenger"]
    SetPedInZerothPassengerSeat -->|"call"| CTaskSimpleCarSetPedInAsPassenger_callee
    ProcessPed_callee["ProcessPed"]
    SetPedInZerothPassengerSeat -->|"call"| ProcessPed_callee
    _CTaskSimpleCarSetPedInAsPassenger_callee["~CTaskSimpleCarSetPedInAsPassenger"]
    SetPedInZerothPassengerSeat -->|"call"| _CTaskSimpleCarSetPedInAsPassenger_callee
    _CTaskSimpleCarSetPedOut_callee["~CTaskSimpleCarSetPedOut"]
    SetPedInZerothPassengerSeat -->|"call"| _CTaskSimpleCarSetPedOut_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x7022bc` | No | Yes | CTaskSimpleCarSetPedOut |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x323e00` | `0x7022cc` | No | Yes | ProcessPed |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x32fa10` | `0x7022e0` | No | Yes | CTaskSimpleCarSetPedInAsPassenger |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x327860` | `0x7022f0` | No | Yes | ProcessPed |
| `~CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x319950` | `0x7022f8` | No | Yes | ~CTaskSimpleCarSetPedInAsPassenger |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x327450` | `0x702300` | No | Yes | ~CTaskSimpleCarSetPedOut |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880778` | — | — | INDIRECTION | No | Yes |
| `0x8f1810` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        ~CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936250`
