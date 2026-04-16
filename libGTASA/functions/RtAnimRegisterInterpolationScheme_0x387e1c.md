# Function: `RtAnimRegisterInterpolationScheme`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387e1c` |
| **Signature** | `RwBool RtAnimRegisterInterpolationScheme(RtAnimInterpolatorInfo * interpInfo)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x387e1c` .. `0x387eaf` |

## Function Metadata

**Comment:**

rtanim.cpp:255
DWARF DIE: 15a969
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387e1c
 * Signature: RwBool RtAnimRegisterInterpolationScheme(RtAnimInterpolatorInfo * interpInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: RtAnimInterpolatorInfo * | RtAnimInterpolatorInfo
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 */

/* rtanim.cpp:255
   DWARF DIE: 15a969
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimRegisterInterpolationScheme(RtAnimInterpolatorInfo *interpInfo)

{
  RwInt32 RVar1;
  RwBool RVar2;
  long lVar3;
  RtAnimInterpolatorInfo *pRVar4;
  
  RVar1 = RtAnimInterpolatorInfoBlockNumEntries;
  if (RtAnimInterpolatorInfoBlockNumEntries < 0x10) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 i@[???] */
    if (0 < RtAnimInterpolatorInfoBlockNumEntries) {
      pRVar4 = RtAnimInterpolatorInfoBlock;
      lVar3 = 0;
      do {
        if (pRVar4->typeID == interpInfo->typeID) goto LAB_00387ea0;
        lVar3 = lVar3 + 1;
        pRVar4 = pRVar4 + 1;
      } while (lVar3 < RtAnimInterpolatorInfoBlockNumEntries);
    }
    memcpy(RtAnimInterpolatorInfoBlock + RtAnimInterpolatorInfoBlockNumEntries,interpInfo,0x58);
    RtAnimInterpolatorInfoBlockNumEntries = RVar1 + 1;
    RVar2 = 1;
  }
  else {
LAB_00387ea0:
    RVar2 = 0;
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387e1c` | **COPY** | `(unique, 0x1000004e, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 1 | `0x387e34` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x99aad0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x387e3c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x99aad0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 3 | `0x387e3c` | **CBRANCH** | `` | `(ram, 0x387ea0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x387e44` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0x99aad0, 4)` | Signed integer less-than (<) |
| 5 | `0x387e44` | **CBRANCH** | `` | `(ram, 0x387e74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x387e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 7 | `0x387e4c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x387e50` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x99aad8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x387e54` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x387e58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 11 | `0x387e58` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x387e58` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x387e58` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x387e5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 15 | `0x387e60` | **CBRANCH** | `` | `(ram, 0x387ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x387e64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x387e6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x387e70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 19 | `0x387e70` | **CBRANCH** | `` | `(ram, 0x387e58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x387e88` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x99aad8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x387e88` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000001e, 8), (register, 0x40a0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x387e8c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 23 | `0x387e8c` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x387e90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000004e, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x387e94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x387e9c` | **BRANCH** | `` | `(ram, 0x387ea4, 1)` | Unconditional jump to target address |
| 27 | `0x387ea0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x387ea4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x387ea4` | **MULTIEQUAL** | `(ram, 0x99aad0, 4)` | `(unique, 0x22f00, 4), (ram, 0x99aad0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x387eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x387eac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 32 | `0x387eac` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| interpInfo | (register, 0x4000, 8) | ? | — | 107 | 290 | 183 |
| RVar2 | (register, 0x4000, 4) | ? | — | 223 | 275 | 52 |
| RVar2 | (register, 0x4000, 4) | ? | — | 275 | 276 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 274 | 275 | 1 |
| RVar1 | (unique, 0x1000004e, 4) | ? | — | 111 | 295 | 184 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 246 | 294 | 48 |
| pRVar4 | (register, 0x4058, 8) | ? | — | 246 | 294 | 48 |
| pRVar4 | (register, 0x4058, 8) | ? | — | 58 | 246 | 188 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 76 | 234 | 158 |
| lVar3 | (register, 0x4048, 8) | ? | — | 76 | 234 | 158 |
| lVar3 | (register, 0x4048, 8) | ? | — | 59 | 234 | 175 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| interpInfo | RtAnimInterpolatorInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | 0x387ea4 | COPY@0x387eac |
| pRVar4 | (register, 0x4058, 8) | 0x387e58 | PTRSUB@0x387e58, PTRADD@0x387e6c |
| lVar3 | (register, 0x4048, 8) | 0x387e58 | INT_ADD@0x387e64 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387e1c | — |
| block_1 | BlockNode | B1 | 0x387e40 | — |
| block_2 | BlockNode | B2 | 0x387e48 | — |
| block_3 | BlockNode | B3 | 0x387e58 | — |
| block_4 | BlockNode | B4 | 0x387ea0 | — |
| block_5 | BlockNode | B5 | 0x387e64 | — |
| block_6 | BlockNode | B6 | 0x387e74 | — |
| block_7 | BlockNode | B7 | 0x387ea4 | — |
| stmt_0 | StmtNode | assignment | 0x387e1c | 0 |
| expr_1 | ExprNode | (unique, 0x1000004e, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x387e34 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (ram, 0x99aad0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x387e3c | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (ram, 0x99aad0, 4), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x387e3c | 3 |
| expr_7 | ExprNode | None (ram, 0x387ea0, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x387e44 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0x99aad0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x387e44 | 5 |
| expr_11 | ExprNode | None (ram, 0x387e74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x387e4c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x387e4c | 7 |
| expr_15 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387e50 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x99aad8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x387e54 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x387e58 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x387e58 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x387e58 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x387e58 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x387e5c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x387e60 | 15 |
| expr_31 | ExprNode | None (ram, 0x387ea0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x387e64 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x387e6c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x387e70 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x387e70 | 19 |
| expr_39 | ExprNode | None (ram, 0x387e58, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x387e88 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x99aad8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x387e88 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001e, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_44 | StmtNode | call | 0x387e8c | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_46 | StmtNode | assignment | 0x387e8c | 23 |
| expr_47 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x6b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x387e90 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000004e, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x387e94 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x387e9c | 26 |
| expr_53 | ExprNode | None (ram, 0x387ea4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x387ea0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x387ea4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x387ea4 | 29 |
| expr_59 | ExprNode | (ram, 0x99aad0, 4) (unique, 0x22f00, 4), (ram, 0x99aad0, 4) | — | — |
| stmt_60 | StmtNode | return | 0x387eac | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x387eac | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x387eac | 32 |
| expr_65 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387e1c | (unique, 0x1000004e, 4) = copy((ram, 0x99aad0, 4)) | (unique, 0x1000004e, 4) | (ram, 0x99aad0, 4) | inferred |
| 1 | 0x387e34 | (register, 0x40a0, 8) = int_sext((ram, 0x99aad0, 4)) | (register, 0x40a0, 8) | (ram, 0x99aad0, 4) | inferred |
| 2 | 0x387e3c | (unique, 0x2800, 1) = int_sless((ram, 0x99aad0, 4), (const, 0x10, 4)) | (unique, 0x2800, 1) | (ram, 0x99aad0, 4), (const, 0x10, 4) | inferred |
| 3 | 0x387e3c | if ((unique, 0x2800, 1)) goto (ram, 0x387ea0, 1) |  | (ram, 0x387ea0, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x387e44 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (ram, 0x99aad0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0x99aad0, 4) | inferred |
| 5 | 0x387e44 | if ((unique, 0x2b00, 1)) goto (ram, 0x387e74, 1) |  | (ram, 0x387e74, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x387e4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 7 | 0x387e4c | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x387e50 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x99aad8, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x99aad8, 8) | inferred |
| 9 | 0x387e54 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x387e58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 11 | 0x387e58 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x387e58 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x387e58 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 14 | 0x387e5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x387e60 | if ((register, 0x108, 1)) goto (ram, 0x387ea0, 1) |  | (ram, 0x387ea0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x387e64 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x387e6c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 18 | 0x387e70 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x387e70 | if ((unique, 0x2400, 1)) goto (ram, 0x387e58, 1) |  | (ram, 0x387e58, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x387e88 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x99aad8, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x99aad8, 8) | inferred |
| 21 | 0x387e88 | (register, 0x4000, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x40a0, 8), (const, 0x58, 8)) | (register, 0x4000, 8) | (unique, 0x1000001e, 8), (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 22 | 0x387e8c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x58, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 23 | 0x387e8c | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x6b, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x6b, 4) | inferred |
| 24 | 0x387e90 | (unique, 0x22f00, 4) = (unique, 0x1000004e, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000004e, 4), (const, 0x1, 4) | exact |
| 25 | 0x387e94 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x387e9c | branch((ram, 0x387ea4, 1)) |  | (ram, 0x387ea4, 1) | inferred |
| 27 | 0x387ea0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x387ea4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x387ea4 | (ram, 0x99aad0, 4) = phi((unique, 0x22f00, 4), (ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (unique, 0x22f00, 4), (ram, 0x99aad0, 4) | inferred |
| 30 | 0x387eac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x387eac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 32 | 0x387eac | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x387e1c\n0x387e3c"]
    BB1["Block 1\n0x387e40\n0x387e44"]
    BB2["Block 2\n0x387e48\n0x387e54"]
    BB3["Block 3\n0x387e58\n0x387e60"]
    BB4["Block 4\n0x387ea0\n0x387ea0"]
    BB5["Block 5\n0x387e64\n0x387e70"]
    BB6["Block 6\n0x387e74\n0x387e9c"]
    BB7["Block 7\n0x387ea4\n0x387eac"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387e1c | 0x387e3c | 0 | 2 |
| 1 | 0x387e40 | 0x387e44 | 1 | 2 |
| 2 | 0x387e48 | 0x387e54 | 1 | 1 |
| 3 | 0x387e58 | 0x387e60 | 2 | 2 |
| 4 | 0x387ea0 | 0x387ea0 | 2 | 1 |
| 5 | 0x387e64 | 0x387e70 | 1 | 2 |
| 6 | 0x387e74 | 0x387e9c | 2 | 1 |
| 7 | 0x387ea4 | 0x387eac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x387e1c\n0x387e3f"]
    BB1["Block 1\n0x387e40\n0x387e47"]
    BB2["Block 2\n0x387e48\n0x387e57"]
    BB3["Block 3\n0x387e58\n0x387e63"]
    BB4["Block 4\n0x387e64\n0x387e73"]
    BB5["Block 5\n0x387e74\n0x387e9f"]
    BB6["Block 6\n0x387ea0\n0x387ea3"]
    BB7["Block 7\n0x387ea4\n0x387eaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387e1c | 0x387e3f | 9 |
| 1 | 0x387e40 | 0x387e47 | 2 |
| 2 | 0x387e48 | 0x387e57 | 4 |
| 3 | 0x387e58 | 0x387e63 | 3 |
| 4 | 0x387e64 | 0x387e73 | 4 |
| 5 | 0x387e74 | 0x387e9f | 11 |
| 6 | 0x387ea0 | 0x387ea3 | 1 |
| 7 | 0x387ea4 | 0x387eaf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | interpInfo | RtAnimInterpolatorInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimRegisterInterpolationScheme["RtAnimRegisterInterpolationScheme"]
    RtAnimRegisterInterpolationScheme_caller["RtAnimRegisterInterpolationScheme"]
    RtAnimRegisterInterpolationScheme_caller --> RtAnimRegisterInterpolationScheme
    memcpy_callee["memcpy"]
    RtAnimRegisterInterpolationScheme -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimRegisterInterpolationScheme` | `—` | `0x31d140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x387e8c` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f950` | — | — | DATA | No | Yes |
| `0x31d14c` | RtAnimRegisterInterpolationScheme | — | COMPUTED_CALL | Yes | Yes |
| `0x869990` | — | — | INDIRECTION | No | Yes |
| `0x892f78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtAnimRegisterInterpolationScheme | — | WRITE | Yes | Yes |
