# Function: `Exit`

> **Qualified Name:** `IKChain_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d27e0` |
| **Signature** | `void Exit(IKChain_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6d27e0` .. `0x6d284b` |

## Function Metadata

**Comment:**

IKChain.cpp:137
DWARF DIE: e52476
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(IKChain_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d27e0
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void Exit(IKChain_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnBoneNode @ 0x32f530 | BoneNodeManager_c
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: BoneNode_c * * | BoneNode_c
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:137
   DWARF DIE: e52476
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(IKChain_c * this) */

void __thiscall IKChain_c::Exit(IKChain_c *this)

{
  BoneNode_c **ppBVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  ppBVar1 = this->m_ppBoneNodes;
  if (0 < this->m_numBoneNodes) {
    lVar2 = 0;
    do {
      BoneNodeManager_c::ReturnBoneNode(&g_boneNodeMan,ppBVar1[lVar2]);
      ppBVar1 = this->m_ppBoneNodes;
      lVar2 = lVar2 + 1;
    } while (lVar2 < this->m_numBoneNodes);
  }
  if (ppBVar1 != (BoneNode_c **)0x0) {
    operator_delete__(ppBVar1);
  }
  this->m_ppBoneNodes = (BoneNode_c **)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d27f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d27f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d27f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d27f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d2800` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x6d2800` | **CBRANCH** | `` | `(ram, 0x6d2830, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d280c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6d2810` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x6d2810` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6d2810` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d2810` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d2818` | **CALL** | `` | `(ram, 0x32f530, 8), (unique, 0x10000020, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x6d2818` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d281c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6d281c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6d281c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d2820` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6d2820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d2824` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x6d282c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 20 | `0x6d282c` | **CBRANCH** | `` | `(ram, 0x6d2810, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d2830` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6d2830` | **CBRANCH** | `` | `(ram, 0x6d2838, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d2830` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6d2834` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x6d2838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x6d2838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d2848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 223 | 228 | 5 |
| ppBVar1 | (register, 0x4000, 8) | ? | — | 172 | 225 | 53 |
| ppBVar1 | (register, 0x4000, 8) | ? | — | 75 | 171 | 96 |
| ppBVar1 | (register, 0x4000, 8) | ? | — | 27 | 172 | 145 |
| ppBVar1 | (register, 0x4000, 8) | ? | — | 56 | 172 | 116 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 60 | 188 | 128 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 60 | 225 | 165 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 43 | 188 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppBVar1 | (register, 0x4000, 8) | 0x6d2810 | PTRADD@0x6d2810 |
| ppBVar1 | (register, 0x4000, 8) | 0x6d2830 | INT_NOTEQUAL@0x6d2830, CALL@0x6d2834 |
| lVar2 | (register, 0x40a8, 8) | 0x6d2810 | PTRADD@0x6d2810, INT_ADD@0x6d2824 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d27e0 | — |
| block_1 | BlockNode | B1 | 0x6d2804 | — |
| block_2 | BlockNode | B2 | 0x6d2810 | — |
| block_3 | BlockNode | B3 | 0x6d2830 | — |
| block_4 | BlockNode | B4 | 0x6d2834 | — |
| block_5 | BlockNode | B5 | 0x6d2838 | — |
| stmt_0 | StmtNode | load | 0x6d27f4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d27f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d27f8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d27f8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d2800 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6d2800 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d2830, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d280c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d2810 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d2810 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2810 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2810 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | call | 0x6d2818 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f530, 8), (unique, 0x10000020, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2818 | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6d281c | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d281c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d281c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6d2820 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d2820 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d2824 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d282c | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6d282c | 20 |
| expr_41 | ExprNode | None (ram, 0x6d2810, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d2830 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6d2830 | 22 |
| expr_45 | ExprNode | None (ram, 0x6d2838, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d2830 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6d2834 | 24 |
| expr_49 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6d2838 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d2838 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6d2848 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d27f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d27f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6d27f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d27f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6d2800 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x6d2800 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2830, 1) |  | (ram, 0x6d2830, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6d280c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6d2810 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x6d2810 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6d2810 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6d2810 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6d2818 | (ram, 0x32f530, 8)((unique, 0x10000020, 8), (register, 0x4008, 8)) |  | (ram, 0x32f530, 8), (unique, 0x10000020, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x6d2818 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 13 | 0x6d281c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6d281c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x6d281c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6d2820 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6d2820 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6d2824 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 19 | 0x6d282c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x6d282c | if ((unique, 0x2400, 1)) goto (ram, 0x6d2810, 1) |  | (ram, 0x6d2810, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x6d2830 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d2830 | if ((unique, 0x31600, 1)) goto (ram, 0x6d2838, 1) |  | (ram, 0x6d2838, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6d2830 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x6d2834 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6d2838 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x6d2838 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6d2848 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d27e0\n0x6d2800"]
    BB1["Block 1\n0x6d2804\n0x6d280c"]
    BB2["Block 2\n0x6d2810\n0x6d282c"]
    BB3["Block 3\n0x6d2830\n0x6d2830"]
    BB4["Block 4\n0x6d2834\n0x6d2834"]
    BB5["Block 5\n0x6d2838\n0x6d2848"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d27e0 | 0x6d2800 | 0 | 2 |
| 1 | 0x6d2804 | 0x6d280c | 1 | 1 |
| 2 | 0x6d2810 | 0x6d282c | 2 | 2 |
| 3 | 0x6d2830 | 0x6d2830 | 2 | 2 |
| 4 | 0x6d2834 | 0x6d2834 | 1 | 1 |
| 5 | 0x6d2838 | 0x6d2848 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d27e0\n0x6d2803"]
    BB1["Block 1\n0x6d2804\n0x6d280f"]
    BB2["Block 2\n0x6d2810\n0x6d282f"]
    BB3["Block 3\n0x6d2830\n0x6d2833"]
    BB4["Block 4\n0x6d2834\n0x6d2837"]
    BB5["Block 5\n0x6d2838\n0x6d284b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d27e0 | 0x6d2803 | 9 |
| 1 | 0x6d2804 | 0x6d280f | 3 |
| 2 | 0x6d2810 | 0x6d282f | 8 |
| 3 | 0x6d2830 | 0x6d2833 | 1 |
| 4 | 0x6d2834 | 0x6d2837 | 1 |
| 5 | 0x6d2838 | 0x6d284b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f530, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    ReturnBoneNode_callee["ReturnBoneNode"]
    Exit -->|"call"| ReturnBoneNode_callee
    operator_delete___callee["operator.delete[]"]
    Exit -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnBoneNode` | `BoneNodeManager_c` | `0x32f530` | `0x6d2818` | No | Yes | ReturnBoneNode |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6d2834` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e668` | — | — | INDIRECTION | No | Yes |
| `0x8e9230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | IKChain_c::Exit | IKChain_c | WRITE | Yes | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

