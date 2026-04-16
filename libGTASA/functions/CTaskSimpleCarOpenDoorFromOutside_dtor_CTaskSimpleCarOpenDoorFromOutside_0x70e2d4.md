# Function: `~CTaskSimpleCarOpenDoorFromOutside`

> **Qualified Name:** `CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e2d4` |
| **Signature** | `void ~CTaskSimpleCarOpenDoorFromOutside(CTaskSimpleCarOpenDoorFromOutside * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x70e2d4` .. `0x70e357` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:851
DWARF DIE: f1df23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarOpenDoorFromOutside(CTaskSimpleCarOpenDoorFromOutside * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70e2d4
 * Qualified namespace: CTaskSimpleCarOpenDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenDoorFromOutside
 * Signature: void ~CTaskSimpleCarOpenDoorFromOutside(CTaskSimpleCarOpenDoorFromOutside * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleCarOpenDoorFromOutside * | CTaskSimpleCarOpenDoorFromOutside
 * TYPE: undefined1 * | undefined1
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:851
   DWARF DIE: f1df23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskSimpleCarOpenDoorFromOutside(CTaskSimpleCarOpenDoorFromOutside * this) */

void __thiscall
CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside
          (CTaskSimpleCarOpenDoorFromOutside *this)

{
  undefined1 *puVar1;
  CVehicle *this_00;
  CPlayerPed *pCVar2;
  
                    /* Begin: inline void
                       ~CTaskSimpleCarOpenDoorFromOutside(CTaskSimpleCarOpenDoorFromOutside * this)
                        */
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarOpenDoorFromOutside_00936d00;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  if (this->m_bHasSetCanPlayerExitCarFlag != false) {
    this->m_bHasSetCanPlayerExitCarFlag = false;
    pCVar2 = FindPlayerPed(-1);
    puVar1 = &(pCVar2->super_CPed).m_nPedFlags.field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 0x4000000;
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70e2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000a0, 8)` | Store value to memory address |
| 1 | `0x70e2f4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x936d00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70e2f4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70e2f4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70e2f4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70e2f4` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 6 | `0x70e2f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x70e2f8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70e2fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x70e2fc` | **CBRANCH** | `` | `(ram, 0x70e304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70e300` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000a8, 8), (unique, 0x100000b0, 8)` | Direct function call |
| 11 | `0x70e300` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x70e300` | **CAST** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x70e304` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x70e304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70e308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x70e308` | **CBRANCH** | `` | `(ram, 0x70e31c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x70e318` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (...` | Direct function call |
| 18 | `0x70e318` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70e31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x70e31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70e320` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x70e320` | **CBRANCH** | `` | `(ram, 0x70e340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x70e328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x70e328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70e32c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x70e330` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70e330` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000068, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70e330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70e334` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 30 | `0x70e334` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x70e338` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Bitwise OR |
| 32 | `0x70e33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 33 | `0x70e33c` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x70e344` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 35 | `0x70e344` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x70e354` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x70e354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 83 | 225 | 142 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 219 | 224 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 221 | 190 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 57 | 213 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarOpenDoorFromOutside * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70e2d4 | — |
| block_1 | BlockNode | B1 | 0x70e300 | — |
| block_2 | BlockNode | B2 | 0x70e304 | — |
| block_3 | BlockNode | B3 | 0x70e30c | — |
| block_4 | BlockNode | B4 | 0x70e31c | — |
| block_5 | BlockNode | B5 | 0x70e324 | — |
| block_6 | BlockNode | B6 | 0x70e340 | — |
| stmt_0 | StmtNode | store | 0x70e2f4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70e2f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x936d00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70e2f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70e2f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70e2f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70e2f4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | load | 0x70e2f8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70e2f8 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70e2fc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x70e2fc | 9 |
| expr_19 | ExprNode | None (ram, 0x70e304, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70e300 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000a8, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70e300 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70e300 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x70e304 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70e304 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70e308 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x70e308 | 16 |
| expr_33 | ExprNode | None (ram, 0x70e31c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x70e318 | 17 |
| expr_35 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (con... | — | — |
| stmt_36 | StmtNode | assignment | 0x70e318 | 18 |
| expr_37 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_38 | StmtNode | load | 0x70e31c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70e31c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70e320 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x70e320 | 22 |
| expr_45 | ExprNode | None (ram, 0x70e340, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | store | 0x70e328 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x70e328 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_50 | StmtNode | call | 0x70e32c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x70e330 | 26 |
| expr_53 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70e330 | 27 |
| expr_55 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000068, 8), (const, 0x584, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70e330 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x70e334 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70e334 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70e338 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_64 | StmtNode | store | 0x70e33c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70e33c | 33 |
| expr_67 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | call | 0x70e344 | 34 |
| expr_69 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70e344 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x70e354 | 36 |
| expr_73 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x70e354 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70e2f4 | *((unique, 0x10000090, 8)) = (unique, 0x100000a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000a0, 8) | exact |
| 1 | 0x70e2f4 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x936d00, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x936d00, 8) | inferred |
| 2 | 0x70e2f4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70e2f4 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70e2f4 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70e2f4 | (unique, 0x100000a0, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000038, 8) | inferred |
| 6 | 0x70e2f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x70e2f8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x70e2fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70e2fc | if ((unique, 0x31600, 1)) goto (ram, 0x70e304, 1) |  | (ram, 0x70e304, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70e300 | (ram, 0x32e120, 8)((unique, 0x100000a8, 8), (unique, 0x100000b0, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000a8, 8), (unique, 0x100000b0, 8) | inferred |
| 11 | 0x70e300 | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x70e300 | (unique, 0x100000b0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x70e304 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x70e304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x70e308 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70e308 | if ((unique, 0x31600, 1)) goto (ram, 0x70e31c, 1) |  | (ram, 0x70e31c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x70e318 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000030, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000030, 8),... | inferred |
| 18 | 0x70e318 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 19 | 0x70e31c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x70e31c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 21 | 0x70e320 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x70e320 | if ((unique, 0x31500, 1)) goto (ram, 0x70e340, 1) |  | (ram, 0x70e340, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x70e328 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x70e328 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 25 | 0x70e32c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x70e330 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70e330 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x584, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000068, 8), (const, 0x584, 8) | inferred |
| 28 | 0x70e330 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 29 | 0x70e334 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 30 | 0x70e334 | (unique, 0x100000b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000b8, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x70e338 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x4000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 32 | 0x70e33c | *((unique, 0x100000c0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x4048, 8) | exact |
| 33 | 0x70e33c | (unique, 0x100000c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c0, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x70e344 | (ram, 0x330470, 8)((unique, 0x100000c8, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000c8, 8) | inferred |
| 35 | 0x70e344 | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x70e354 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x70e354 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x70e2d4\n0x70e2fc"]
    BB1["Block 1\n0x70e300\n0x70e300"]
    BB2["Block 2\n0x70e304\n0x70e308"]
    BB3["Block 3\n0x70e30c\n0x70e318"]
    BB4["Block 4\n0x70e31c\n0x70e320"]
    BB5["Block 5\n0x70e324\n0x70e33c"]
    BB6["Block 6\n0x70e340\n0x70e354"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70e2d4 | 0x70e2fc | 0 | 2 |
| 1 | 0x70e300 | 0x70e300 | 1 | 1 |
| 2 | 0x70e304 | 0x70e308 | 2 | 2 |
| 3 | 0x70e30c | 0x70e318 | 1 | 1 |
| 4 | 0x70e31c | 0x70e320 | 2 | 2 |
| 5 | 0x70e324 | 0x70e33c | 1 | 1 |
| 6 | 0x70e340 | 0x70e354 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x70e2d4\n0x70e2ff"]
    BB1["Block 1\n0x70e300\n0x70e303"]
    BB2["Block 2\n0x70e304\n0x70e30b"]
    BB3["Block 3\n0x70e30c\n0x70e31b"]
    BB4["Block 4\n0x70e31c\n0x70e323"]
    BB5["Block 5\n0x70e324\n0x70e33f"]
    BB6["Block 6\n0x70e340\n0x70e357"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70e2d4 | 0x70e2ff | 11 |
| 1 | 0x70e300 | 0x70e303 | 1 |
| 2 | 0x70e304 | 0x70e30b | 2 |
| 3 | 0x70e30c | 0x70e31b | 4 |
| 4 | 0x70e31c | 0x70e323 | 2 |
| 5 | 0x70e324 | 0x70e33f | 7 |
| 6 | 0x70e340 | 0x70e357 | 6 |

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
| parameter | this | CTaskSimpleCarOpenDoorFromOutside * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000090, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarOpenDoorFromOutside["~CTaskSimpleCarOpenDoorFromOutside"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleCarOpenDoorFromOutside -->|"call"| CleanUpOldReference_callee
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleCarOpenDoorFromOutside -->|"call"| SetFinishCallback_callee
    FindPlayerPed_callee["FindPlayerPed"]
    _CTaskSimpleCarOpenDoorFromOutside -->|"call"| FindPlayerPed_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleCarOpenDoorFromOutside -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleCarOpenDoorFromOutside -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x70e300` | No | Yes | CleanUpOldReference |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70e318` | No | Yes | SetFinishCallback |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x70e32c` | No | Yes | FindPlayerPed |
| `~CTask` | `CTask` | `0x330470` | `0x70e344` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x70e354` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880ef0` | — | — | INDIRECTION | No | Yes |
| `0x8f36b0` | — | — | DATA | No | Yes |
| `0x936d08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenDoorFromOutside()
        CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936cf0`
