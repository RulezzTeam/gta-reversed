# Function: `SetFrameIds`

> **Qualified Name:** `CClumpModelInfo::SetFrameIds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bec8` |
| **Signature** | `void SetFrameIds(CClumpModelInfo * this, RwObjectNameIdAssocation * pAssocArray)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x55bec8` .. `0x55bf47` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:513
DWARF DIE: 800265
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetFrameIds(CClumpModelInfo * this, RwObjectNameIdAssocation * pAssocArray)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bec8
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void SetFrameIds(CClumpModelInfo * this, RwObjectNameIdAssocation * pAssocArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * CALLEE: SetFrameHierarchyId @ 0x32a4e0 | CVisibilityPlugins
 * TYPE: RwObjectNameIdAssocation * | RwObjectNameIdAssocation
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

/* ClumpModelInfo.cpp:513
   DWARF DIE: 800265
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetFrameIds(CClumpModelInfo * this, RwObjectNameIdAssocation *
   pAssocArray) */

void __thiscall
CClumpModelInfo::SetFrameIds(CClumpModelInfo *this,RwObjectNameIdAssocation *pAssocArray)

{
  char *pcVar1;
  char *local_40;
  RwFrame *local_38;
  
                    /* Unresolved local var: int32 i@[???] */
  pcVar1 = pAssocArray->pName;
  while (pcVar1 != (char *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwObjectNameAssoc nameAssoc@[???] */
    if ((pAssocArray->flags & 1) == 0) {
      local_38 = (RwFrame *)0x0;
      local_40 = pAssocArray->pName;
      RwFrameForAllChildren
                (((this->super_CBaseModelInfo).m_pRwObject)->parent,FindFrameFromNameWithoutIdCB,
                 &local_40);
      if (local_38 != (RwFrame *)0x0) {
        CVisibilityPlugins::SetFrameHierarchyId(local_38,(long)pAssocArray->hierId);
      }
    }
    pcVar1 = pAssocArray[1].pName;
    pAssocArray = pAssocArray + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bec8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55bedc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 2 | `0x55bedc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55bee4` | **INT_NOTEQUAL** | `(unique, 0x10000086, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x55bee4` | **CBRANCH** | `` | `(ram, 0x55bf34, 1), (unique, 0x10000086, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55bee4` | **MULTIEQUAL** | `(unique, 0x10000087, 8)` | `(unique, 0x1000009b, 8), (unique, 0x100000a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x55bee4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x55bee4` | **COPY** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 8 | `0x55bef0` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000087, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x55bef4` | **LOAD** | `(unique, 0x10000097, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 10 | `0x55bef4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000087, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55bef8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x55bef8` | **CBRANCH** | `` | `(ram, 0x55bf2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x55bef8` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000097, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x55befc` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x55bf00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 16 | `0x55bf00` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55bf10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x55bf10` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55bf10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55bf14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x55bf14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55bf18` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8), (...` | Direct function call |
| 23 | `0x55bf18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x55bf18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x55bf18` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x55bd18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55bf20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x55bf20` | **CBRANCH** | `` | `(ram, 0x55bf2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x55bf24` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 29 | `0x55bf24` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4d800, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x55bf24` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55bf28` | **CALL** | `` | `(ram, 0x32a4e0, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4008...` | Direct function call |
| 32 | `0x55bf28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x55bf28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x55bf2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 35 | `0x55bf2c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55bf30` | **COPY** | `(unique, 0x100000a3, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 37 | `0x55bf44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAssocArray | (unique, 0x10000087, 8) | ? | — | 231 | 240 | 9 |
| pAssocArray | (unique, 0x1000009b, 8) | ? | — | 240 | 243 | 3 |
| pAssocArray | (unique, 0x100000a3, 8) | ? | — | 240 | 244 | 4 |
| pAssocArray | (register, 0x4008, 8) | ? | — | 230 | 243 | 13 |
| pcVar1 | (register, 0x4040, 8) | ? | — | 25 | 241 | 216 |
| pcVar1 | (register, 0x4040, 8) | ? | — | 23 | 241 | 218 |
| pcVar1 | (register, 0x4040, 8) | ? | — | 71 | 241 | 170 |
| local_40 | (register, 0x4040, 8) | ? | — | 49 | 190 | 141 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 190 | 191 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 191 | 191 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 47 | 195 | 148 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 62 | 196 | 134 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 196 | 196 | 0 |
| this | (register, 0x4000, 8) | ? | — | 234 | 234 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAssocArray | RwObjectNameIdAssocation * | 4 |
| this | CClumpModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAssocArray | (unique, 0x10000087, 8) | 0x55bee4 | PTRADD@0x55bef0, PTRSUB@0x55bef4, PTRSUB@0x55bf00, PTRSUB@0x55bf24 |
| pcVar1 | (register, 0x4040, 8) | 0x55bee4 | INT_NOTEQUAL@0x55bee4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bec8 | — |
| block_1 | BlockNode | B1 | 0x55bee4 | — |
| block_2 | BlockNode | B2 | 0x55bef4 | — |
| block_3 | BlockNode | B3 | 0x55befc | — |
| block_4 | BlockNode | B4 | 0x55bf24 | — |
| block_5 | BlockNode | B5 | 0x55bf2c | — |
| block_6 | BlockNode | B6 | 0x55bf34 | — |
| stmt_0 | StmtNode | assignment | 0x55bec8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x55bedc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55bedc | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55bee4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000086, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55bee4 | 4 |
| expr_9 | ExprNode | None (ram, 0x55bf34, 1), (unique, 0x10000086, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x55bee4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000009b, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55bee4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55bee4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55bef0 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000087, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x55bef4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000097, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55bef4 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000087, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55bef8 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x55bef8 | 12 |
| expr_25 | ExprNode | None (ram, 0x55bf2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55bef8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000097, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55befc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x55bf00 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55bf00 | 16 |
| expr_33 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x55bf10 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55bf10 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55bf10 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | load | 0x55bf14 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55bf14 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x55bf18 | 22 |
| expr_45 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8), (reg... | — | — |
| stmt_46 | StmtNode | assignment | 0x55bf18 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x55bf18 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x55bf18 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x55bd18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55bf20 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x55bf20 | 27 |
| expr_55 | ExprNode | None (ram, 0x55bf2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x55bf24 | 28 |
| expr_57 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55bf24 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (unique, 0x4d800, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55bf24 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x55bf28 | 31 |
| expr_63 | ExprNode | None (ram, 0x32a4e0, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55bf28 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x55bf28 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | load | 0x55bf2c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55bf2c | 35 |
| expr_71 | ExprNode | (unique, 0x1000007e, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55bf30 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | return | 0x55bf44 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bec8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x55bedc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 2 | 0x55bedc | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55bee4 | (unique, 0x10000086, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000086, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55bee4 | if ((unique, 0x10000086, 1)) goto (ram, 0x55bf34, 1) |  | (ram, 0x55bf34, 1), (unique, 0x10000086, 1) | inferred |
| 5 | 0x55bee4 | (unique, 0x10000087, 8) = phi((unique, 0x1000009b, 8), (unique, 0x100000a3, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000009b, 8), (unique, 0x100000a3, 8) | inferred |
| 6 | 0x55bee4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x55bee4 | (unique, 0x1000009b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x55bef0 | (register, 0x40a8, 8) = ptradd((unique, 0x10000087, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x10000087, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x55bef4 | (unique, 0x10000097, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000097, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 10 | 0x55bef4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000087, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000087, 8), (const, 0xc, 8) | inferred |
| 11 | 0x55bef8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002a, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 4) | inferred |
| 12 | 0x55bef8 | if ((unique, 0x30c00, 1)) goto (ram, 0x55bf2c, 1) |  | (ram, 0x55bf2c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x55bef8 | (unique, 0x1000002a, 1) = int_and((unique, 0x10000097, 4), (const, 0x1, 4)) | (unique, 0x1000002a, 1) | (unique, 0x10000097, 4), (const, 0x1, 4) | inferred |
| 14 | 0x55befc | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x55bf00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 16 | 0x55bf00 | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 17 | 0x55bf10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x55bf10 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x55bf10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x40, 8) | inferred |
| 20 | 0x55bf14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x55bf14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x55bf18 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x1000002e, 8), (register, 0x8, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8),... | inferred |
| 23 | 0x55bf18 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x55bf18 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | inferred |
| 25 | 0x55bf18 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x55bd18, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x55bd18, 8) | inferred |
| 26 | 0x55bf20 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x55bf20 | if ((unique, 0x31600, 1)) goto (ram, 0x55bf2c, 1) |  | (ram, 0x55bf2c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x55bf24 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 29 | 0x55bf24 | (register, 0x4008, 8) = int_sext((unique, 0x4d800, 4)) | (register, 0x4008, 8) | (unique, 0x4d800, 4) | inferred |
| 30 | 0x55bf24 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 31 | 0x55bf28 | (ram, 0x32a4e0, 8)((stack, 0xffffffffffffffc8, 8), (register, 0x4008, 8)) |  | (ram, 0x32a4e0, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x40... | inferred |
| 32 | 0x55bf28 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x44, 4) | inferred |
| 33 | 0x55bf28 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | inferred |
| 34 | 0x55bf2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 35 | 0x55bf2c | (unique, 0x1000007e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x55bf30 | (unique, 0x100000a3, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000a3, 8) | (register, 0x40a8, 8) | inferred |
| 37 | 0x55bf44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55bec8\n0x55bee4"]
    BB1["Block 1\n0x55bee4\n0x55bee4"]
    BB2["Block 2\n0x55bef4\n0x55bef8"]
    BB3["Block 3\n0x55befc\n0x55bf20"]
    BB4["Block 4\n0x55bf24\n0x55bf28"]
    BB5["Block 5\n0x55bf2c\n0x55bf30"]
    BB6["Block 6\n0x55bf34\n0x55bf44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bec8 | 0x55bee4 | 0 | 1 |
| 1 | 0x55bee4 | 0x55bee4 | 2 | 2 |
| 2 | 0x55bef4 | 0x55bef8 | 1 | 2 |
| 3 | 0x55befc | 0x55bf20 | 1 | 2 |
| 4 | 0x55bf24 | 0x55bf28 | 1 | 1 |
| 5 | 0x55bf2c | 0x55bf30 | 3 | 1 |
| 6 | 0x55bf34 | 0x55bf44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x55bec8\n0x55bee7"]
    BB1["Block 1\n0x55bee8\n0x55bef3"]
    BB2["Block 2\n0x55bef4\n0x55befb"]
    BB3["Block 3\n0x55befc\n0x55bf23"]
    BB4["Block 4\n0x55bf24\n0x55bf2b"]
    BB5["Block 5\n0x55bf2c\n0x55bf33"]
    BB6["Block 6\n0x55bf34\n0x55bf47"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bec8 | 0x55bee7 | 8 |
| 1 | 0x55bee8 | 0x55bef3 | 3 |
| 2 | 0x55bef4 | 0x55befb | 2 |
| 3 | 0x55befc | 0x55bf23 | 10 |
| 4 | 0x55bf24 | 0x55bf2b | 2 |
| 5 | 0x55bf2c | 0x55bf33 | 2 |
| 6 | 0x55bf34 | 0x55bf47 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAssocArray | RwObjectNameIdAssocation * |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x32a4e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrameIds["SetFrameIds"]
    SetFrameIds_caller["SetFrameIds"]
    SetFrameIds_caller --> SetFrameIds
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    SetFrameIds -->|"call"| RwFrameForAllChildren_callee
    SetFrameHierarchyId_callee["SetFrameHierarchyId"]
    SetFrameIds -->|"call"| SetFrameHierarchyId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFrameIds` | `CClumpModelInfo` | `0x3228e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55bf18` | No | Yes | RwFrameForAllChildren |
| `SetFrameHierarchyId` | `CVisibilityPlugins` | `0x32a4e0` | `0x55bf28` | No | Yes | SetFrameHierarchyId |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942520` | — | — | DATA | No | Yes |
| `0x3228ec` | CClumpModelInfo::SetFrameIds | CClumpModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875640` | — | — | INDIRECTION | No | Yes |
| `0x8c3790` | — | — | DATA | No | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
