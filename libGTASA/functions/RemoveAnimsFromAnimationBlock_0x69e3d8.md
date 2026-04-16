# Function: `RemoveAnimsFromAnimationBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e3d8` |
| **Signature** | `void RemoveAnimsFromAnimationBlock(RpClump * pClump, char * pAnimBlock)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x69e3d8` .. `0x69e45f` |

## Function Metadata

**Comment:**

Ped.cpp:8653
DWARF DIE: d599e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69e3d8
 * Signature: void RemoveAnimsFromAnimationBlock(RpClump * pClump, char * pAnimBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31a400 | (global)
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319bc0 | (global)
 * TYPE: char * | char
 * TYPE: RpClump * | RpClump
 * TYPE: int | int
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* Ped.cpp:8653
   DWARF DIE: d599e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RemoveAnimsFromAnimationBlock(RpClump *pClump,char *pAnimBlock)

{
  int iVar1;
  CAnimBlock *pCVar2;
  CAnimBlendAssociation *pAssociation;
  
                    /* Unresolved local var: CAnimBlock * pBlock@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  pCVar2 = CAnimManager::GetAnimationBlock(pAnimBlock);
  for (pAssociation = RpAnimBlendClumpGetFirstAssociation(pClump);
      pAssociation != (CAnimBlendAssociation *)0x0;
      pAssociation = RpAnimBlendGetNextAssociation(pAssociation)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CAnimBlendHierarchy * pHier@[???] */
    iVar1 = (int)((ulong)&pAssociation->m_pAnimBlendHierarchy[-0x505e4].m_pLink >> 3) * -0x33333333;
    if ((pCVar2->m_animIndex <= iVar1) && (iVar1 < pCVar2->m_numAnims + pCVar2->m_animIndex)) {
      pAssociation->m_fBlendDelta = -1000.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e3f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x69e3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x69e400` | **INT_NOTEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x69e400` | **CBRANCH** | `` | `(ram, 0x69e450, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69e400` | **MULTIEQUAL** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x69e418` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x69e418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69e41c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x69e41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69e420` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffafa1c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x69e420` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000003e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69e424` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000067, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 12 | `0x69e424` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 13 | `0x69e428` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 14 | `0x69e428` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x69e430` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x69e430` | **CBRANCH** | `` | `(ram, 0x69e448, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69e434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x69e434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69e438` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 20 | `0x69e440` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 21 | `0x69e440` | **CBRANCH** | `` | `(ram, 0x69e448, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x69e444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 23 | `0x69e444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69e448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319bc0, 8), (unique, 0x1000005f, 8)` | Direct function call |
| 25 | `0x69e45c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnimBlock | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 32 | 32 | 0 |
| iVar1 | (unique, 0x55e00, 4) | ? | — | 50 | 85 | 35 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 28 | 301 | 273 |
| pAssociation | (unique, 0x1000005f, 8) | ? | — | 33 | 304 | 271 |
| pAssociation | (register, 0x4000, 8) | ? | — | 32 | 304 | 272 |
| pAssociation | (register, 0x4000, 8) | ? | — | 90 | 304 | 214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimBlock | char * | 1 |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAssociation | (unique, 0x1000005f, 8) | 0x69e400 | INT_NOTEQUAL@0x69e400, PTRSUB@0x69e418, PTRSUB@0x69e444, CALL@0x69e448 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69e3d8 | — |
| block_1 | BlockNode | B1 | 0x69e400 | — |
| block_2 | BlockNode | B2 | 0x69e418 | — |
| block_3 | BlockNode | B3 | 0x69e434 | — |
| block_4 | BlockNode | B4 | 0x69e444 | — |
| block_5 | BlockNode | B5 | 0x69e448 | — |
| block_6 | BlockNode | B6 | 0x69e450 | — |
| stmt_0 | StmtNode | call | 0x69e3f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | call | 0x69e3fc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31a400, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69e400 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x69e400 | 3 |
| expr_7 | ExprNode | None (ram, 0x69e450, 1), (unique, 0x1000005e, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69e400 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x69e418 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69e418 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x69e41c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69e41c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69e420 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4048, 8), (const, 0xfffffffffffafa1c, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x69e420 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x1000003e, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69e424 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x10000067, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69e424 | 12 |
| expr_25 | ExprNode | (unique, 0x10000067, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69e428 | 13 |
| expr_27 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69e428 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x69e430 | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x69e430 | 16 |
| expr_33 | ExprNode | None (ram, 0x69e448, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | load | 0x69e434 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69e434 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69e438 | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x69e440 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (unique, 0x55e00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x69e440 | 21 |
| expr_43 | ExprNode | None (ram, 0x69e448, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | store | 0x69e444 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x69e444 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x34, 8) | — | — |
| stmt_48 | StmtNode | call | 0x69e448 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x319bc0, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_50 | StmtNode | return | 0x69e45c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69e3f0 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x69e3fc | (register, 0x4000, 8) = (ram, 0x31a400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a400, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x69e400 | (unique, 0x1000005e, 1) = int_notequal((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 1) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69e400 | if ((unique, 0x1000005e, 1)) goto (ram, 0x69e450, 1) |  | (ram, 0x69e450, 1), (unique, 0x1000005e, 1) | inferred |
| 4 | 0x69e400 | (unique, 0x1000005f, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x69e418 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x69e418 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x28, 8) | inferred |
| 7 | 0x69e41c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x69e41c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x69e420 | (unique, 0x1000003e, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffafa1c, 8), (const, 0x28, 8)) | (unique, 0x1000003e, 8) | (register, 0x4048, 8), (const, 0xfffffffffffafa1c, 8), (const, 0x28... | inferred |
| 10 | 0x69e420 | (register, 0x4048, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x1000003e, 8), (const, 0x20, 8) | inferred |
| 11 | 0x69e424 | (register, 0x4048, 8) = int_right((unique, 0x10000067, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (unique, 0x10000067, 8), (const, 0x3, 8) | inferred |
| 12 | 0x69e424 | (unique, 0x10000067, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000067, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x69e428 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (const, 0xcccccccd, 4) | inferred |
| 14 | 0x69e428 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 15 | 0x69e430 | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x55e00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | inferred |
| 16 | 0x69e430 | if ((unique, 0x2800, 1)) goto (ram, 0x69e448, 1) |  | (ram, 0x69e448, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x69e434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x69e434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x69e438 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 20 | 0x69e440 | (unique, 0x2b00, 1) = int_sless((unique, 0x55e00, 4), (unique, 0x23d00, 4)) | (unique, 0x2b00, 1) | (unique, 0x55e00, 4), (unique, 0x23d00, 4) | inferred |
| 21 | 0x69e440 | if ((unique, 0x2b00, 1)) goto (ram, 0x69e448, 1) |  | (ram, 0x69e448, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x69e444 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 23 | 0x69e444 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x34, 8) | inferred |
| 24 | 0x69e448 | (register, 0x4000, 8) = (ram, 0x319bc0, 8)((unique, 0x1000005f, 8)) | (register, 0x4000, 8) | (ram, 0x319bc0, 8), (unique, 0x1000005f, 8) | inferred |
| 25 | 0x69e45c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x69e3d8\n0x69e400"]
    BB1["Block 1\n0x69e400\n0x69e400"]
    BB2["Block 2\n0x69e418\n0x69e430"]
    BB3["Block 3\n0x69e434\n0x69e440"]
    BB4["Block 4\n0x69e444\n0x69e444"]
    BB5["Block 5\n0x69e448\n0x69e44c"]
    BB6["Block 6\n0x69e450\n0x69e45c"]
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
| 0 | 0x69e3d8 | 0x69e400 | 0 | 1 |
| 1 | 0x69e400 | 0x69e400 | 2 | 2 |
| 2 | 0x69e418 | 0x69e430 | 1 | 2 |
| 3 | 0x69e434 | 0x69e440 | 1 | 2 |
| 4 | 0x69e444 | 0x69e444 | 1 | 1 |
| 5 | 0x69e448 | 0x69e44c | 3 | 1 |
| 6 | 0x69e450 | 0x69e45c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69e3d8\n0x69e403"]
    BB1["Block 1\n0x69e404\n0x69e417"]
    BB2["Block 2\n0x69e418\n0x69e433"]
    BB3["Block 3\n0x69e434\n0x69e443"]
    BB4["Block 4\n0x69e444\n0x69e447"]
    BB5["Block 5\n0x69e448\n0x69e44f"]
    BB6["Block 6\n0x69e450\n0x69e45f"]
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
| 0 | 0x69e3d8 | 0x69e403 | 11 |
| 1 | 0x69e404 | 0x69e417 | 5 |
| 2 | 0x69e418 | 0x69e433 | 7 |
| 3 | 0x69e434 | 0x69e443 | 4 |
| 4 | 0x69e444 | 0x69e447 | 1 |
| 5 | 0x69e448 | 0x69e44f | 2 |
| 6 | 0x69e450 | 0x69e45f | 4 |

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
| parameter | pAnimBlock | char * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31a400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAnimsFromAnimationBlock["RemoveAnimsFromAnimationBlock"]
    GetAnimationBlock_callee["GetAnimationBlock"]
    RemoveAnimsFromAnimationBlock -->|"call"| GetAnimationBlock_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    RemoveAnimsFromAnimationBlock -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    RemoveAnimsFromAnimationBlock -->|"call"| RpAnimBlendGetNextAssociation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x69e3f0` | No | Yes | GetAnimationBlock |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` | `0x69e3fc` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319bc0` | `0x69e448` | No | Yes | RpAnimBlendGetNextAssociation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cdd0` | — | — | INDIRECTION | No | Yes |
| `0x8e2cd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RemoveAnimsFromAnimationBlock | — | WRITE | Yes | Yes |
