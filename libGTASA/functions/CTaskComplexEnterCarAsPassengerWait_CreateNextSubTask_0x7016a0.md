# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7016a0` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x7016a0` .. `0x70177b` |

## Function Metadata

**Comment:**

TaskCar.cpp:3989
DWARF DIE: f018c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7016a0
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: CTask * CreateNextSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x70177c | CTaskComplexEnterCarAsPassengerWait
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3989
   DWARF DIE: f018c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEnterCarAsPassengerWait * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexEnterCarAsPassengerWait::CreateNextSubTask
          (CTaskComplexEnterCarAsPassengerWait *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  int iSubTaskType;
  CPed *pCVar3;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
LAB_0070173c:
    iSubTaskType = 0x516;
  }
  else {
    iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar1 < 0x2cf) {
      if (iVar1 != 0xf4) {
        if (iVar1 != 0x2c8) {
          return (CTask *)0x0;
        }
        if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
          iVar1 = this->m_iEnterCarFails;
          this->m_iEnterCarFails = iVar1 + 1;
          iSubTaskType = 0x516;
          if ((iVar1 < 0xf) && (iSubTaskType = 0x516, this->m_pTargetVehicle != (CVehicle *)0x0)) {
            iSubTaskType = 0xf4;
          }
          goto LAB_00701758;
        }
        goto LAB_0070173c;
      }
LAB_00701744:
      pCVar3 = (CPed *)this->m_pTargetVehicle;
      iVar1 = 0x2c8;
    }
    else {
      if (iVar1 == 0x2cf) goto LAB_0070173c;
      if (iVar1 == 0x341) goto LAB_00701744;
      if (iVar1 != 0x387) {
        return (CTask *)0x0;
      }
      pCVar3 = this->m_pWaitForPed;
      iVar1 = 0x341;
    }
    iSubTaskType = 0x516;
    if (pCVar3 != (CPed *)0x0) {
      iSubTaskType = iVar1;
    }
  }
