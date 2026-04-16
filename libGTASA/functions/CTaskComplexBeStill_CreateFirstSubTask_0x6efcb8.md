# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexBeStill::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6efcb8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexBeStill * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeStill` |
| **Class** | `CTaskComplexBeStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6efcb8` .. `0x6efd37` |

## Function Metadata

**Comment:**

TaskBasic.cpp:286
DWARF DIE: ed1baa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexBeStill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6efcb8
 * Qualified namespace: CTaskComplexBeStill
 * Class / struct (namespace): CTaskComplexBeStill
 * Signature: CTask * CreateFirstSubTask(CTaskComplexBeStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexBeStill * | CTaskComplexBeStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:286
   DWARF DIE: ed1baa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexBeStill * this, CPed * pPed) */

CTask * __thiscall CTaskComplexBeStill::CreateFirstSubTask(CTaskComplexBeStill *this,CPed *pPed)

{
  CTaskSimpleCarDrive *this_00;
  
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined8 *)((long)&this_00->m_pTargetVehicle + 6) = 0;
    this_00->m_pTargetVehicle = (CVehicle *)0x0;
    *(undefined2 *)&this_00->m_pUtility = 1;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleStandStill_00934408;
    *(undefined4 *)((long)&this_00->m_pUtility + 4) = 0x41000000;
  }
  else {
    this_00 = CTask::operator_new(0x78);
    CTaskSimpleCarDrive::CTaskSimpleCarDrive
              (this_00,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6efcc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6efcc8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6efcc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6efccc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6efccc` | **CBRANCH** | `` | `(ram, 0x6efd0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6efccc` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x6efcd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 7 | `0x6efcdc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000095, 8)` | Direct function call |
| 8 | `0x6efcdc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6efcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x6efcf0` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6efcf0` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x6, 8)` | Integer addition |
| 12 | `0x6efcf0` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 13 | `0x6efcf0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 14 | `0x6efcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6efcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6efcfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x1, 2)` | Store value to memory address |
| 17 | `0x6efcfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6efcfc` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 19 | `0x6efd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x100000bd, 8)` | Store value to memory address |
| 20 | `0x6efd00` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x934408, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6efd00` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6efd00` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6efd00` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x6efd00` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 25 | `0x6efd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 26 | `0x6efd04` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6efd04` | **INT_ADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x6efd04` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 29 | `0x6efd04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 30 | `0x6efd08` | **BRANCH** | `` | `(ram, 0x6efd28, 1)` | Unconditional jump to target address |
| 31 | `0x6efd10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 32 | `0x6efd14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6efd14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6efd24` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 35 | `0x6efd28` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6efd2c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 37 | `0x6efd34` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000d5, 8)` | Return from current function |
| 38 | `0x6efd34` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 203 | 176 |
| this_00 | (register, 0x4000, 8) | ? | — | 74 | 167 | 93 |
| this_00 | (register, 0x4098, 8) | ? | — | 64 | 167 | 103 |
| pPed | (register, 0x4008, 8) | ? | — | 191 | 200 | 9 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexBeStill * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6efd28 | COPY@0x6efd2c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6efcb8 | — |
| block_1 | BlockNode | B1 | 0x6efd0c | — |
| block_2 | BlockNode | B2 | 0x6efcd0 | — |
| block_3 | BlockNode | B3 | 0x6efd28 | — |
| stmt_0 | StmtNode | load | 0x6efcc8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6efcc8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6efcc8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6efccc | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6efccc | 4 |
| expr_9 | ExprNode | None (ram, 0x6efd0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6efccc | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6efcd4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6efcdc | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000095, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6efcdc | 8 |
| expr_17 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x6efcf0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6efcf0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6efcf0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6efcf0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000045, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6efcf0 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6efcf8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6efcf8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6efcfc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6efcfc | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6efcfc | 18 |
| expr_37 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6efd00 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6efd00 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x934408, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6efd00 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6efd00 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6efd00 | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 8) (unique, 0x100000b5, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6efd00 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6efd04 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6efd04 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6efd04 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6efd04 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6efd04 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6efd08 | 30 |
| expr_61 | ExprNode | None (ram, 0x6efd28, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6efd10 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6efd14 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6efd14 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6efd24 | 34 |
| expr_69 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_70 | StmtNode | assignment | 0x6efd28 | 35 |
| expr_71 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6efd2c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6efd34 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6efd34 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6efcc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6efcc8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x6efcc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x1, 8) | inferred |
| 3 | 0x6efccc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6efccc | if ((unique, 0x30c00, 1)) goto (ram, 0x6efd0c, 1) |  | (ram, 0x6efd0c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6efccc | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x6efcd4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 7 | 0x6efcdc | (ram, 0x32b7f0, 8)((unique, 0x10000095, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000095, 8) | inferred |
| 8 | 0x6efcdc | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x6efcf0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 10 | 0x6efcf0 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6efcf0 | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (const, 0x6, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x6, 8) | exact |
| 12 | 0x6efcf0 | (unique, 0x1000009d, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000045, 8) | inferred |
| 13 | 0x6efcf0 | (unique, 0xcb00, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000a5, 8) | inferred |
| 14 | 0x6efcf8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x6efcf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6efcfc | *((unique, 0x100000ad, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x1, 2) | exact |
| 17 | 0x6efcfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6efcfc | (unique, 0x100000ad, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ad, 8) | (unique, 0xbe00, 8) | inferred |
| 19 | 0x6efd00 | *((unique, 0x1000008d, 8)) = (unique, 0x100000bd, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x100000bd, 8) | exact |
| 20 | 0x6efd00 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x934408, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x934408, 8) | inferred |
| 21 | 0x6efd00 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6efd00 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6efd00 | (unique, 0x10000065, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 4)) | (unique, 0x10000065, 8) | (unique, 0x100000b5, 8), (const, 0x0, 4) | inferred |
| 24 | 0x6efd00 | (unique, 0x100000bd, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000002d, 8) | inferred |
| 25 | 0x6efd04 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 26 | 0x6efd04 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6efd04 | (unique, 0x100000cd, 8) = (unique, 0x100000c5, 8) + (const, 0x4, 8) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x4, 8) | exact |
| 28 | 0x6efd04 | (unique, 0x100000c5, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100000c5, 8) | (unique, 0x1000006d, 8) | inferred |
| 29 | 0x6efd04 | (unique, 0xc000, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cd, 8) | inferred |
| 30 | 0x6efd08 | branch((ram, 0x6efd28, 1)) |  | (ram, 0x6efd28, 1) | inferred |
| 31 | 0x6efd10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 32 | 0x6efd14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6efd14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 34 | 0x6efd24 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 35 | 0x6efd28 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x6efd2c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 37 | 0x6efd34 | return (unique, 0x100000d5, 8) |  | (const, 0x0, 8), (unique, 0x100000d5, 8) | inferred |
| 38 | 0x6efd34 | (unique, 0x100000d5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6efcb8\n0x6efccc"]
    BB1["Block 1\n0x6efd0c\n0x6efd24"]
    BB2["Block 2\n0x6efcd0\n0x6efd08"]
    BB3["Block 3\n0x6efd28\n0x6efd34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6efcb8 | 0x6efccc | 0 | 2 |
| 1 | 0x6efd0c | 0x6efd24 | 1 | 1 |
| 2 | 0x6efcd0 | 0x6efd08 | 1 | 1 |
| 3 | 0x6efd28 | 0x6efd34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6efcb8\n0x6efccf"]
    BB1["Block 1\n0x6efcd0\n0x6efd0b"]
    BB2["Block 2\n0x6efd0c\n0x6efd27"]
    BB3["Block 3\n0x6efd28\n0x6efd37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6efcb8 | 0x6efccf | 6 |
| 1 | 0x6efcd0 | 0x6efd0b | 15 |
| 2 | 0x6efd0c | 0x6efd27 | 7 |
| 3 | 0x6efd28 | 0x6efd37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexBeStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000d5 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateFirstSubTask -->|"call"| CTaskSimpleCarDrive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6efcd4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6efcdc` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6efd10` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x6efd24` | No | Yes | CTaskSimpleCarDrive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f588` | — | — | INDIRECTION | No | Yes |
| `0x8ed1e0` | — | — | DATA | No | Yes |
| `0x935b48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexBeStill::CreateFirstSubTask | CTaskComplexBeStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeStill`

```mermaid
classDiagram
    class CTaskComplexBeStill {
        CTaskComplex super_CTaskComplex
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexBeStill()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935ae0`
