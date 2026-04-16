# Function: `ProcessPedsAfterPreRender`

> **Qualified Name:** `CWorld::ProcessPedsAfterPreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60cdc8` |
| **Signature** | `void ProcessPedsAfterPreRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x60cdc8` .. `0x60ce1f` |

## Function Metadata

**Comment:**

World.cpp:2430
DWARF DIE: ad6b92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60cdc8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ProcessPedsAfterPreRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessAfterPreRender @ 0x32a370 | CPedIntelligence
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: void * * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:2430
   DWARF DIE: ad6b92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::ProcessPedsAfterPreRender(void)

{
  CPtrList CVar1;
  void **ppvVar2;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
  CVar1 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
  if (CTimer::bSkipProcessThisFrame == '\0') {
    while (CVar1.m_pHead != (CPtrNode *)0x0) {
      ppvVar2 = &(CVar1.m_pHead)->m_pVoid;
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???] */
      CVar1.m_pHead = (CVar1.m_pHead)->m_pNext;
                    /* Begin: inline int32 GetType(CEntity * this) */
      if ((*(byte *)((long)*ppvVar2 + 0x5a) & 7) == 3) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CPed * pPed@[???] */
        CPedIntelligence::ProcessAfterPreRender(*(CPedIntelligence **)((long)*ppvVar2 + 0x538));
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60cde0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcdc597, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x60cde0` | **CBRANCH** | `` | `(ram, 0x60ce14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x60cde0` | **COPY** | `(unique, 0x10000029, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3 | `0x60cdf0` | **INT_NOTEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x60cdf0` | **CBRANCH** | `` | `(ram, 0x60ce14, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60cdf0` | **MULTIEQUAL** | `(unique, 0x10000010, 8)` | `(unique, 0x10000029, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60cdf0` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x60cdf0` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x60cdf4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 9 | `0x60cdf4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x60cdf4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60cdf4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60cdf8` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x5a, 8)` | Integer addition |
| 13 | `0x60cdf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x60cdf8` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 15 | `0x60cdf8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 16 | `0x60cdfc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 17 | `0x60ce00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 18 | `0x60ce04` | **CBRANCH** | `` | `(ram, 0x60ce10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x60ce08` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x538, 8)` | Integer addition |
| 20 | `0x60ce08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x60ce08` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 22 | `0x60ce08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 23 | `0x60ce0c` | **CALL** | `` | `(ram, 0x32a370, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x60ce0c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x60ce0c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x60ce14` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x60ce14` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x60ce1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x60ce1c` | **COPY** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1)` | Direct copy/assignment of a value |
| 30 | `0x60ce1c` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x48700, 8) | ? | — | 34 | 177 | 143 |
| CVar1 | (unique, 0x10000010, 8) | ? | — | 29 | 190 | 161 |
| CVar1 | (unique, 0x10000029, 8) | ? | — | 177 | 191 | 14 |
| ppvVar2 | (unique, 0x10000019, 8) | ? | — | 32 | 189 | 157 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar1 | (unique, 0x10000010, 8) | 0x60cdf0 | INT_NOTEQUAL@0x60cdf0, PTRSUB@0x60cdf4, PTRSUB@0x60cdf4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60cdc8 | — |
| block_1 | BlockNode | B1 | 0x60cdf0 | — |
| block_2 | BlockNode | B2 | 0x60cdf4 | — |
| block_3 | BlockNode | B3 | 0x60ce08 | — |
| block_4 | BlockNode | B4 | 0x60ce14 | — |
| stmt_0 | StmtNode | assignment | 0x60cde0 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xcdc597, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x60cde0 | 1 |
| expr_3 | ExprNode | None (ram, 0x60ce14, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x60cde0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (ram, 0xd18340, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60cdf0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x60cdf0 | 4 |
| expr_9 | ExprNode | None (ram, 0x60ce14, 1), (unique, 0x10000018, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60cdf0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000029, 8), (unique, 0x48700, 8), (uniqu... | — | — |
| stmt_12 | StmtNode | assignment | 0x60cdf0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x60cdf0 | 7 |
| expr_15 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_16 | StmtNode | load | 0x60cdf4 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_18 | StmtNode | load | 0x60cdf4 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60cdf4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60cdf4 | 11 |
| expr_23 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60cdf8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x5a, 8) | — | — |
| stmt_26 | StmtNode | load | 0x60cdf8 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60cdf8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (unique, 0x48400, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60cdf8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000039, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60cdfc | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x60ce00 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x60ce04 | 18 |
| expr_37 | ExprNode | None (ram, 0x60ce10, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x60ce08 | 19 |
| expr_39 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x538, 8) | — | — |
| stmt_40 | StmtNode | load | 0x60ce08 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60ce08 | 21 |
| expr_43 | ExprNode | (unique, 0x10000041, 8) (unique, 0x48400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60ce08 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8) | — | — |
| stmt_46 | StmtNode | call | 0x60ce0c | 23 |
| expr_47 | ExprNode | None (ram, 0x32a370, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60ce0c | 24 |
| expr_49 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x60ce0c | 25 |
| expr_51 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x60ce14 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (ram, 0xcdc597, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x60ce14 | 27 |
| expr_55 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_56 | StmtNode | return | 0x60ce1c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60ce1c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x60ce1c | 30 |
| expr_61 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60cde0 | (unique, 0x31300, 1) = int_equal((ram, 0xcdc597, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcdc597, 1), (const, 0x0, 1) | inferred |
| 1 | 0x60cde0 | if ((unique, 0x31300, 1)) goto (ram, 0x60ce14, 1) |  | (ram, 0x60ce14, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x60cde0 | (unique, 0x10000029, 8) = copy((ram, 0xd18340, 8)) | (unique, 0x10000029, 8) | (ram, 0xd18340, 8) | inferred |
| 3 | 0x60cdf0 | (unique, 0x10000018, 1) = int_notequal((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 1) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60cdf0 | if ((unique, 0x10000018, 1)) goto (ram, 0x60ce14, 1) |  | (ram, 0x60ce14, 1), (unique, 0x10000018, 1) | inferred |
| 5 | 0x60cdf0 | (unique, 0x10000010, 8) = phi((unique, 0x10000029, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000029, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 6 | 0x60cdf0 | (ram, 0xcdc597, 1) = phi((ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1) | inferred |
| 7 | 0x60cdf0 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 8 | 0x60cdf4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 9 | 0x60cdf4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x60cdf4 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x60cdf4 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 12 | 0x60cdf8 | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x5a, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x5a, 8) | exact |
| 13 | 0x60cdf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x60cdf8 | (unique, 0x10000031, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000031, 8) | (unique, 0x48400, 8) | inferred |
| 15 | 0x60cdf8 | (unique, 0xbc00, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000039, 8) | inferred |
| 16 | 0x60cdfc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 17 | 0x60ce00 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 18 | 0x60ce04 | if ((register, 0x108, 1)) goto (ram, 0x60ce10, 1) |  | (ram, 0x60ce10, 1), (register, 0x108, 1) | inferred |
| 19 | 0x60ce08 | (unique, 0x10000049, 8) = (unique, 0x10000041, 8) + (const, 0x538, 8) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x538, 8) | exact |
| 20 | 0x60ce08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x60ce08 | (unique, 0x10000041, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000041, 8) | (unique, 0x48400, 8) | inferred |
| 22 | 0x60ce08 | (unique, 0xc200, 8) = cast((unique, 0x10000049, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8) | inferred |
| 23 | 0x60ce0c | (ram, 0x32a370, 8)((register, 0x4000, 8)) |  | (ram, 0x32a370, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x60ce0c | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x39, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x39, 4) | inferred |
| 25 | 0x60ce0c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x39, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x39, 4) | inferred |
| 26 | 0x60ce14 | (ram, 0xcdc597, 1) = phi((ram, 0xcdc597, 1), (ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (ram, 0xcdc597, 1) | inferred |
| 27 | 0x60ce14 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 28 | 0x60ce1c | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x60ce1c | (ram, 0xcdc597, 1) = copy((ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1) | inferred |
| 30 | 0x60ce1c | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x60cdc8\n0x60cde0"]
    BB1["Block 1\n0x60cdf0\n0x60cdf0"]
    BB2["Block 2\n0x60cdf4\n0x60ce04"]
    BB3["Block 3\n0x60ce08\n0x60ce0c"]
    BB4["Block 4\n0x60ce14\n0x60ce1c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60cdc8 | 0x60cde0 | 0 | 2 |
| 1 | 0x60cdf0 | 0x60cdf0 | 3 | 2 |
| 2 | 0x60cdf4 | 0x60ce04 | 1 | 2 |
| 3 | 0x60ce08 | 0x60ce0c | 1 | 1 |
| 4 | 0x60ce14 | 0x60ce1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x60cdc8\n0x60cde3"]
    BB1["Block 1\n0x60cde4\n0x60cdf3"]
    BB2["Block 2\n0x60cdf4\n0x60ce07"]
    BB3["Block 3\n0x60ce08\n0x60ce0f"]
    BB4["Block 4\n0x60ce10\n0x60ce13"]
    BB5["Block 5\n0x60ce14\n0x60ce1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60cdc8 | 0x60cde3 | 7 |
| 1 | 0x60cde4 | 0x60cdf3 | 4 |
| 2 | 0x60cdf4 | 0x60ce07 | 5 |
| 3 | 0x60ce08 | 0x60ce0f | 2 |
| 4 | 0x60ce10 | 0x60ce13 | 1 |
| 5 | 0x60ce14 | 0x60ce1f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPedsAfterPreRender["ProcessPedsAfterPreRender"]
    ProcessPedsAfterPreRender_caller["ProcessPedsAfterPreRender"]
    ProcessPedsAfterPreRender_caller --> ProcessPedsAfterPreRender
    ProcessAfterPreRender_callee["ProcessAfterPreRender"]
    ProcessPedsAfterPreRender -->|"call"| ProcessAfterPreRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPedsAfterPreRender` | `CWorld` | `0x3312e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessAfterPreRender` | `CPedIntelligence` | `0x32a370` | `0x60ce0c` | No | Yes | ProcessAfterPreRender |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a20` | — | — | DATA | No | Yes |
| `0x3312ec` | CWorld::ProcessPedsAfterPreRender | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879c78` | — | — | INDIRECTION | No | Yes |
| `0x8d54e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWorld::ProcessPedsAfterPreRender | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

