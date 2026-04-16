# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexDiveFromAttachedEntityAndGetUp::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fd4c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexDiveFromAttachedEntityAndGetUp * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Class** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x71fd4c` .. `0x71fe0f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2651
DWARF DIE: f5a221
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDiveFromAttachedEntityAndGetUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71fd4c
 * Qualified namespace: CTaskComplexDiveFromAttachedEntityAndGetUp
 * Class / struct (namespace): CTaskComplexDiveFromAttachedEntityAndGetUp
 * Signature: CTask * CreateNextSubTask(CTaskComplexDiveFromAttachedEntityAndGetUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DettachPedFromEntity @ 0x328c00 | CPed
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CreateSubTask @ 0x71be5c | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CTaskComplexDiveFromAttachedEntityAndGetUp * | CTaskComplexDiveFromAttachedEntityAndGetUp
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2651
   DWARF DIE: f5a221
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDiveFromAttachedEntityAndGetUp *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexDiveFromAttachedEntityAndGetUp::CreateNextSubTask
          (CTaskComplexDiveFromAttachedEntityAndGetUp *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  float fVar3;
  
  iVar1 = (*((this->super_CTaskComplexEvasiveDiveAndGetUp).super_CTaskComplex.m_pSubTask)->
            _vptr_CTask[5])();
  if (iVar1 == 0x386) {
    CPed::DettachPedFromEntity(pPed);
  }
                    /* Begin: inline CTask * CreateNextSubTask(CTaskComplexEvasiveDiveAndGetUp *
                       this, CPed * pPed)
                       Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplexEvasiveDiveAndGetUp).super_CTaskComplex.m_pSubTask)->
            _vptr_CTask[5])();
  if (iVar1 < 0x1f7) {
    if (iVar1 == 0xca) {
      fVar3 = CGeneral::LimitRadianAngle(pPed->m_fCurrentHeading);
      iVar1 = 0xcd;
      pPed->m_fCurrentHeading = fVar3 + -1.5707964;
      pPed->m_fDesiredHeading = fVar3 + -1.5707964;
    }
    else {
      if (iVar1 != 0xcd) {
        return (CTask *)0x0;
      }
      iVar1 = 0x516;
    }
  }
  else if (iVar1 == 0x1f7) {
    iVar1 = 0xca;
  }
  else {
    if (iVar1 != 0x386) {
      return (CTask *)0x0;
    }
    iVar1 = 0x1f7;
  }
  pCVar2 = CTaskComplexEvasiveDiveAndGetUp::CreateSubTask
                     (&this->super_CTaskComplexEvasiveDiveAndGetUp,iVar1);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71fd5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71fd5c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71fd5c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71fd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71fd64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 5 | `0x71fd64` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71fd68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x71fd68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x71fd6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x71fd70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 10 | `0x71fd74` | **CBRANCH** | `` | `(ram, 0x71fd80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x71fd7c` | **CALL** | `` | `(ram, 0x328c00, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x71fd80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x71fd80` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71fd80` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71fd80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71fd84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 17 | `0x71fd84` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71fd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x71fd88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x71fd8c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x71fd94` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x1f7, 4)` | Signed integer less-than (<) |
| 22 | `0x71fd94` | **CBRANCH** | `` | `(ram, 0x71fdb0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x71fd98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 24 | `0x71fd9c` | **CBRANCH** | `` | `(ram, 0x71fdd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x71fda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcd, 4)` | Integer inequality comparison (!=) |
| 26 | `0x71fda4` | **CBRANCH** | `` | `(ram, 0x71fdc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x71fda8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 28 | `0x71fdac` | **BRANCH** | `` | `(ram, 0x71fe00, 1)` | Unconditional jump to target address |
| 29 | `0x71fdb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f7, 4)` | Integer equality comparison (==) |
| 30 | `0x71fdb4` | **CBRANCH** | `` | `(ram, 0x71fdfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x71fdb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer inequality comparison (!=) |
| 32 | `0x71fdbc` | **CBRANCH** | `` | `(ram, 0x71fdc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x71fdc0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1f7, 4)` | Direct copy/assignment of a value |
| 34 | `0x71fdc4` | **BRANCH** | `` | `(ram, 0x71fe00, 1)` | Unconditional jump to target address |
| 35 | `0x71fdcc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x71fdcc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x71fdd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x71fdd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x71fdd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x71fdd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71fddc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 42 | `0x71fde8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xcd, 4)` | Direct copy/assignment of a value |
| 43 | `0x71fdec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 44 | `0x71fdf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x71fdf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71fdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x71fdf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71fdf8` | **BRANCH** | `` | `(ram, 0x71fe00, 1)` | Unconditional jump to target address |
| 49 | `0x71fdfc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 50 | `0x71fe00` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x71fe0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x71be5c, 8), (unique, 0x100000ce, 8), (register, 0x4008, 4)` | Direct function call |
| 52 | `0x71fe0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 53 | `0x71fe0c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 429 | 446 | 17 |
| pPed | (register, 0x4008, 8) | ? | — | 44 | 437 | 393 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 35 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 53 | 167 | 114 |
| iVar1 | (register, 0x4008, 4) | ? | — | 107 | 397 | 290 |
| iVar1 | (register, 0x4008, 4) | ? | — | 393 | 397 | 4 |
| iVar1 | (register, 0x4008, 4) | ? | — | 394 | 397 | 3 |
| iVar1 | (register, 0x4008, 4) | ? | — | 395 | 397 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 396 | 397 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 132 | 141 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDiveFromAttachedEntityAndGetUp * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexDiveFromAttachedEntityAndGetUp * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x71fe00 | CALL@0x71fe0c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71fd4c | — |
| block_1 | BlockNode | B1 | 0x71fd78 | — |
| block_2 | BlockNode | B2 | 0x71fd80 | — |
| block_3 | BlockNode | B3 | 0x71fdb0 | — |
| block_4 | BlockNode | B4 | 0x71fdfc | — |
| block_5 | BlockNode | B5 | 0x71fdb8 | — |
| block_6 | BlockNode | B6 | 0x71fdc8 | — |
| block_7 | BlockNode | B7 | 0x71fdc0 | — |
| block_8 | BlockNode | B8 | 0x71fd98 | — |
| block_9 | BlockNode | B9 | 0x71fdd8 | — |
| block_10 | BlockNode | B10 | 0x71fda0 | — |
| block_11 | BlockNode | B11 | 0x71fdc8 | — |
| block_12 | BlockNode | B12 | 0x71fda8 | — |
| block_13 | BlockNode | B13 | 0x71fe00 | — |
| stmt_0 | StmtNode | load | 0x71fd5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71fd5c | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71fd5c | 2 |
| expr_5 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71fd5c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x71fd64 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71fd64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71fd68 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71fd68 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x71fd6c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71fd70 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x71fd74 | 10 |
| expr_21 | ExprNode | None (ram, 0x71fd80, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x71fd7c | 11 |
| expr_23 | ExprNode | None (ram, 0x328c00, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x71fd80 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71fd80 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71fd80 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71fd80 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71fd84 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71fd84 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x71fd88 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71fd88 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x71fd8c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71fd94 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x1f7, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x71fd94 | 22 |
| expr_45 | ExprNode | None (ram, 0x71fdb0, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x71fd98 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x71fd9c | 24 |
| expr_49 | ExprNode | None (ram, 0x71fdd8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x71fda0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcd, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x71fda4 | 26 |
| expr_53 | ExprNode | None (ram, 0x71fdc8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x71fda8 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x71fdac | 28 |
| expr_57 | ExprNode | None (ram, 0x71fe00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x71fdb0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f7, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x71fdb4 | 30 |
| expr_61 | ExprNode | None (ram, 0x71fdfc, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x71fdb8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x71fdbc | 32 |
| expr_65 | ExprNode | None (ram, 0x71fdc8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x71fdc0 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 4) (const, 0x1f7, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x71fdc4 | 34 |
| expr_69 | ExprNode | None (ram, 0x71fe00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x71fdcc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71fdcc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x71fdd4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x71fdd4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x71fdd8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71fdd8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_82 | StmtNode | call | 0x71fddc | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x71fde8 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 4) (const, 0xcd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x71fdec | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_88 | StmtNode | store | 0x71fdf0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x71fdf0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x71fdf4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x71fdf4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x71fdf8 | 48 |
| expr_97 | ExprNode | None (ram, 0x71fe00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x71fdfc | 49 |
| expr_99 | ExprNode | (register, 0x4008, 4) (const, 0xca, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x71fe00 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_102 | StmtNode | call | 0x71fe0c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x71be5c, 8), (unique, 0x100000ce, 8), (register,... | — | — |
| stmt_104 | StmtNode | return | 0x71fe0c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71fe0c | 53 |
| expr_107 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71fd5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71fd5c | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71fd5c | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71fd5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x10, 8) | inferred |
| 4 | 0x71fd64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 5 | 0x71fd64 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71fd68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x71fd68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x71fd6c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 9 | 0x71fd70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 10 | 0x71fd74 | if ((register, 0x108, 1)) goto (ram, 0x71fd80, 1) |  | (ram, 0x71fd80, 1), (register, 0x108, 1) | inferred |
| 11 | 0x71fd7c | (ram, 0x328c00, 8)((register, 0x4008, 8)) |  | (ram, 0x328c00, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x71fd80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x71fd80 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71fd80 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71fd80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x10, 8) | inferred |
| 16 | 0x71fd84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 17 | 0x71fd84 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71fd88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x71fd88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x71fd8c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 21 | 0x71fd94 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x1f7, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x1f7, 4) | inferred |
| 22 | 0x71fd94 | if ((unique, 0x2800, 1)) goto (ram, 0x71fdb0, 1) |  | (ram, 0x71fdb0, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x71fd98 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 24 | 0x71fd9c | if ((register, 0x108, 1)) goto (ram, 0x71fdd8, 1) |  | (ram, 0x71fdd8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x71fda0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcd, 4) | inferred |
| 26 | 0x71fda4 | if ((register, 0x108, 1)) goto (ram, 0x71fdc8, 1) |  | (ram, 0x71fdc8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x71fda8 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 28 | 0x71fdac | branch((ram, 0x71fe00, 1)) |  | (ram, 0x71fe00, 1) | inferred |
| 29 | 0x71fdb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1f7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f7, 4) | inferred |
| 30 | 0x71fdb4 | if ((register, 0x108, 1)) goto (ram, 0x71fdfc, 1) |  | (ram, 0x71fdfc, 1), (register, 0x108, 1) | inferred |
| 31 | 0x71fdb8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 32 | 0x71fdbc | if ((register, 0x108, 1)) goto (ram, 0x71fdc8, 1) |  | (ram, 0x71fdc8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x71fdc0 | (register, 0x4008, 4) = copy((const, 0x1f7, 4)) | (register, 0x4008, 4) | (const, 0x1f7, 4) | inferred |
| 34 | 0x71fdc4 | branch((ram, 0x71fe00, 1)) |  | (ram, 0x71fe00, 1) | inferred |
| 35 | 0x71fdcc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x71fdcc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x71fdd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x71fdd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x71fdd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x71fdd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 41 | 0x71fddc | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 42 | 0x71fde8 | (register, 0x4008, 4) = copy((const, 0xcd, 4)) | (register, 0x4008, 4) | (const, 0xcd, 4) | inferred |
| 43 | 0x71fdec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 44 | 0x71fdf0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 45 | 0x71fdf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 46 | 0x71fdf4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 47 | 0x71fdf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 48 | 0x71fdf8 | branch((ram, 0x71fe00, 1)) |  | (ram, 0x71fe00, 1) | inferred |
| 49 | 0x71fdfc | (register, 0x4008, 4) = copy((const, 0xca, 4)) | (register, 0x4008, 4) | (const, 0xca, 4) | inferred |
| 50 | 0x71fe00 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 51 | 0x71fe0c | (register, 0x4000, 8) = (ram, 0x71be5c, 8)((unique, 0x100000ce, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x71be5c, 8), (unique, 0x100000ce, 8), (register, 0x4008, 4) | inferred |
| 52 | 0x71fe0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x71fe0c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x71fd4c\n0x71fd74"]
    BB1["Block 1\n0x71fd78\n0x71fd7c"]
    BB2["Block 2\n0x71fd80\n0x71fd94"]
    BB3["Block 3\n0x71fdb0\n0x71fdb4"]
    BB4["Block 4\n0x71fdfc\n0x71fdfc"]
    BB5["Block 5\n0x71fdb8\n0x71fdbc"]
    BB6["Block 6\n0x71fdc8\n0x71fdd4"]
    BB7["Block 7\n0x71fdc0\n0x71fdc4"]
    BB8["Block 8\n0x71fd98\n0x71fd9c"]
    BB9["Block 9\n0x71fdd8\n0x71fdf8"]
    BB10["Block 10\n0x71fda0\n0x71fda4"]
    BB11["Block 11\n0x71fdc8\n0x71fdd4"]
    BB12["Block 12\n0x71fda8\n0x71fdac"]
    BB13["Block 13\n0x71fe00\n0x71fe0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB11
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71fd4c | 0x71fd74 | 0 | 2 |
| 1 | 0x71fd78 | 0x71fd7c | 1 | 1 |
| 2 | 0x71fd80 | 0x71fd94 | 2 | 2 |
| 3 | 0x71fdb0 | 0x71fdb4 | 1 | 2 |
| 4 | 0x71fdfc | 0x71fdfc | 1 | 1 |
| 5 | 0x71fdb8 | 0x71fdbc | 1 | 2 |
| 6 | 0x71fdc8 | 0x71fdd4 | 1 | 0 |
| 7 | 0x71fdc0 | 0x71fdc4 | 1 | 1 |
| 8 | 0x71fd98 | 0x71fd9c | 1 | 2 |
| 9 | 0x71fdd8 | 0x71fdf8 | 1 | 1 |
| 10 | 0x71fda0 | 0x71fda4 | 1 | 2 |
| 11 | 0x71fdc8 | 0x71fdd4 | 1 | 0 |
| 12 | 0x71fda8 | 0x71fdac | 1 | 1 |
| 13 | 0x71fe00 | 0x71fe0c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x71fd4c\n0x71fd77"]
    BB1["Block 1\n0x71fd78\n0x71fd7f"]
    BB2["Block 2\n0x71fd80\n0x71fd97"]
    BB3["Block 3\n0x71fd98\n0x71fd9f"]
    BB4["Block 4\n0x71fda0\n0x71fda7"]
    BB5["Block 5\n0x71fda8\n0x71fdaf"]
    BB6["Block 6\n0x71fdb0\n0x71fdb7"]
    BB7["Block 7\n0x71fdb8\n0x71fdbf"]
    BB8["Block 8\n0x71fdc0\n0x71fdc7"]
    BB9["Block 9\n0x71fdc8\n0x71fdd7"]
    BB10["Block 10\n0x71fdd8\n0x71fdfb"]
    BB11["Block 11\n0x71fdfc\n0x71fdff"]
    BB12["Block 12\n0x71fe00\n0x71fe0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71fd4c | 0x71fd77 | 11 |
| 1 | 0x71fd78 | 0x71fd7f | 2 |
| 2 | 0x71fd80 | 0x71fd97 | 6 |
| 3 | 0x71fd98 | 0x71fd9f | 2 |
| 4 | 0x71fda0 | 0x71fda7 | 2 |
| 5 | 0x71fda8 | 0x71fdaf | 2 |
| 6 | 0x71fdb0 | 0x71fdb7 | 2 |
| 7 | 0x71fdb8 | 0x71fdbf | 2 |
| 8 | 0x71fdc0 | 0x71fdc7 | 2 |
| 9 | 0x71fdc8 | 0x71fdd7 | 4 |
| 10 | 0x71fdd8 | 0x71fdfb | 9 |
| 11 | 0x71fdfc | 0x71fdff | 1 |
| 12 | 0x71fe00 | 0x71fe0f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 2 | 11 |
| 10 | 12 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDiveFromAttachedEntityAnd... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328c00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x71be5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    DettachPedFromEntity_callee["DettachPedFromEntity"]
    CreateNextSubTask -->|"call"| DettachPedFromEntity_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateNextSubTask -->|"call"| LimitRadianAngle_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71fd6c` | Yes | No |  |
| `DettachPedFromEntity` | `CPed` | `0x328c00` | `0x71fd7c` | No | Yes | DettachPedFromEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71fd8c` | Yes | No |  |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x71fddc` | No | Yes | LimitRadianAngle |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` | `0x71fe0c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881c10` | — | — | INDIRECTION | No | Yes |
| `0x8f6be8` | — | — | DATA | No | Yes |
| `0x937f98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDiveFromAttachedEntityAndGetUp::CreateNextSubTask | CTaskComplexDiveFromAttachedEntityAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDiveFromAttachedEntityAndGetUp`

```mermaid
classDiagram
    class CTaskComplexDiveFromAttachedEntityAndGetUp {
        CTaskComplexEvasiveDiveAndGetUp super_CTaskComplexEvasiveDiveAndGetUp
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexDiveFromAttachedEntityAndGetUp()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937f38`
