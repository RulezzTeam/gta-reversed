# Function: `openglLightCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc67c` |
| **Signature** | `void * openglLightCopy(void * dstObject, void * srcObject, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3cc67c` .. `0x3cc6a3` |

## Function Metadata

**Comment:**

opengllights.cpp:1083
DWARF DIE: 1e5035
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc67c
 * Signature: void * openglLightCopy(void * dstObject, void * srcObject, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* opengllights.cpp:1083
   DWARF DIE: 1e5035
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * openglLightCopy(void *dstObject,void *srcObject,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = (void *)0x0;
  if ((dstObject != (void *)0x0) && (srcObject != (void *)0x0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: _rpOpenGLLightData * srcLightData@[???]
                       Unresolved local var: _rpOpenGLLightData * dstLightData@[???] */
    puVar1 = (undefined8 *)((long)srcObject + (long)rpOpenGLLightOffset);
    uVar4 = *puVar1;
    puVar2 = (undefined8 *)((long)dstObject + (long)rpOpenGLLightOffset);
    puVar2[1] = puVar1[1];
    *puVar2 = uVar4;
    pvVar3 = dstObject;
  }
  return pvVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc67c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3cc680` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3cc680` | **CBRANCH** | `` | `(ram, 0x3cc69c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3cc680` | **COPY** | `(unique, 0x10000022, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 4 | `0x3cc684` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3cc684` | **CBRANCH** | `` | `(ram, 0x3cc69c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cc68c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b2ec, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x3cc694` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x3cc694` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 9 | `0x3cc694` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 10 | `0x3cc694` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3cc694` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x3cc694` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 13 | `0x3cc698` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8)` | Integer addition |
| 14 | `0x3cc698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8)` | Store value to memory address |
| 15 | `0x3cc698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 16 | `0x3cc698` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3cc698` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3cc698` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3cc698` | **COPY** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x3cc698` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x3cc698` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 22 | `0x3cc69c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 23 | `0x3cc69c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000022, 8), (unique, 0x10000022, 8), (unique, 0x10000032...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3cc69c` | **MULTIEQUAL** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3cc6a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x3cc6a0` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x5000, 8) | ? | — | 24 | 27 | 3 |
| pvVar3 | (unique, 0x10000022, 8) | ? | — | 37 | 52 | 15 |
| pvVar3 | (unique, 0x10000032, 8) | ? | — | 37 | 54 | 17 |
| pvVar3 | (register, 0x4010, 8) | ? | — | 18 | 37 | 19 |
| puVar2 | (unique, 0x285300, 8) | ? | — | 27 | 58 | 31 |
| puVar1 | (unique, 0x1a6f00, 8) | ? | — | 24 | 56 | 32 |
| dstObject | (register, 0x4000, 8) | ? | — | 1 | 57 | 56 |
| srcObject | (register, 0x4008, 8) | ? | — | 3 | 55 | 52 |
| offsetInObject | (register, 0x4010, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstObject | void * | 1 |
| srcObject | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar3 | (register, 0x4010, 8) | 0x3cc69c | COPY@0x3cc69c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 20

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc67c | — |
| block_1 | BlockNode | B1 | 0x3cc684 | — |
| block_2 | BlockNode | B2 | 0x3cc688 | — |
| block_3 | BlockNode | B3 | 0x3cc69c | — |
| stmt_0 | StmtNode | assignment | 0x3cc67c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cc680 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3cc680 | 2 |
| expr_5 | ExprNode | None (ram, 0x3cc69c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cc680 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc684 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3cc684 | 5 |
| expr_11 | ExprNode | None (ram, 0x3cc69c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc68c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0x99b2ec, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cc694 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3cc694 | 8 |
| expr_17 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3cc694 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc694 | 10 |
| expr_21 | ExprNode | (unique, 0x10000000, 8) (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cc694 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cc694 | 12 |
| expr_25 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x10000042, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cc698 | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3cc698 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3cc698 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cc698 | 16 |
| expr_33 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x1a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cc698 | 17 |
| expr_35 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x1b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cc698 | 18 |
| expr_37 | ExprNode | (unique, 0x10000008, 8) (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cc698 | 19 |
| expr_39 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cc698 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cc698 | 21 |
| expr_43 | ExprNode | (unique, 0x285300, 8) (unique, 0x10000052, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cc69c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cc69c | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (unique, 0x10000022, 8), (unique, 0x10000022, 8), (uniq... | — | — |
| stmt_48 | StmtNode | assignment | 0x3cc69c | 24 |
| expr_49 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4) | — | — |
| stmt_50 | StmtNode | return | 0x3cc6a0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cc6a0 | 26 |
| expr_53 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc67c | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3cc680 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3cc680 | if ((unique, 0x31600, 1)) goto (ram, 0x3cc69c, 1) |  | (ram, 0x3cc69c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3cc680 | (unique, 0x10000022, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000022, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x3cc684 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3cc684 | if ((unique, 0x31600, 1)) goto (ram, 0x3cc69c, 1) |  | (ram, 0x3cc69c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3cc68c | (register, 0x4040, 8) = int_sext((ram, 0x99b2ec, 4)) | (register, 0x4040, 8) | (ram, 0x99b2ec, 4) | inferred |
| 7 | 0x3cc694 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (register, 0x4040, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (register, 0x4040, 8) | exact |
| 8 | 0x3cc694 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 9 | 0x3cc694 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 10 | 0x3cc694 | (unique, 0x10000000, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3cc694 | (unique, 0x1000003a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x3cc694 | (unique, 0x1a6f00, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x10000042, 8) | inferred |
| 13 | 0x3cc698 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (register, 0x4040, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8) | exact |
| 14 | 0x3cc698 | *((unique, 0x10000008, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | exact |
| 15 | 0x3cc698 | *((unique, 0x285300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8) | exact |
| 16 | 0x3cc698 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x1a, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x1a, 4) | inferred |
| 17 | 0x3cc698 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x1b, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x1b, 4) | inferred |
| 18 | 0x3cc698 | (unique, 0x10000008, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3cc698 | (unique, 0x10000032, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x3cc698 | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x3cc698 | (unique, 0x285300, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x285300, 8) | (unique, 0x10000052, 8) | inferred |
| 22 | 0x3cc69c | (register, 0x4000, 8) = copy((register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8) | inferred |
| 23 | 0x3cc69c | (register, 0x4010, 8) = phi((unique, 0x10000022, 8), (unique, 0x10000022, 8), (unique, 0x10000032, 8)) | (register, 0x4010, 8) | (unique, 0x10000022, 8), (unique, 0x10000022, 8), (unique, 0x100000... | inferred |
| 24 | 0x3cc69c | (ram, 0x99b2ec, 4) = phi((ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4) | inferred |
| 25 | 0x3cc6a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3cc6a0 | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc67c\n0x3cc680"]
    BB1["Block 1\n0x3cc684\n0x3cc684"]
    BB2["Block 2\n0x3cc688\n0x3cc698"]
    BB3["Block 3\n0x3cc69c\n0x3cc6a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc67c | 0x3cc680 | 0 | 2 |
| 1 | 0x3cc684 | 0x3cc684 | 1 | 2 |
| 2 | 0x3cc688 | 0x3cc698 | 1 | 1 |
| 3 | 0x3cc69c | 0x3cc6a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc67c\n0x3cc683"]
    BB1["Block 1\n0x3cc684\n0x3cc687"]
    BB2["Block 2\n0x3cc688\n0x3cc69b"]
    BB3["Block 3\n0x3cc69c\n0x3cc6a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc67c | 0x3cc683 | 2 |
| 1 | 0x3cc684 | 0x3cc687 | 1 |
| 2 | 0x3cc688 | 0x3cc69b | 5 |
| 3 | 0x3cc69c | 0x3cc6a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstObject | void * |
| parameter | srcObject | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b738` | — | — | INDIRECTION | No | Yes |
| `0x89a760` | — | — | DATA | No | Yes |
| `0x3cc630` | _rpOpenGLLightPluginAttach | — | PARAM | No | Yes |
