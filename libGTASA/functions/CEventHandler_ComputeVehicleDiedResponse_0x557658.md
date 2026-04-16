# Function: `ComputeVehicleDiedResponse`

> **Qualified Name:** `CEventHandler::ComputeVehicleDiedResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x557658` |
| **Signature** | `void ComputeVehicleDiedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x557658` .. `0x557707` |

## Function Metadata

**Comment:**

EventHandler.cpp:5789
DWARF DIE: 7eb52b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeVehicleDiedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x557658
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeVehicleDiedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeKnockOffBikeResponse @ 0x5568b4 | CEventHandler
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDie @ 0x31e260 | CTaskComplexDie
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventHandler * | CEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:5789
   DWARF DIE: 7eb52b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeVehicleDiedResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeVehicleDiedResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskComplexDie *this_00;
  CVehicle *pCVar1;
  
                    /* Unresolved local var: CEventVehicleDied * pEventVehicleDie@[???]
                       Unresolved local var: CVehicle * pDeadVehicle@[???] */
                    /* Begin: inline CVehicle * GetDeadVehicle(CEventVehicleDied * this) */
  if (pEvent[1]._vptr_CEvent != (_func_int **)0x0) {
    (this->m_pPed->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->m_pPed->super_CPhysical).m_nPhysicalFlags | 0x20000000);
    this->m_pPed->m_nHealth = 0.0;
    if (((((this->m_pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
        (pCVar1 = this->m_pPed->m_pMyVehicle, pCVar1 != (CVehicle *)0x0)) &&
       ((pCVar1->m_baseVehicleType == 9 || (pCVar1->m_vehicleType == 2)))) {
      ComputeKnockOffBikeResponse(this,pEvent,pTaskActive,pTaskActiveSimplest);
      return;
    }
    this_00 = CTask::operator_new(0x38);
    CTaskComplexDie::CTaskComplexDie
              (this_00,WEAPONTYPE_EXPLOSION,ANIM_STD_PED,ANIM_STD_KO_FRONT,4.0,0.0,false,false,0,
               false);
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x557664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 1 | `0x557664` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x557664` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55766c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x55766c` | **CBRANCH** | `` | `(ram, 0x5576fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x557670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 6 | `0x557670` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x557674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x557674` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x557674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x557678` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100000c8, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 11 | `0x557678` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x55767c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cc, 4)` | Store value to memory address |
| 13 | `0x55767c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55767c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55767c` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 16 | `0x557680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 17 | `0x557680` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x557684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x557684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x557688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 21 | `0x557688` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55768c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x55768c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55768c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000088, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x557690` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x557690` | **CBRANCH** | `` | `(ram, 0x5576c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x557690` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x557694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x557694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x557698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x557698` | **CBRANCH** | `` | `(ram, 0x5576c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x55769c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x55769c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5576a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 35 | `0x5576a4` | **CBRANCH** | `` | `(ram, 0x5576b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5576a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x5576a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5576ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 39 | `0x5576b0` | **CBRANCH** | `` | `(ram, 0x5576c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5576c0` | **CALL** | `` | `(ram, 0x5568b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 41 | `0x5576c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x5576c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 43 | `0x5576f4` | **CALL** | `` | `(ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x33, 4), (const, ...` | Direct function call |
| 44 | `0x5576f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d0, 8)` | Store value to memory address |
| 45 | `0x5576f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5576f8` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x557704` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTaskActive | (register, 0x4010, 8) | ? | — | 95 | 95 | 0 |
| pEvent | (register, 0x4008, 8) | ? | — | 95 | 369 | 274 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 95 | 95 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 101 | 390 | 289 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 49 | 384 | 335 |
| this | (register, 0x4000, 8) | ? | — | 95 | 374 | 279 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x557658 | — |
| block_1 | BlockNode | B1 | 0x557670 | — |
| block_2 | BlockNode | B2 | 0x557694 | — |
| block_3 | BlockNode | B3 | 0x55769c | — |
| block_4 | BlockNode | B4 | 0x5576a8 | — |
| block_5 | BlockNode | B5 | 0x5576c4 | — |
| block_6 | BlockNode | B6 | 0x5576fc | — |
| block_7 | BlockNode | B7 | 0x5576b4 | — |
| stmt_0 | StmtNode | load | 0x557664 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x557664 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x557664 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55766c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55766c | 4 |
| expr_9 | ExprNode | None (ram, 0x5576fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x557670 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x557670 | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x557674 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x557674 | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x557674 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x64, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x557678 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100000c8, 4), (const, 0x20000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x557678 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | store | 0x55767c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cc, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55767c | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55767c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55767c | 15 |
| expr_31 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x59b00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x557680 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x557680 | 17 |
| expr_35 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x557684 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x557684 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_40 | StmtNode | load | 0x557688 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x557688 | 21 |
| expr_43 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x55768c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55768c | 23 |
| expr_47 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55768c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000088, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x557690 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x557690 | 26 |
| expr_53 | ExprNode | None (ram, 0x5576c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x557690 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x557694 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x557694 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x557698 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x557698 | 31 |
| expr_63 | ExprNode | None (ram, 0x5576c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x55769c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55769c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5576a0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5576a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x5576b4, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5576a8 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5576a8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5576ac | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5576b0 | 39 |
| expr_79 | ExprNode | None (ram, 0x5576c4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x5576c0 | 40 |
| expr_81 | ExprNode | None (ram, 0x5568b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_82 | StmtNode | return | 0x5576c0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x5576c8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5576f4 | 43 |
| expr_87 | ExprNode | None (ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x33, 4), (const, 0x0... | — | — |
| stmt_88 | StmtNode | store | 0x5576f8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5576f8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5576f8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x557704 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x557664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 1 | 0x557664 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x557664 | (unique, 0x10000038, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55766c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55766c | if ((unique, 0x31600, 1)) goto (ram, 0x5576fc, 1) |  | (ram, 0x5576fc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x557670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 6 | 0x557670 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x557674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x557674 | (unique, 0x10000060, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x557674 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x64, 8) | inferred |
| 10 | 0x557678 | (unique, 0x59b00, 4) = int_or((unique, 0x100000c8, 4), (const, 0x20000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100000c8, 4), (const, 0x20000000, 4) | inferred |
| 11 | 0x557678 | (unique, 0x100000c8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000c8, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x55767c | *((unique, 0xc000, 8)) = (unique, 0x100000cc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cc, 4) | exact |
| 13 | 0x55767c | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55767c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x64, 8) | inferred |
| 15 | 0x55767c | (unique, 0x100000cc, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100000cc, 4) | (unique, 0x59b00, 4) | inferred |
| 16 | 0x557680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 17 | 0x557680 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x557684 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x557684 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 20 | 0x557688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 21 | 0x557688 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x55768c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x55768c | (unique, 0x10000088, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 24 | 0x55768c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000088, 8), (const, 0x1, 8) | inferred |
| 25 | 0x557690 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 26 | 0x557690 | if ((unique, 0x30c00, 1)) goto (ram, 0x5576c4, 1) |  | (ram, 0x5576c4, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x557690 | (unique, 0x1000002b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 28 | 0x557694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x557694 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 30 | 0x557698 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x557698 | if ((unique, 0x31600, 1)) goto (ram, 0x5576c4, 1) |  | (ram, 0x5576c4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x55769c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x55769c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 34 | 0x5576a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 35 | 0x5576a4 | if ((register, 0x108, 1)) goto (ram, 0x5576b4, 1) |  | (ram, 0x5576b4, 1), (register, 0x108, 1) | inferred |
| 36 | 0x5576a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x5576a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 38 | 0x5576ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 39 | 0x5576b0 | if ((register, 0x108, 1)) goto (ram, 0x5576c4, 1) |  | (ram, 0x5576c4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x5576c0 | (ram, 0x5568b4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5568b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 41 | 0x5576c0 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x5576c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 43 | 0x5576f4 | (ram, 0x31e260, 8)((register, 0x4000, 8), (const, 0x33, 4), (const, 0x0, 4), (const, 0xf, 4), (const, 0x40800000, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x33, 4), (const... | inferred |
| 44 | 0x5576f8 | *((unique, 0xc200, 8)) = (unique, 0x100000d0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d0, 8) | exact |
| 45 | 0x5576f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 46 | 0x5576f8 | (unique, 0x100000d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x557704 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x557658\n0x55766c"]
    BB1["Block 1\n0x557670\n0x557690"]
    BB2["Block 2\n0x557694\n0x557698"]
    BB3["Block 3\n0x55769c\n0x5576a4"]
    BB4["Block 4\n0x5576a8\n0x5576b0"]
    BB5["Block 5\n0x5576c4\n0x5576f8"]
    BB6["Block 6\n0x5576fc\n0x557704"]
    BB7["Block 7\n0x5576b4\n0x5576c0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x557658 | 0x55766c | 0 | 2 |
| 1 | 0x557670 | 0x557690 | 1 | 2 |
| 2 | 0x557694 | 0x557698 | 1 | 2 |
| 3 | 0x55769c | 0x5576a4 | 1 | 2 |
| 4 | 0x5576a8 | 0x5576b0 | 1 | 2 |
| 5 | 0x5576c4 | 0x5576f8 | 3 | 1 |
| 6 | 0x5576fc | 0x557704 | 2 | 0 |
| 7 | 0x5576b4 | 0x5576c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x557658\n0x55766f"]
    BB1["Block 1\n0x557670\n0x557693"]
    BB2["Block 2\n0x557694\n0x55769b"]
    BB3["Block 3\n0x55769c\n0x5576a7"]
    BB4["Block 4\n0x5576a8\n0x5576b3"]
    BB5["Block 5\n0x5576b4\n0x5576c3"]
    BB6["Block 6\n0x5576c4\n0x5576fb"]
    BB7["Block 7\n0x5576fc\n0x557707"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x557658 | 0x55766f | 6 |
| 1 | 0x557670 | 0x557693 | 9 |
| 2 | 0x557694 | 0x55769b | 2 |
| 3 | 0x55769c | 0x5576a7 | 3 |
| 4 | 0x5576a8 | 0x5576b3 | 3 |
| 5 | 0x5576b4 | 0x5576c3 | 4 |
| 6 | 0x5576c4 | 0x5576fb | 14 |
| 7 | 0x5576fc | 0x557707 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5568b4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e260, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeVehicleDiedResponse["ComputeVehicleDiedResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeVehicleDiedResponse
    ComputeKnockOffBikeResponse_callee["ComputeKnockOffBikeResponse"]
    ComputeVehicleDiedResponse -->|"call"| ComputeKnockOffBikeResponse_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDiedResponse -->|"call"| operator_new_callee
    CTaskComplexDie_callee["CTaskComplexDie"]
    ComputeVehicleDiedResponse -->|"call"| CTaskComplexDie_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` | `0x5576c0` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x5576c8` | No | Yes | operator_new |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x31e260` | `0x5576f4` | No | Yes | CTaskComplexDie |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875270` | — | — | INDIRECTION | No | Yes |
| `0x8c2920` | — | — | DATA | No | Yes |
| `0x551318` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::ComputeVehicleDiedResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

