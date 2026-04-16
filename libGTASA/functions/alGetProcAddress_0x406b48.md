# Function: `alGetProcAddress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406b48` |
| **Signature** | `void * alGetProcAddress(ALchar * funcName)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x406b48` .. `0x406ba7` |

## Function Metadata

**Comment:**

alExtension.c:89
DWARF DIE: 21a304
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x406b48
 * Signature: void * alGetProcAddress(ALchar * funcName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: ALchar * | ALchar
 * TYPE: long | long
 * TYPE: ALCfunction * | ALCfunction
 */

/* alExtension.c:89
   DWARF DIE: 21a304
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * alGetProcAddress(ALchar *funcName)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  ALCfunction *pAVar4;
  
  pvVar2 = (void *)0x0;
  if (funcName != (ALchar *)0x0) {
    pAVar4 = alcFunctions;
    lVar3 = 0;
    do {
                    /* Begin: inline void * alcGetProcAddress(ALCdevice * device, ALCchar *
                       funcName)
                       Unresolved local var: ALCvoid * ptr@[???] */
      iVar1 = strcmp((char *)pAVar4->funcName,(char *)funcName);
      if (iVar1 == 0) break;
      lVar3 = lVar3 + 1;
      pAVar4 = pAVar4 + 1;
    } while (lVar3 != 0x98);
    pvVar2 = alcFunctions[lVar3].address;
  }
  return pvVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406b5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x406b5c` | **CBRANCH** | `` | `(ram, 0x406b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x406b5c` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x406b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x922c80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x406b68` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x406b70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 6 | `0x406b70` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x406b70` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x406b70` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x406b78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000005a, 8), (unique, 0x10000062, 8)` | Direct function call |
| 10 | `0x406b78` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x406b78` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x406b7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x406b7c` | **CBRANCH** | `` | `(ram, 0x406b90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x406b80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x406b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x98, 8)` | Integer inequality comparison (!=) |
| 16 | `0x406b88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x406b8c` | **CBRANCH** | `` | `(ram, 0x406b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x406b90` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x406b94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x406b94` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x922c80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x406b94` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x406b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x406b98` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000012, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x406ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| pvVar2 | (unique, 0x10000012, 8) | ? | — | 168 | 207 | 39 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 101 | 168 | 67 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 80 | 168 | 88 |
| funcName | (register, 0x4000, 8) | ? | — | 26 | 217 | 191 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 48 | 177 | 129 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 177 | 212 | 35 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 48 | 177 | 129 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 36 | 176 | 140 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 32 | 180 | 148 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 180 | 215 | 35 |
| pAVar4 | (register, 0x40b0, 8) | ? | — | 180 | 215 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| funcName | ALchar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar2 | void * | (register, 0x4000, 8) |
| pvVar2 | void * | (register, 0x4000, 8) |
| funcName | ALchar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar2 | (register, 0x4000, 8) | 0x406b98 | RETURN@0x406ba4 |
| lVar3 | (register, 0x40a0, 8) | 0x406b90 | PTRADD@0x406b94 |
| lVar3 | (register, 0x40a0, 8) | 0x406b70 | INT_ADD@0x406b80, MULTIEQUAL@0x406b90 |
| pAVar4 | (register, 0x40b0, 8) | 0x406b70 | PTRSUB@0x406b70, PTRADD@0x406b88 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x406b48 | — |
| block_1 | BlockNode | B1 | 0x406b60 | — |
| block_2 | BlockNode | B2 | 0x406b70 | — |
| block_3 | BlockNode | B3 | 0x406b80 | — |
| block_4 | BlockNode | B4 | 0x406b90 | — |
| block_5 | BlockNode | B5 | 0x406b98 | — |
| stmt_0 | StmtNode | assignment | 0x406b5c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x406b5c | 1 |
| expr_3 | ExprNode | None (ram, 0x406b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x406b5c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x406b64 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x922c80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x406b68 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x406b70 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x406b70 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x406b70 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x406b70 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x406b78 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x1000005a, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x406b78 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x406b78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x406b7c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x406b7c | 13 |
| expr_27 | ExprNode | None (ram, 0x406b90, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x406b80 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x406b84 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x98, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x406b88 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x406b8c | 17 |
| expr_35 | ExprNode | None (ram, 0x406b70, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x406b90 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x406b94 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x406b94 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x922c80, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x406b94 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x406b94 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x406b98 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000012, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x406ba4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x406b5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x406b5c | if ((unique, 0x31600, 1)) goto (ram, 0x406b98, 1) |  | (ram, 0x406b98, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x406b5c | (unique, 0x10000012, 8) = copy((const, 0x0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x406b64 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x922c80, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x922c80, 8) | inferred |
| 4 | 0x406b68 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x406b70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 6 | 0x406b70 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x406b70 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x406b70 | (unique, 0x1000004a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x406b78 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x1000005a, 8), (unique, 0x10000062, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | inferred |
| 10 | 0x406b78 | (unique, 0x1000005a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x406b78 | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x406b7c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x406b7c | if ((unique, 0x31500, 1)) goto (ram, 0x406b90, 1) |  | (ram, 0x406b90, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x406b80 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 15 | 0x406b84 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x98, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x98, 8) | inferred |
| 16 | 0x406b88 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x406b8c | if ((register, 0x108, 1)) goto (ram, 0x406b70, 1) |  | (ram, 0x406b70, 1), (register, 0x108, 1) | inferred |
| 18 | 0x406b90 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x406b94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x406b94 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x922c80, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x922c80, 8) | inferred |
| 21 | 0x406b94 | (unique, 0x1000003a, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 22 | 0x406b94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 23 | 0x406b98 | (register, 0x4000, 8) = phi((unique, 0x10000012, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000012, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x406ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x406b48\n0x406b5c"]
    BB1["Block 1\n0x406b60\n0x406b6c"]
    BB2["Block 2\n0x406b70\n0x406b7c"]
    BB3["Block 3\n0x406b80\n0x406b8c"]
    BB4["Block 4\n0x406b90\n0x406b94"]
    BB5["Block 5\n0x406b98\n0x406ba4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406b48 | 0x406b5c | 0 | 2 |
| 1 | 0x406b60 | 0x406b6c | 1 | 1 |
| 2 | 0x406b70 | 0x406b7c | 2 | 2 |
| 3 | 0x406b80 | 0x406b8c | 1 | 2 |
| 4 | 0x406b90 | 0x406b94 | 2 | 1 |
| 5 | 0x406b98 | 0x406ba4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x406b48\n0x406b5f"]
    BB1["Block 1\n0x406b60\n0x406b6f"]
    BB2["Block 2\n0x406b70\n0x406b7f"]
    BB3["Block 3\n0x406b80\n0x406b8f"]
    BB4["Block 4\n0x406b90\n0x406b97"]
    BB5["Block 5\n0x406b98\n0x406ba7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x406b48 | 0x406b5f | 6 |
| 1 | 0x406b60 | 0x406b6f | 4 |
| 2 | 0x406b70 | 0x406b7f | 4 |
| 3 | 0x406b80 | 0x406b8f | 4 |
| 4 | 0x406b90 | 0x406b97 | 2 |
| 5 | 0x406b98 | 0x406ba7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | funcName | ALchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alGetProcAddress["alGetProcAddress"]
    strcmp_callee["strcmp"]
    alGetProcAddress -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x406b78` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922ef8` | — | — | DATA | No | Yes |
| `0x86c678` | — | — | INDIRECTION | No | Yes |
| `0x89e7e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetProcAddress | — | WRITE | Yes | Yes |
