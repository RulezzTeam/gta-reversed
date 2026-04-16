# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexShuffleSeats::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x708470` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexShuffleSeats` |
| **Class** | `CTaskComplexShuffleSeats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x708470` .. `0x7084ef` |

## Function Metadata

**Comment:**

TaskCar.cpp:8615
DWARF DIE: f09ede
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x708470
 * Qualified namespace: CTaskComplexShuffleSeats
 * Class / struct (namespace): CTaskComplexShuffleSeats
 * Signature: CTask * ControlSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsVehicleHealthy @ 0x328600 | CCarEnterExit
 * CALLEE: IsPedHealthy @ 0x330f20 | CCarEnterExit
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexShuffleSeats * | CTaskComplexShuffleSeats
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8615
   DWARF DIE: f09ede
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexShuffleSeats * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexShuffleSeats::ControlSubTask(CTaskComplexShuffleSeats *this,CPed *pPed)

{
  bool bVar1;
  CTask *pCVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pReturnSubTask@[???] */
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  (*pCVar3->_vptr_CTask[5])(pCVar3);
  if (((this->m_pTargetVehicle == (CVehicle *)0x0) ||
      (bVar1 = CCarEnterExit::IsVehicleHealthy(this->m_pTargetVehicle), !bVar1)) ||
     (bVar1 = CCarEnterExit::IsPedHealthy(pPed), !bVar1)) {
    pCVar2 = (this->super_CTaskComplex).m_pSubTask;
    this->m_bIsAborting = true;
    (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,0,0);
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x708484` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x708484` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x708484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000025, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70848c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 4 | `0x70848c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x708494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x708494` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x708498` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x70849c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x70849c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7084a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x7084a0` | **CBRANCH** | `` | `(ram, 0x7084b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7084a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328600, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x7084a8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 14 | `0x7084a8` | **CBRANCH** | `` | `(ram, 0x7084b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7084b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f20, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x7084b4` | **CBRANCH** | `` | `(ram, 0x7084dc, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7084b4` | **BOOL_NEGATE** | `(unique, 0x10000024, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 18 | `0x7084b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7084b8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7084b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7084c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x7084c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7084c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 24 | `0x7084c8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7084d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7084d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7084d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 28 | `0x7084dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 29 | `0x7084ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | ? | — | 24 | 227 | 203 |
| this | (register, 0x4000, 8) | ? | — | 225 | 231 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 42 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 224 | 177 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 54 | 232 | 178 |
| pPed | (register, 0x4008, 8) | ? | — | 47 | 69 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexShuffleSeats * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexShuffleSeats * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x708470 | — |
| block_1 | BlockNode | B1 | 0x7084a4 | — |
| block_2 | BlockNode | B2 | 0x7084ac | — |
| block_3 | BlockNode | B3 | 0x7084b8 | — |
| block_4 | BlockNode | B4 | 0x7084dc | — |
| stmt_0 | StmtNode | load | 0x708484 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x708484 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x708484 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000025, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70848c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70848c | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x708494 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x708494 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x708498 | 7 |
| expr_15 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | load | 0x70849c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70849c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7084a0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7084a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7084b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7084a4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x328600, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7084a8 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7084a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x7084b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | call | 0x7084b0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x330f20, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7084b4 | 16 |
| expr_33 | ExprNode | None (ram, 0x7084dc, 1), (unique, 0x10000024, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7084b4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000024, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7084b8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7084b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7084b8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7084c0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7084c0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7084c8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7084c8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7084d4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7084d4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7084d8 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_56 | StmtNode | assignment | 0x7084dc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | return | 0x7084ec | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x708484 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x708484 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x708484 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000025, 8), (const, 0x10, 8) | inferred |
| 3 | 0x70848c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 4 | 0x70848c | (unique, 0x10000035, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x708494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x708494 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x708498 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x70849c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x70849c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7084a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7084a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7084b8, 1) |  | (ram, 0x7084b8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7084a4 | (register, 0x4000, 1) = (ram, 0x328600, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328600, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x7084a8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x7084a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7084b8, 1) |  | (ram, 0x7084b8, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x7084b0 | (register, 0x4000, 1) = (ram, 0x330f20, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330f20, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x7084b4 | if ((unique, 0x10000024, 1)) goto (ram, 0x7084dc, 1) |  | (ram, 0x7084dc, 1), (unique, 0x10000024, 1) | inferred |
| 17 | 0x7084b4 | (unique, 0x10000024, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000024, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x7084b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7084b8 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7084b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x10, 8) | inferred |
| 21 | 0x7084c0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x7084c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 23 | 0x7084c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 24 | 0x7084c8 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7084d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7084d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7084d8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 28 | 0x7084dc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 29 | 0x7084ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x708470\n0x7084a0"]
    BB1["Block 1\n0x7084a4\n0x7084a8"]
    BB2["Block 2\n0x7084ac\n0x7084b4"]
    BB3["Block 3\n0x7084b8\n0x7084d8"]
    BB4["Block 4\n0x7084dc\n0x7084ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x708470 | 0x7084a0 | 0 | 2 |
| 1 | 0x7084a4 | 0x7084a8 | 1 | 2 |
| 2 | 0x7084ac | 0x7084b4 | 1 | 2 |
| 3 | 0x7084b8 | 0x7084d8 | 3 | 1 |
| 4 | 0x7084dc | 0x7084ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x708470\n0x7084a3"]
    BB1["Block 1\n0x7084a4\n0x7084ab"]
    BB2["Block 2\n0x7084ac\n0x7084b7"]
    BB3["Block 3\n0x7084b8\n0x7084db"]
    BB4["Block 4\n0x7084dc\n0x7084ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x708470 | 0x7084a3 | 13 |
| 1 | 0x7084a4 | 0x7084ab | 2 |
| 2 | 0x7084ac | 0x7084b7 | 3 |
| 3 | 0x7084b8 | 0x7084db | 9 |
| 4 | 0x7084dc | 0x7084ef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexShuffleSeats * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328600, 8) |
| call_arg | callee: (ram, 0x330f20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsVehicleHealthy_callee["IsVehicleHealthy"]
    ControlSubTask -->|"call"| IsVehicleHealthy_callee
    IsPedHealthy_callee["IsPedHealthy"]
    ControlSubTask -->|"call"| IsPedHealthy_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x708498` | Yes | No |  |
| `IsVehicleHealthy` | `CCarEnterExit` | `0x328600` | `0x7084a4` | No | Yes | IsVehicleHealthy |
| `IsPedHealthy` | `CCarEnterExit` | `0x330f20` | `0x7084b0` | No | Yes | IsPedHealthy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7084d8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b40` | — | — | INDIRECTION | No | Yes |
| `0x8f2748` | — | — | DATA | No | Yes |
| `0x936a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexShuffleSeats::ControlSubTask | CTaskComplexShuffleSeats | WRITE | Yes | Yes |

## Class Context: `CTaskComplexShuffleSeats`

```mermaid
classDiagram
    class CTaskComplexShuffleSeats {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iStartDoor
        int m_iDestinationDoor
        CVector m_vTargetDoorPos
        CTaskComplexShuffleSeats()
        CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9369a8`