LAB_00701758:
  pCVar2 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7016b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7016b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7016b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x7016b8` | **CBRANCH** | `` | `(ram, 0x70173c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7016bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7016bc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7016bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7016c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 8 | `0x7016c0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7016c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7016c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7016c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x7016d0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 13 | `0x7016d0` | **CBRANCH** | `` | `(ram, 0x7016f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7016d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 15 | `0x7016d8` | **CBRANCH** | `` | `(ram, 0x70173c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7016dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x341, 4)` | Integer equality comparison (==) |
| 17 | `0x7016e0` | **CBRANCH** | `` | `(ram, 0x701744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7016e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 19 | `0x7016e8` | **CBRANCH** | `` | `(ram, 0x70176c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7016ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7016ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7016f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x341, 4)` | Direct copy/assignment of a value |
| 23 | `0x7016f4` | **BRANCH** | `` | `(ram, 0x70174c, 1)` | Unconditional jump to target address |
| 24 | `0x7016f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer inequality comparison (!=) |
| 25 | `0x7016fc` | **CBRANCH** | `` | `(ram, 0x701744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x701700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c8, 4)` | Integer inequality comparison (!=) |
| 27 | `0x701704` | **CBRANCH** | `` | `(ram, 0x70176c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x701708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x701708` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x701708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000074, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70170c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x70170c` | **CBRANCH** | `` | `(ram, 0x70173c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70170c` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x701710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x701710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x701714` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 37 | `0x701718` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x701720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 39 | `0x701720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x701724` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 41 | `0x701724` | **CBRANCH** | `` | `(ram, 0x701758, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x701724` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 43 | `0x701728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x701728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70172c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x701734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x701734` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 48 | `0x701734` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf4, 4)` | Direct copy/assignment of a value |
| 49 | `0x701734` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 50 | `0x701734` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 51 | `0x70173c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 52 | `0x701740` | **BRANCH** | `` | `(ram, 0x701758, 1)` | Unconditional jump to target address |
| 53 | `0x701740` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 54 | `0x701744` | **LOAD** | `(unique, 0x100000d4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x701744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x701744` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 57 | `0x701748` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c8, 4)` | Direct copy/assignment of a value |
| 58 | `0x70174c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x70174c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x70174c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x701754` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x701754` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 63 | `0x701754` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 64 | `0x701754` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 65 | `0x701758` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (unique, 0x100000c4...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x701768` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x70177c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 67 | `0x701768` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x701770` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x701770` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x701778` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x701778` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 170 | 194 | 24 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 154 | 121 |
| iVar1 | (register, 0x4048, 4) | ? | — | 404 | 448 | 44 |
| iVar1 | (register, 0x4048, 4) | ? | — | 402 | 404 | 2 |
| iVar1 | (register, 0x4048, 4) | ? | — | 403 | 404 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 115 | 116 | 1 |
| iSubTaskType | (unique, 0x100000bc, 4) | ? | — | 397 | 443 | 46 |
| iSubTaskType | (unique, 0x100000c0, 4) | ? | — | 397 | 444 | 47 |
| iSubTaskType | (unique, 0x100000c4, 4) | ? | — | 397 | 445 | 48 |
| iSubTaskType | (unique, 0x100000c8, 4) | ? | — | 397 | 446 | 49 |
| iSubTaskType | (unique, 0x100000cc, 4) | ? | — | 397 | 447 | 50 |
| iSubTaskType | (unique, 0x100000d0, 4) | ? | — | 397 | 448 | 51 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 115 | 397 | 282 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 90 | 372 | 282 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 82 | 372 | 290 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 372 | 449 | 77 |
| this | (register, 0x4000, 8) | ? | — | 115 | 437 | 322 |
| pPed | (register, 0x4008, 8) | ? | — | 115 | 432 | 317 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerWait * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexEnterCarAsPassengerWait * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 4) | 0x70174c | COPY@0x701754 |
| iSubTaskType | (register, 0x4008, 4) | 0x701758 | CALL@0x701768 |
| pCVar3 | (register, 0x4040, 8) | 0x70174c | INT_NOTEQUAL@0x70174c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 48

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7016a0 | — |
| block_1 | BlockNode | B1 | 0x7016bc | — |
| block_2 | BlockNode | B2 | 0x7016f8 | — |
| block_3 | BlockNode | B3 | 0x701700 | — |
| block_4 | BlockNode | B4 | 0x70176c | — |
| block_5 | BlockNode | B5 | 0x701708 | — |
| block_6 | BlockNode | B6 | 0x701710 | — |
| block_7 | BlockNode | B7 | 0x701728 | — |
| block_8 | BlockNode | B8 | 0x701734 | — |
| block_9 | BlockNode | B9 | 0x7016d4 | — |
| block_10 | BlockNode | B10 | 0x70173c | — |
| block_11 | BlockNode | B11 | 0x7016dc | — |
| block_12 | BlockNode | B12 | 0x701744 | — |
| block_13 | BlockNode | B13 | 0x7016e4 | — |
| block_14 | BlockNode | B14 | 0x70176c | — |
| block_15 | BlockNode | B15 | 0x7016ec | — |
| block_16 | BlockNode | B16 | 0x70174c | — |
| block_17 | BlockNode | B17 | 0x701754 | — |
| block_18 | BlockNode | B18 | 0x701758 | — |
| stmt_0 | StmtNode | load | 0x7016b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7016b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7016b8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7016b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x70173c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7016bc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7016bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7016bc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7016c0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7016c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7016c4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7016c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7016c8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7016d0 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7016d0 | 13 |
| expr_27 | ExprNode | None (ram, 0x7016f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7016d4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7016d8 | 15 |
| expr_31 | ExprNode | None (ram, 0x70173c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7016dc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x341, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7016e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x701744, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7016e4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7016e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x70176c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7016ec | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7016ec | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7016f0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x341, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7016f4 | 23 |
| expr_47 | ExprNode | None (ram, 0x70174c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7016f8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf4, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7016fc | 25 |
| expr_51 | ExprNode | None (ram, 0x701744, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x701700 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c8, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x701704 | 27 |
| expr_55 | ExprNode | None (ram, 0x70176c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x701708 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x701708 | 29 |
| expr_59 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x701708 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000074, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70170c | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x70170c | 32 |
| expr_65 | ExprNode | None (ram, 0x70173c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x70170c | 33 |
| expr_67 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | load | 0x701710 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x701710 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x701714 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x701718 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | store | 0x701720 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x701720 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x701724 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x701724 | 41 |
| expr_83 | ExprNode | None (ram, 0x701758, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x701724 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c0, 4) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | load | 0x701728 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x701728 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70172c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x701734 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x701734 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x701734 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (const, 0xf4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x701734 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c4, 4) (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x701734 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c8, 4) (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x70173c | 51 |
| expr_103 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x701740 | 52 |
| expr_105 | ExprNode | None (ram, 0x701758, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x701740 | 53 |
| expr_107 | ExprNode | (unique, 0x100000bc, 4) (register, 0x4008, 4) | — | — |
| stmt_108 | StmtNode | load | 0x701744 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x701744 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x701744 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x701748 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (const, 0x2c8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x70174c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70174c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70174c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x701754 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x701754 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (const, 0x516, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x701754 | 63 |
| expr_127 | ExprNode | (unique, 0x100000cc, 4) (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x701754 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d0, 4) (register, 0x4048, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x701758 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 4) (unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (uniq... | — | — |
| stmt_132 | StmtNode | call | 0x701768 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x70177c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_134 | StmtNode | return | 0x701768 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x701770 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x701770 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | return | 0x701778 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | return | 0x701778 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7016b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7016b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7016b8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7016b8 | if ((unique, 0x31600, 1)) goto (ram, 0x70173c, 1) |  | (ram, 0x70173c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7016bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7016bc | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7016bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x10, 8) | inferred |
| 7 | 0x7016c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 8 | 0x7016c0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7016c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7016c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7016c8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x7016d0 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x2cf, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 13 | 0x7016d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7016f8, 1) |  | (ram, 0x7016f8, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x7016d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 15 | 0x7016d8 | if ((register, 0x108, 1)) goto (ram, 0x70173c, 1) |  | (ram, 0x70173c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7016dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x341, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x341, 4) | inferred |
| 17 | 0x7016e0 | if ((register, 0x108, 1)) goto (ram, 0x701744, 1) |  | (ram, 0x701744, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7016e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 19 | 0x7016e8 | if ((register, 0x108, 1)) goto (ram, 0x70176c, 1) |  | (ram, 0x70176c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7016ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7016ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x7016f0 | (register, 0x4048, 4) = copy((const, 0x341, 4)) | (register, 0x4048, 4) | (const, 0x341, 4) | inferred |
| 23 | 0x7016f4 | branch((ram, 0x70174c, 1)) |  | (ram, 0x70174c, 1) | inferred |
| 24 | 0x7016f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 25 | 0x7016fc | if ((register, 0x108, 1)) goto (ram, 0x701744, 1) |  | (ram, 0x701744, 1), (register, 0x108, 1) | inferred |
| 26 | 0x701700 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c8, 4) | inferred |
| 27 | 0x701704 | if ((register, 0x108, 1)) goto (ram, 0x70176c, 1) |  | (ram, 0x70176c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x701708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x701708 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 30 | 0x701708 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000074, 8), (const, 0x1, 8) | inferred |
| 31 | 0x70170c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 32 | 0x70170c | if ((unique, 0x30c00, 1)) goto (ram, 0x70173c, 1) |  | (ram, 0x70173c, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x70170c | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 34 | 0x701710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x701710 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x701714 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 37 | 0x701718 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 38 | 0x701720 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 39 | 0x701720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x701724 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 41 | 0x701724 | if ((unique, 0x2800, 1)) goto (ram, 0x701758, 1) |  | (ram, 0x701758, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x701724 | (unique, 0x100000c0, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000c0, 4) | (register, 0x4008, 4) | inferred |
| 43 | 0x701728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x701728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x70172c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x701734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x701734 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 48 | 0x701734 | (register, 0x4040, 4) = copy((const, 0xf4, 4)) | (register, 0x4040, 4) | (const, 0xf4, 4) | inferred |
| 49 | 0x701734 | (unique, 0x100000c4, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000c4, 4) | (register, 0x4008, 4) | inferred |
| 50 | 0x701734 | (unique, 0x100000c8, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000c8, 4) | (register, 0x4040, 4) | inferred |
| 51 | 0x70173c | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 52 | 0x701740 | branch((ram, 0x701758, 1)) |  | (ram, 0x701758, 1) | inferred |
| 53 | 0x701740 | (unique, 0x100000bc, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000bc, 4) | (register, 0x4008, 4) | inferred |
| 54 | 0x701744 | (unique, 0x100000d4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x701744 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x701744 | (register, 0x4040, 8) = cast((unique, 0x100000d4, 8)) | (register, 0x4040, 8) | (unique, 0x100000d4, 8) | inferred |
| 57 | 0x701748 | (register, 0x4048, 4) = copy((const, 0x2c8, 4)) | (register, 0x4048, 4) | (const, 0x2c8, 4) | inferred |
| 58 | 0x70174c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x70174c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x70174c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 61 | 0x701754 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x701754 | (register, 0x4040, 4) = copy((const, 0x516, 4)) | (register, 0x4040, 4) | (const, 0x516, 4) | inferred |
| 63 | 0x701754 | (unique, 0x100000cc, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000cc, 4) | (register, 0x4040, 4) | inferred |
| 64 | 0x701754 | (unique, 0x100000d0, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000d0, 4) | (register, 0x4048, 4) | inferred |
| 65 | 0x701758 | (register, 0x4008, 4) = phi((unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (unique, 0x100000d0, 4)) | (register, 0x4008, 4) | (unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (unique, 0x100000... | inferred |
| 66 | 0x701768 | (register, 0x4000, 8) = (ram, 0x70177c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x70177c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 67 | 0x701768 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x701770 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x701770 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x701778 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x701778 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7016a0\n0x7016b8"]
    BB1["Block 1\n0x7016bc\n0x7016d0"]
    BB2["Block 2\n0x7016f8\n0x7016fc"]
    BB3["Block 3\n0x701700\n0x701704"]
    BB4["Block 4\n0x70176c\n0x701778"]
    BB5["Block 5\n0x701708\n0x70170c"]
    BB6["Block 6\n0x701710\n0x701724"]
    BB7["Block 7\n0x701728\n0x701734"]
    BB8["Block 8\n0x701734\n0x701734"]
    BB9["Block 9\n0x7016d4\n0x7016d8"]
    BB10["Block 10\n0x70173c\n0x701740"]
    BB11["Block 11\n0x7016dc\n0x7016e0"]
    BB12["Block 12\n0x701744\n0x701748"]
    BB13["Block 13\n0x7016e4\n0x7016e8"]
    BB14["Block 14\n0x70176c\n0x701778"]
    BB15["Block 15\n0x7016ec\n0x7016f4"]
    BB16["Block 16\n0x70174c\n0x701754"]
    BB17["Block 17\n0x701754\n0x701754"]
    BB18["Block 18\n0x701758\n0x701768"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7016a0 | 0x7016b8 | 0 | 2 |
| 1 | 0x7016bc | 0x7016d0 | 1 | 2 |
| 2 | 0x7016f8 | 0x7016fc | 1 | 2 |
| 3 | 0x701700 | 0x701704 | 1 | 2 |
| 4 | 0x70176c | 0x701778 | 1 | 0 |
| 5 | 0x701708 | 0x70170c | 1 | 2 |
| 6 | 0x701710 | 0x701724 | 1 | 2 |
| 7 | 0x701728 | 0x701734 | 1 | 2 |
| 8 | 0x701734 | 0x701734 | 1 | 1 |
| 9 | 0x7016d4 | 0x7016d8 | 1 | 2 |
| 10 | 0x70173c | 0x701740 | 3 | 1 |
| 11 | 0x7016dc | 0x7016e0 | 1 | 2 |
| 12 | 0x701744 | 0x701748 | 2 | 1 |
| 13 | 0x7016e4 | 0x7016e8 | 1 | 2 |
| 14 | 0x70176c | 0x701778 | 1 | 0 |
| 15 | 0x7016ec | 0x7016f4 | 1 | 1 |
| 16 | 0x70174c | 0x701754 | 2 | 2 |
| 17 | 0x701754 | 0x701754 | 1 | 1 |
| 18 | 0x701758 | 0x701768 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7016a0\n0x7016bb"]
    BB1["Block 1\n0x7016bc\n0x7016d3"]
    BB2["Block 2\n0x7016d4\n0x7016db"]
    BB3["Block 3\n0x7016dc\n0x7016e3"]
    BB4["Block 4\n0x7016e4\n0x7016eb"]
    BB5["Block 5\n0x7016ec\n0x7016f7"]
    BB6["Block 6\n0x7016f8\n0x7016ff"]
    BB7["Block 7\n0x701700\n0x701707"]
    BB8["Block 8\n0x701708\n0x70170f"]
    BB9["Block 9\n0x701710\n0x701727"]
    BB10["Block 10\n0x701728\n0x70173b"]
    BB11["Block 11\n0x70173c\n0x701743"]
    BB12["Block 12\n0x701744\n0x70174b"]
    BB13["Block 13\n0x70174c\n0x701757"]
    BB14["Block 14\n0x701758\n0x70176b"]
    BB15["Block 15\n0x70176c\n0x70177b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7016a0 | 0x7016bb | 7 |
| 1 | 0x7016bc | 0x7016d3 | 6 |
| 2 | 0x7016d4 | 0x7016db | 2 |
| 3 | 0x7016dc | 0x7016e3 | 2 |
| 4 | 0x7016e4 | 0x7016eb | 2 |
| 5 | 0x7016ec | 0x7016f7 | 3 |
| 6 | 0x7016f8 | 0x7016ff | 2 |
| 7 | 0x701700 | 0x701707 | 2 |
| 8 | 0x701708 | 0x70170f | 2 |
| 9 | 0x701710 | 0x701727 | 6 |
| 10 | 0x701728 | 0x70173b | 5 |
| 11 | 0x70173c | 0x701743 | 2 |
| 12 | 0x701744 | 0x70174b | 2 |
| 13 | 0x70174c | 0x701757 | 3 |
| 14 | 0x701758 | 0x70176b | 5 |
| 15 | 0x70176c | 0x70177b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 1 | 9 |
| 0 | 10 |
| 9 | 11 |
| 1 | 12 |
| 11 | 13 |
| 1 | 14 |
| 13 | 15 |
| 1 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassengerWait * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x70177c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7016c8` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` | `0x701768` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880718` | — | — | INDIRECTION | No | Yes |
| `0x8f1680` | — | — | DATA | No | Yes |
| `0x936238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCarAsPassengerWait::CreateNextSubTask | CTaskComplexEnterCarAsPassengerWait | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
