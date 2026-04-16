# Function: `GetAnimationId`

> **Qualified Name:** `CAnimBlendAssocGroup::GetAnimationId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5616c4` |
| **Signature** | `uint32 GetAnimationId(CAnimBlendAssocGroup * this, char * pName)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5616c4` .. `0x56172f` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:416
DWARF DIE: 8256ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint32 GetAnimationId(CAnimBlendAssocGroup * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5616c4
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: uint32 GetAnimationId(CAnimBlendAssocGroup * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: long | long
 * TYPE: char * | char
 */

/* AnimBlendAssocGroup.cpp:416
   DWARF DIE: 8256ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint32 GetAnimationId(CAnimBlendAssocGroup * this, char * pName) */

uint32 __thiscall CAnimBlendAssocGroup::GetAnimationId(CAnimBlendAssocGroup *this,char *pName)

{
  uint32 uVar1;
  CAnimBlendStaticAssociation *pCVar2;
  long lVar3;
  
                    /* Unresolved local var: CAnimBlendStaticAssociation * pAnim@[???] */
                    /* Begin: inline CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup
                       * this, char * pName)
                       Unresolved local var: uint32 hashKey@[???] */
  uVar1 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_numAssociations) {
    pCVar2 = this->m_aAssociationArray;
    lVar3 = 0;
    do {
                    /* Begin: inline uint32 GetAnimHashKey(CAnimBlendStaticAssociation * this) */
      if (pCVar2->m_pAnimBlendHierarchy->m_hashKey == uVar1) {
        if (pCVar2 == (CAnimBlendStaticAssociation *)0x0) {
          return 0xffffffff;
        }
                    /* Begin: inline int32 GetAnimId(CAnimBlendStaticAssociation * this) */
        return (int)pCVar2->m_animId;
      }
      lVar3 = lVar3 + 1;
      pCVar2 = pCVar2 + 1;
    } while (lVar3 < this->m_numAssociations);
  }
  return 0xffffffff;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5616d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x5616dc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5616dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5616dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5616e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 5 | `0x5616e4` | **CBRANCH** | `` | `(ram, 0x561720, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5616e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5616e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5616ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x5616f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5616f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5616f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5616f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5616f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 14 | `0x5616f4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5616f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 16 | `0x5616fc` | **CBRANCH** | `` | `(ram, 0x561714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x561700` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x561708` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x56170c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 20 | `0x56170c` | **CBRANCH** | `` | `(ram, 0x5616f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x561714` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x561714` | **CBRANCH** | `` | `(ram, 0x561720, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x561718` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x561718` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x561718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56172c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x56172c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x56172c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 29 | `0x56172c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x56172c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 31 | `0x56172c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 203 | 204 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 19 | 47 | 28 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 176 | 207 | 31 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 91 | 208 | 117 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 36 | 176 | 140 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 56 | 180 | 124 |
| lVar3 | (register, 0x4050, 8) | ? | — | 56 | 180 | 124 |
| lVar3 | (register, 0x4050, 8) | ? | — | 37 | 180 | 143 |
| pName | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4048, 8) | 0x5616f0 | PTRSUB@0x5616f0, INT_EQUAL@0x561714, PTRSUB@0x561718, PTRADD@0x561708 |
| lVar3 | (register, 0x4050, 8) | 0x5616f0 | INT_ADD@0x561700 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5616c4 | — |
| block_1 | BlockNode | B1 | 0x5616e8 | — |
| block_2 | BlockNode | B2 | 0x5616f0 | — |
| block_3 | BlockNode | B3 | 0x561714 | — |
| block_4 | BlockNode | B4 | 0x561718 | — |
| block_5 | BlockNode | B5 | 0x561720 | — |
| block_6 | BlockNode | B6 | 0x561700 | — |
| block_7 | BlockNode | B7 | 0x561720 | — |
| stmt_0 | StmtNode | call | 0x5616d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5616dc | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5616dc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5616dc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5616e4 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5616e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x561720, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5616e8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5616e8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5616ec | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5616f0 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5616f0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5616f0 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5616f0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5616f4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5616f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000032, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5616f8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5616fc | 16 |
| expr_33 | ExprNode | None (ram, 0x561714, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x561700 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x561708 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56170c | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x56170c | 20 |
| expr_41 | ExprNode | None (ram, 0x5616f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x561714 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x561714 | 22 |
| expr_45 | ExprNode | None (ram, 0x561720, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x561718 | 23 |
| expr_47 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x561718 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x561718 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_52 | StmtNode | return | 0x56172c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56172c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56172c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | return | 0x56172c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56172c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | return | 0x56172c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5616d8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x5616dc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5616dc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x5616dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5616e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 5 | 0x5616e4 | if ((unique, 0x2400, 1)) goto (ram, 0x561720, 1) |  | (ram, 0x561720, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x5616e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5616e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5616ec | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x5616f0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5616f0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x5616f0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x5616f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 13 | 0x5616f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 14 | 0x5616f4 | (unique, 0x10000032, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5616f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x5616fc | if ((register, 0x108, 1)) goto (ram, 0x561714, 1) |  | (ram, 0x561714, 1), (register, 0x108, 1) | inferred |
| 17 | 0x561700 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 18 | 0x561708 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 19 | 0x56170c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x56170c | if ((unique, 0x2400, 1)) goto (ram, 0x5616f0, 1) |  | (ram, 0x5616f0, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x561714 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x561714 | if ((unique, 0x31600, 1)) goto (ram, 0x561720, 1) |  | (ram, 0x561720, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x561718 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x561718 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 25 | 0x561718 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 26 | 0x56172c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x56172c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 28 | 0x56172c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 29 | 0x56172c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x56172c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 31 | 0x56172c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5616c4\n0x5616e4"]
    BB1["Block 1\n0x5616e8\n0x5616ec"]
    BB2["Block 2\n0x5616f0\n0x5616fc"]
    BB3["Block 3\n0x561714\n0x561714"]
    BB4["Block 4\n0x561718\n0x56172c"]
    BB5["Block 5\n0x561720\n0x56172c"]
    BB6["Block 6\n0x561700\n0x56170c"]
    BB7["Block 7\n0x561720\n0x56172c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5616c4 | 0x5616e4 | 0 | 2 |
| 1 | 0x5616e8 | 0x5616ec | 1 | 1 |
| 2 | 0x5616f0 | 0x5616fc | 2 | 2 |
| 3 | 0x561714 | 0x561714 | 1 | 2 |
| 4 | 0x561718 | 0x56172c | 1 | 0 |
| 5 | 0x561720 | 0x56172c | 1 | 0 |
| 6 | 0x561700 | 0x56170c | 1 | 2 |
| 7 | 0x561720 | 0x56172c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5616c4\n0x5616e7"]
    BB1["Block 1\n0x5616e8\n0x5616ef"]
    BB2["Block 2\n0x5616f0\n0x5616ff"]
    BB3["Block 3\n0x561700\n0x56170f"]
    BB4["Block 4\n0x561710\n0x561713"]
    BB5["Block 5\n0x561714\n0x561717"]
    BB6["Block 6\n0x561718\n0x56171f"]
    BB7["Block 7\n0x561720\n0x561723"]
    BB8["Block 8\n0x561724\n0x56172f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5616c4 | 0x5616e7 | 9 |
| 1 | 0x5616e8 | 0x5616ef | 2 |
| 2 | 0x5616f0 | 0x5616ff | 4 |
| 3 | 0x561700 | 0x56170f | 4 |
| 4 | 0x561710 | 0x561713 | 1 |
| 5 | 0x561714 | 0x561717 | 1 |
| 6 | 0x561718 | 0x56171f | 2 |
| 7 | 0x561720 | 0x561723 | 1 |
| 8 | 0x561724 | 0x56172f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimationId["GetAnimationId"]
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetAnimationId -->|"call"| GetUppercaseKey_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5616d8` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875be0` | — | — | INDIRECTION | No | Yes |
| `0x8c4d60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendAssocGroup::GetAnimationId | CAnimBlendAssocGroup | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```

