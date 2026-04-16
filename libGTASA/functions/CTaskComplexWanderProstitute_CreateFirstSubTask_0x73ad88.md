# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWanderProstitute::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73ad88` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWanderProstitute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderProstitute` |
| **Class** | `CTaskComplexWanderProstitute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x73ad88` .. `0x73ae07` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5198
DWARF DIE: fc8360
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWanderProstitute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73ad88
 * Qualified namespace: CTaskComplexWanderProstitute
 * Class / struct (namespace): CTaskComplexWanderProstitute
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWanderProstitute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x736d70 | CTaskComplexWander
 * TYPE: CTaskComplexWanderProstitute * | CTaskComplexWanderProstitute
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CTaskComplexWanderProstitute": ignoring overlapping field
   "m_iTimeToNextScanForPunters" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5198
   DWARF DIE: fc8360
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWanderProstitute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWanderProstitute::CreateFirstSubTask(CTaskComplexWanderProstitute *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
                    /* Begin: inline CTask * CreateFirstSubTask(CTaskComplexWander * this, CPed *
                       pPed) */
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    (*(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.super_CTaskComplex.
      super_CTask._vptr_CTask[0xf])(this,pPed);
    (*(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.super_CTaskComplex.
      super_CTask._vptr_CTask[0x10])
              (this,pPed,
               (ulong)(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_iDir,
               &(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_LastNode,
               &(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_NextNode);
    iSubTaskType = 900;
  }
  else {
    iSubTaskType = 0x2c0;
  }
  pCVar1 = CTaskComplexWander::CreateSubTask((CTaskComplexWander *)this,pPed,iSubTaskType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73ad9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73ad9c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73ad9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73ada4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x73ada4` | **CBRANCH** | `` | `(ram, 0x73adec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73ada4` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x73adac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 7 | `0x73adac` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73adac` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73adac` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73adac` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000054, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73adac` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73adac` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73adac` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73adac` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73adb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x73adb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x73adbc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x73adc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 19 | `0x73adc4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73adc4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73adc4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73adc4` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x10000084, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73adc4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73adc4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73adc4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73adc4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73add4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x73add4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x73add8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 30 | `0x73add8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x73add8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73add8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73add8` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x100000ac, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73ade0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 35 | `0x73ade4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 36 | `0x73ade8` | **BRANCH** | `` | `(ram, 0x73adf0, 1)` | Unconditional jump to target address |
| 37 | `0x73adec` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 38 | `0x73adf0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x73ae04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x736d70, 8), (unique, 0x10000114, 8), (register, 0x4008, 8), (...` | Direct function call |
| 40 | `0x73ae04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x73ae04` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 42 | 204 | 162 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 78 | 152 | 74 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 150 | 152 | 2 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 151 | 152 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 42 | 174 | 132 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderProstitute * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWanderProstitute * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4010, 4) | 0x73adf0 | CALL@0x73ae04 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73ad88 | — |
| block_1 | BlockNode | B1 | 0x73adec | — |
| block_2 | BlockNode | B2 | 0x73ada8 | — |
| block_3 | BlockNode | B3 | 0x73adf0 | — |
| stmt_0 | StmtNode | load | 0x73ad9c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73ad9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73ad9c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000024, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73ada4 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x73ada4 | 4 |
| expr_9 | ExprNode | None (ram, 0x73adec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x73ada4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x73adac | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73adac | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73adac | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73adac | 9 |
| expr_19 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73adac | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000054, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73adac | 11 |
| expr_23 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73adac | 12 |
| expr_25 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73adac | 13 |
| expr_27 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73adac | 14 |
| expr_29 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x73adb8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73adb8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x73adbc | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | load | 0x73adc4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73adc4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73adc4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73adc4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73adc4 | 22 |
| expr_45 | ExprNode | (register, 0x4020, 8) (unique, 0x10000084, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73adc4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73adc4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73adc4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73adc4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x73add4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73add4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x73add8 | 29 |
| expr_59 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73add8 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 8) (unique, 0x49f00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x73add8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73add8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73add8 | 33 |
| expr_67 | ExprNode | (register, 0x4028, 8) (unique, 0x100000ac, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | call | 0x73ade0 | 34 |
| expr_69 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_70 | StmtNode | assignment | 0x73ade4 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 4) (const, 0x384, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x73ade8 | 36 |
| expr_73 | ExprNode | None (ram, 0x73adf0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x73adec | 37 |
| expr_75 | ExprNode | (register, 0x4010, 4) (const, 0x2c0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x73adf0 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | call | 0x73ae04 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x736d70, 8), (unique, 0x10000114, 8), (register,... | — | — |
| stmt_80 | StmtNode | return | 0x73ae04 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73ae04 | 41 |
| expr_83 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73ad9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73ad9c | (unique, 0x10000024, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x73ad9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000024, 8), (const, 0x1, 8) | inferred |
| 3 | 0x73ada4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 4 | 0x73ada4 | if ((unique, 0x30c00, 1)) goto (ram, 0x73adec, 1) |  | (ram, 0x73adec, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x73ada4 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x73adac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 7 | 0x73adac | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73adac | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73adac | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73adac | (register, 0x40a8, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x24, 8)) | (register, 0x40a8, 8) | (unique, 0x10000054, 8), (const, 0x24, 8) | inferred |
| 11 | 0x73adac | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73adac | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73adac | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73adac | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73adb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x73adb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 17 | 0x73adbc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x73adc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 19 | 0x73adc4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73adc4 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73adc4 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73adc4 | (register, 0x4020, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x28, 8)) | (register, 0x4020, 8) | (unique, 0x10000084, 8), (const, 0x28, 8) | inferred |
| 23 | 0x73adc4 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73adc4 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73adc4 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73adc4 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73add4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x73add4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 29 | 0x73add8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 30 | 0x73add8 | (register, 0x4010, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4010, 8) | (unique, 0x49f00, 1) | inferred |
| 31 | 0x73add8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73add8 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73add8 | (register, 0x4028, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x1c, 8)) | (register, 0x4028, 8) | (unique, 0x100000ac, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x73ade0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8), (register, 0x4020, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 35 | 0x73ade4 | (register, 0x4010, 4) = copy((const, 0x384, 4)) | (register, 0x4010, 4) | (const, 0x384, 4) | inferred |
| 36 | 0x73ade8 | branch((ram, 0x73adf0, 1)) |  | (ram, 0x73adf0, 1) | inferred |
| 37 | 0x73adec | (register, 0x4010, 4) = copy((const, 0x2c0, 4)) | (register, 0x4010, 4) | (const, 0x2c0, 4) | inferred |
| 38 | 0x73adf0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 39 | 0x73ae04 | (register, 0x4000, 8) = (ram, 0x736d70, 8)((unique, 0x10000114, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x736d70, 8), (unique, 0x10000114, 8), (register, 0x4008, 8),... | inferred |
| 40 | 0x73ae04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x73ae04 | (unique, 0x10000114, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x73ad88\n0x73ada4"]
    BB1["Block 1\n0x73adec\n0x73adec"]
    BB2["Block 2\n0x73ada8\n0x73ade8"]
    BB3["Block 3\n0x73adf0\n0x73ae04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73ad88 | 0x73ada4 | 0 | 2 |
| 1 | 0x73adec | 0x73adec | 1 | 1 |
| 2 | 0x73ada8 | 0x73ade8 | 1 | 1 |
| 3 | 0x73adf0 | 0x73ae04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x73ad88\n0x73ada7"]
    BB1["Block 1\n0x73ada8\n0x73adeb"]
    BB2["Block 2\n0x73adec\n0x73adef"]
    BB3["Block 3\n0x73adf0\n0x73ae07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73ad88 | 0x73ada7 | 8 |
| 1 | 0x73ada8 | 0x73adeb | 17 |
| 2 | 0x73adec | 0x73adef | 1 |
| 3 | 0x73adf0 | 0x73ae07 | 6 |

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
| parameter | this | CTaskComplexWanderProstitute * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x736d70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73adbc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73ade0` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` | `0x73ae04` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c88` | — | — | INDIRECTION | No | Yes |
| `0x8fafd0` | — | — | DATA | No | Yes |
| `0x939500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderProstitute::CreateFirstSubTask | CTaskComplexWanderProstitute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderProstitute`

```mermaid
classDiagram
    class CTaskComplexWanderProstitute {
        CTaskComplexWanderStandard super_CTaskComplexWanderStandard
        uint32 m_iTimeToNextScanForPunters
        CTaskComplexWanderProstitute()
        virtual CreateFirstSubTask()
        virtual ScanForStuff()
        virtual ~CTaskComplexWanderProstitute()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939498`
