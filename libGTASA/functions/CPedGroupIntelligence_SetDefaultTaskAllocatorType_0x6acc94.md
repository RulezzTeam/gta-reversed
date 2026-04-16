# Function: `SetDefaultTaskAllocatorType`

> **Qualified Name:** `CPedGroupIntelligence::SetDefaultTaskAllocatorType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6acc94` |
| **Signature** | `void SetDefaultTaskAllocatorType(CPedGroupIntelligence * this, int iType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6acc94` .. `0x6accff` |

## Function Metadata

**Comment:**

PedGroup.cpp:830
DWARF DIE: db08c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDefaultTaskAllocatorType(CPedGroupIntelligence * this, int iType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6acc94
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetDefaultTaskAllocatorType(CPedGroupIntelligence * this, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushTasks @ 0x6ae4bc | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: int | int
 * TYPE: CPedGroupDefaultTaskAllocator * | CPedGroupDefaultTaskAllocator
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:830
   DWARF DIE: db08c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDefaultTaskAllocatorType(CPedGroupIntelligence * this, int
   iType) */

void __thiscall
CPedGroupIntelligence::SetDefaultTaskAllocatorType(CPedGroupIntelligence *this,int iType)

{
  CPedGroupDefaultTaskAllocator *pCVar1;
  
                    /* Begin: inline CPedGroupDefaultTaskAllocator * Get(int iType)
                       Unresolved local var: CPedGroupDefaultTaskAllocator * p@[???] */
  if ((uint)iType < 6) {
    pCVar1 = (CPedGroupDefaultTaskAllocator *)(&PTR_ms_followAnyMeansAllocator_009327f0)[iType];
  }
  else {
    pCVar1 = (CPedGroupDefaultTaskAllocator *)0x0;
  }
                    /* Begin: inline void SetDefaultTaskAllocator(CPedGroupIntelligence * this,
                       CPedGroupDefaultTaskAllocator * p)
                       Begin: inline void ComputeDefaultTasks(CPedGroupIntelligence * this, CPed *
                       pPed) */
  this->m_pDefaultTaskAllocator = pCVar1;
  FlushTasks(this,this->m_defaultPedTaskPairs,(CPed *)0x0);
  pCVar1 = this->m_pDefaultTaskAllocator;
  if (pCVar1 != (CPedGroupDefaultTaskAllocator *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006accf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**pCVar1->_vptr_CPedGroupDefaultTaskAllocator)(pCVar1,this->m_pPedGroup,0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6acca8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000004f, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 1 | `0x6acca8` | **CBRANCH** | `` | `(ram, 0x6accbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6acca8` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x6accb4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6accb4` | **LOAD** | `(unique, 0x10000053, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6accb4` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x9327f0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6accb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6accb4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 8 | `0x6accb8` | **BRANCH** | `` | `(ram, 0x6accc0, 1)` | Unconditional jump to target address |
| 9 | `0x6accbc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6accc0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6accc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6accc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 13 | `0x6accc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6acccc` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 15 | `0x6accd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6accd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6accd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6accd4` | **CBRANCH** | `` | `(ram, 0x6accf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6accd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 20 | `0x6accd8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6accdc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 22 | `0x6accdc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6acce8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 24 | `0x6accf0` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 25 | `0x6accf0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 26 | `0x6accfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4008, 4) | ? | — | 38 | 159 | 121 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 57 | 157 | 100 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 53 | 142 | 89 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 142 | 160 | 18 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 89 | 142 | 53 |
| this | (register, 0x4000, 8) | ? | — | 55 | 158 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x6accc0 | STORE@0x6accc8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6acc94 | — |
| block_1 | BlockNode | B1 | 0x6accbc | — |
| block_2 | BlockNode | B2 | 0x6accac | — |
| block_3 | BlockNode | B3 | 0x6accc0 | — |
| block_4 | BlockNode | B4 | 0x6accf4 | — |
| block_5 | BlockNode | B5 | 0x6accd8 | — |
| stmt_0 | StmtNode | assignment | 0x6acca8 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000004f, 4), (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6acca8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6accbc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6acca8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004f, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6accb4 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6accb4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000053, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6accb4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x9327f0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6accb4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x6accb4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000053, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6accb8 | 8 |
| expr_17 | ExprNode | None (ram, 0x6accc0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6accbc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6accc0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6accc0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6accc8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6accc8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6acccc | 14 |
| expr_29 | ExprNode | None (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_30 | StmtNode | load | 0x6accd0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6accd0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6accd4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6accd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6accf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6accd8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6accd8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6accdc | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6accdc | 22 |
| expr_45 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6acce8 | 23 |
| expr_47 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6accf0 | 24 |
| expr_49 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_50 | StmtNode | return | 0x6accf0 | 25 |
| expr_51 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | return | 0x6accfc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6acca8 | (unique, 0x1d00, 1) = int_less((unique, 0x1000004f, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000004f, 4), (const, 0x6, 4) | inferred |
| 1 | 0x6acca8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6accbc, 1) |  | (ram, 0x6accbc, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x6acca8 | (unique, 0x1000004f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000004f, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x6accb4 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x6accb4 | (unique, 0x10000053, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000053, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6accb4 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x9327f0, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x9327f0, 8) | inferred |
| 6 | 0x6accb4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6accb4 | (register, 0x4040, 8) = cast((unique, 0x10000053, 8)) | (register, 0x4040, 8) | (unique, 0x10000053, 8) | inferred |
| 8 | 0x6accb8 | branch((ram, 0x6accc0, 1)) |  | (ram, 0x6accc0, 1) | inferred |
| 9 | 0x6accbc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6accc0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x6accc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 12 | 0x6accc8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 13 | 0x6accc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 14 | 0x6acccc | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 15 | 0x6accd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6accd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 17 | 0x6accd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6accd4 | if ((unique, 0x31600, 1)) goto (ram, 0x6accf4, 1) |  | (ram, 0x6accf4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6accd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 20 | 0x6accd8 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6accdc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 22 | 0x6accdc | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6acce8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 24 | 0x6accf0 | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 25 | 0x6accf0 | return  |  | (const, 0x1, 4) | inferred |
| 26 | 0x6accfc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6acc94\n0x6acca8"]
    BB1["Block 1\n0x6accbc\n0x6accbc"]
    BB2["Block 2\n0x6accac\n0x6accb8"]
    BB3["Block 3\n0x6accc0\n0x6accd4"]
    BB4["Block 4\n0x6accf4\n0x6accfc"]
    BB5["Block 5\n0x6accd8\n0x6accf0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6acc94 | 0x6acca8 | 0 | 2 |
| 1 | 0x6accbc | 0x6accbc | 1 | 1 |
| 2 | 0x6accac | 0x6accb8 | 1 | 1 |
| 3 | 0x6accc0 | 0x6accd4 | 2 | 2 |
| 4 | 0x6accf4 | 0x6accfc | 1 | 0 |
| 5 | 0x6accd8 | 0x6accf0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6acc94\n0x6accab"]
    BB1["Block 1\n0x6accac\n0x6accbb"]
    BB2["Block 2\n0x6accbc\n0x6accbf"]
    BB3["Block 3\n0x6accc0\n0x6accd7"]
    BB4["Block 4\n0x6accd8\n0x6accf3"]
    BB5["Block 5\n0x6accf4\n0x6accff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6acc94 | 0x6accab | 6 |
| 1 | 0x6accac | 0x6accbb | 4 |
| 2 | 0x6accbc | 0x6accbf | 1 |
| 3 | 0x6accc0 | 0x6accd7 | 6 |
| 4 | 0x6accd8 | 0x6accf3 | 7 |
| 5 | 0x6accf4 | 0x6accff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x6ae4bc, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefaultTaskAllocatorType["SetDefaultTaskAllocatorType"]
    SetDefaultTaskAllocatorType_caller["SetDefaultTaskAllocatorType"]
    SetDefaultTaskAllocatorType_caller --> SetDefaultTaskAllocatorType
    FlushTasks_callee["FlushTasks"]
    SetDefaultTaskAllocatorType -->|"call"| FlushTasks_callee
    None_callee[""]
    SetDefaultTaskAllocatorType --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDefaultTaskAllocatorType` | `CPedGroupIntelligence` | `0x31f790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6acccc` | No | No |  |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x6accf0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c78` | — | — | DATA | No | Yes |
| `0x31f79c` | CPedGroupIntelligence::SetDefaultTaskAllocatorType | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d4c8` | — | — | INDIRECTION | No | Yes |
| `0x8e48c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::SetDefaultTaskAllocatorType | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

