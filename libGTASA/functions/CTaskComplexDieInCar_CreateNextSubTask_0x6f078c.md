# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexDieInCar::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f078c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexDieInCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDieInCar` |
| **Class** | `CTaskComplexDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6f078c` .. `0x6f07ff` |

## Function Metadata

**Comment:**

TaskBasic.cpp:649
DWARF DIE: ed303d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDieInCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f078c
 * Qualified namespace: CTaskComplexDieInCar
 * Class / struct (namespace): CTaskComplexDieInCar
 * Signature: CTask * CreateNextSubTask(CTaskComplexDieInCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x6f052c | CTaskComplexDieInCar
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDieInCar * | CTaskComplexDieInCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:649
   DWARF DIE: ed303d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDieInCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexDieInCar::CreateNextSubTask(CTaskComplexDieInCar *this,CPed *pPed)

{
  uint uVar1;
  CTask *pCVar2;
  int iSubTaskType;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  uVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (uVar1 == 0xd6) {
    iSubTaskType = 0x516;
  }
  else {
    if (uVar1 != 0x2c1) {
      return (CTask *)0x0;
    }
    iSubTaskType = 0x516;
    if ((pPed->m_pMyVehicle != (CVehicle *)0x0) &&
       (iSubTaskType = 0x516, ((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
      iSubTaskType = 0xd6;
    }
  }
  pCVar2 = CreateSubTask((CTaskComplexDieInCar *)(ulong)uVar1,iSubTaskType,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0798` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f0798` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000025, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f07a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 4 | `0x6f07a0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f07a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f07a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f07a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f07a8` | **INT_ZEXT** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6f07a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 10 | `0x6f07ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd6, 4)` | Integer equality comparison (==) |
| 11 | `0x6f07b0` | **CBRANCH** | `` | `(ram, 0x6f07dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f07b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c1, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6f07b8` | **CBRANCH** | `` | `(ram, 0x6f07f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f07bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f07bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f07c0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 17 | `0x6f07c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6f07c4` | **CBRANCH** | `` | `(ram, 0x6f07e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6f07c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6f07c8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f07c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000045, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f07cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x6f07cc` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x6f07d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6f07d4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 26 | `0x6f07d4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd6, 4)` | Direct copy/assignment of a value |
| 27 | `0x6f07dc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 28 | `0x6f07e0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6f07ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f052c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 30 | `0x6f07ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x6f07f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x6f07fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 80 | 162 | 82 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 162 | 164 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 162 | 163 | 1 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 146 | 162 | 16 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 154 | 162 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 144 | 119 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 80 | 81 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 80 | 178 | 98 |
| this | (register, 0x4000, 8) | ? | — | 174 | 174 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDieInCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexDieInCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x6f07e0 | CALL@0x6f07ec |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f078c | — |
| block_1 | BlockNode | B1 | 0x6f07dc | — |
| block_2 | BlockNode | B2 | 0x6f07b4 | — |
| block_3 | BlockNode | B3 | 0x6f07f0 | — |
| block_4 | BlockNode | B4 | 0x6f07bc | — |
| block_5 | BlockNode | B5 | 0x6f07c8 | — |
| block_6 | BlockNode | B6 | 0x6f07d4 | — |
| block_7 | BlockNode | B7 | 0x6f07e0 | — |
| stmt_0 | StmtNode | load | 0x6f0798 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0798 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f0798 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000025, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f07a0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f07a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f07a4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f07a4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f07a8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f07a8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f07a8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f07ac | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd6, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f07b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f07dc, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f07b4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f07b8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f07f0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6f07bc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f07bc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f07c0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f07c4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6f07c4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6f07e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6f07c8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f07c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f07c8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000045, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f07cc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f07cc | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6f07d4 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f07d4 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f07d4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (const, 0xd6, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f07dc | 27 |
| expr_55 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f07e0 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_58 | StmtNode | call | 0x6f07ec | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x6f052c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_60 | StmtNode | return | 0x6f07ec | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f07f4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6f07fc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0798 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f0798 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f0798 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000025, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f07a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 4 | 0x6f07a0 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f07a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f07a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f07a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f07a8 | (unique, 0x1000006d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000006d, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x6f07a8 | (register, 0x4000, 8) = cast((unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (unique, 0x1000006d, 8) | inferred |
| 10 | 0x6f07ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd6, 4) | inferred |
| 11 | 0x6f07b0 | if ((register, 0x108, 1)) goto (ram, 0x6f07dc, 1) |  | (ram, 0x6f07dc, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f07b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c1, 4) | inferred |
| 13 | 0x6f07b8 | if ((register, 0x108, 1)) goto (ram, 0x6f07f0, 1) |  | (ram, 0x6f07f0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f07bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f07bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 16 | 0x6f07c0 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 17 | 0x6f07c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f07c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f07e0, 1) |  | (ram, 0x6f07e0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6f07c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6f07c8 | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 21 | 0x6f07c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000045, 8), (const, 0x1, 8) | inferred |
| 22 | 0x6f07cc | (register, 0x108, 1) = int_notequal((unique, 0x10000022, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 23 | 0x6f07cc | (unique, 0x10000022, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 24 | 0x6f07d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6f07d4 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 26 | 0x6f07d4 | (register, 0x4040, 4) = copy((const, 0xd6, 4)) | (register, 0x4040, 4) | (const, 0xd6, 4) | inferred |
| 27 | 0x6f07dc | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 28 | 0x6f07e0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 29 | 0x6f07ec | (register, 0x4000, 8) = (ram, 0x6f052c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6f052c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 30 | 0x6f07ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x6f07f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x6f07fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f078c\n0x6f07b0"]
    BB1["Block 1\n0x6f07dc\n0x6f07dc"]
    BB2["Block 2\n0x6f07b4\n0x6f07b8"]
    BB3["Block 3\n0x6f07f0\n0x6f07fc"]
    BB4["Block 4\n0x6f07bc\n0x6f07c4"]
    BB5["Block 5\n0x6f07c8\n0x6f07d4"]
    BB6["Block 6\n0x6f07d4\n0x6f07d4"]
    BB7["Block 7\n0x6f07e0\n0x6f07ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f078c | 0x6f07b0 | 0 | 2 |
| 1 | 0x6f07dc | 0x6f07dc | 1 | 1 |
| 2 | 0x6f07b4 | 0x6f07b8 | 1 | 2 |
| 3 | 0x6f07f0 | 0x6f07fc | 1 | 0 |
| 4 | 0x6f07bc | 0x6f07c4 | 1 | 2 |
| 5 | 0x6f07c8 | 0x6f07d4 | 1 | 2 |
| 6 | 0x6f07d4 | 0x6f07d4 | 1 | 1 |
| 7 | 0x6f07e0 | 0x6f07ec | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f078c\n0x6f07b3"]
    BB1["Block 1\n0x6f07b4\n0x6f07bb"]
    BB2["Block 2\n0x6f07bc\n0x6f07c7"]
    BB3["Block 3\n0x6f07c8\n0x6f07db"]
    BB4["Block 4\n0x6f07dc\n0x6f07df"]
    BB5["Block 5\n0x6f07e0\n0x6f07ef"]
    BB6["Block 6\n0x6f07f0\n0x6f07ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f078c | 0x6f07b3 | 10 |
| 1 | 0x6f07b4 | 0x6f07bb | 2 |
| 2 | 0x6f07bc | 0x6f07c7 | 3 |
| 3 | 0x6f07c8 | 0x6f07db | 5 |
| 4 | 0x6f07dc | 0x6f07df | 1 |
| 5 | 0x6f07e0 | 0x6f07ef | 4 |
| 6 | 0x6f07f0 | 0x6f07ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDieInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6f052c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f07a8` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexDieInCar` | `0x6f052c` | `0x6f07ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f630` | — | — | INDIRECTION | No | Yes |
| `0x8ed488` | — | — | DATA | No | Yes |
| `0x9346c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDieInCar::CreateNextSubTask | CTaskComplexDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDieInCar`

```mermaid
classDiagram
    class CTaskComplexDieInCar {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        CTaskTimer m_pauseTimer
        CTaskComplexDieInCar()
        CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        PreparePedVehicleForPedDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934668`
