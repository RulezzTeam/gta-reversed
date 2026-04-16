# Function: `UpdateNumTagged`

> **Qualified Name:** `CTagManager::UpdateNumTagged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530f30` |
| **Signature** | `void UpdateNumTagged(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x530f30` .. `0x530f87` |

## Function Metadata

**Comment:**

tag.cpp:222
DWARF DIE: 759747
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530f30
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void UpdateNumTagged(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte * | byte
 */

/* tag.cpp:222
   DWARF DIE: 759747
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTagManager::UpdateNumTagged(void)

{
  uint32 uVar1;
  uint32 uVar2;
  byte *pbVar3;
  
                    /* Unresolved local var: int32 i@[???] */
  ms_numTagged = 0;
  if (ms_numTags != 0) {
    uVar2 = 0;
    pbVar3 = (byte *)(&CStuntJumpManager::m_iNumCompleted + (long)(int)ms_numTags * 4);
    uVar1 = ms_numTags;
    do {
      if (0xe4 < *pbVar3) {
        uVar2 = uVar2 + 1;
        ms_numTagged = uVar2;
      }
      uVar1 = uVar1 - 1;
      pbVar3 = pbVar3 + -0x10;
    } while (uVar1 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530f44` | **COPY** | `(ram, 0xb06234, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x530f48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06230, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x530f48` | **CBRANCH** | `` | `(ram, 0x530f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x530f54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000003a, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x530f54` | **CAST** | `(unique, 0x1000003a, 4)` | `(ram, 0xb06230, 4)` | Type cast without changing bit representation |
| 5 | `0x530f58` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x530f60` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xb058c8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x530f60` | **INT_MULT** | `(unique, 0x1000001e, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 8 | `0x530f60` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000016, 8), (unique, 0x1000001e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x530f60` | **COPY** | `(unique, 0x1000002e, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 10 | `0x530f60` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 11 | `0x530f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 12 | `0x530f64` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x530f64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000002e, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x530f64` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x530f64` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x530f68` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe4, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 17 | `0x530f6c` | **CBRANCH** | `` | `(ram, 0x530f78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x530f6c` | **COPY** | `(unique, 0x10000032, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 19 | `0x530f70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x530f74` | **COPY** | `(unique, 0x10000036, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 21 | `0x530f78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x530f78` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x530f78` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000036, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x530f7c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x530f80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x530f80` | **CBRANCH** | `` | `(ram, 0x530f64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x530f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x530f84` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 29 | `0x530f84` | **COPY** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 30 | `0x530f84` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 47 | 150 | 103 |
| uVar2 | (register, 0x4050, 4) | ? | — | 47 | 133 | 86 |
| uVar2 | (register, 0x4050, 4) | ? | — | 131 | 132 | 1 |
| uVar2 | (register, 0x4050, 4) | ? | — | 132 | 133 | 1 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 53 | 129 | 76 |
| uVar1 | (unique, 0x1000002e, 4) | ? | — | 129 | 148 | 19 |
| uVar1 | (register, 0x4040, 4) | ? | — | 53 | 129 | 76 |
| pbVar3 | (register, 0x4058, 8) | ? | — | 30 | 122 | 92 |
| pbVar3 | (register, 0x4058, 8) | ? | — | 122 | 152 | 30 |
| pbVar3 | (register, 0x4058, 8) | ? | — | 55 | 122 | 67 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4050, 4) | 0x530f64 | INT_ADD@0x530f70, MULTIEQUAL@0x530f78 |
| uVar2 | (register, 0x4050, 4) | 0x530f78 | MULTIEQUAL@0x530f64 |
| uVar1 | (register, 0x4040, 4) | 0x530f64 | INT_SUB@0x530f78 |
| pbVar3 | (register, 0x4058, 8) | 0x530f64 | LOAD@0x530f64, PTRADD@0x530f7c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530f30 | — |
| block_1 | BlockNode | B1 | 0x530f4c | — |
| block_2 | BlockNode | B2 | 0x530f64 | — |
| block_3 | BlockNode | B3 | 0x530f70 | — |
| block_4 | BlockNode | B4 | 0x530f78 | — |
| block_5 | BlockNode | B5 | 0x530f84 | — |
| stmt_0 | StmtNode | assignment | 0x530f44 | 0 |
| expr_1 | ExprNode | (ram, 0xb06234, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x530f48 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xb06230, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x530f48 | 2 |
| expr_5 | ExprNode | None (ram, 0x530f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x530f54 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (unique, 0x1000003a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x530f54 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 4) (ram, 0xb06230, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x530f58 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x530f60 | 6 |
| expr_13 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xb058c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x530f60 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x530f60 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000016, 8), (unique, 0x1000001e, 8), (co... | — | — |
| stmt_18 | StmtNode | assignment | 0x530f60 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002e, 4) (ram, 0xb06230, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x530f60 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_22 | StmtNode | load | 0x530f64 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x530f64 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x530f64 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x1000002e, 4), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x530f64 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x530f64 | 15 |
| expr_31 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x530f68 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (const, 0xe4, 1), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x530f6c | 17 |
| expr_35 | ExprNode | None (ram, 0x530f78, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x530f6c | 18 |
| expr_37 | ExprNode | (unique, 0x10000032, 4) (ram, 0xb06234, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x530f70 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x530f74 | 20 |
| expr_41 | ExprNode | (unique, 0x10000036, 4) (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x530f78 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x530f78 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x530f78 | 23 |
| expr_47 | ExprNode | (ram, 0xb06234, 4) (unique, 0x10000032, 4), (unique, 0x10000036, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x530f7c | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_50 | StmtNode | assignment | 0x530f80 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x530f80 | 26 |
| expr_53 | ExprNode | None (ram, 0x530f64, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | return | 0x530f84 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x530f84 | 28 |
| expr_57 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x530f84 | 29 |
| expr_59 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x530f84 | 30 |
| expr_61 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530f44 | (ram, 0xb06234, 4) = copy((const, 0x0, 4)) | (ram, 0xb06234, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x530f48 | (unique, 0x31500, 1) = int_notequal((ram, 0xb06230, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb06230, 4), (const, 0x0, 4) | inferred |
| 2 | 0x530f48 | if ((unique, 0x31500, 1)) goto (ram, 0x530f84, 1) |  | (ram, 0x530f84, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x530f54 | (register, 0x4058, 8) = int_sext((unique, 0x1000003a, 4)) | (register, 0x4058, 8) | (unique, 0x1000003a, 4) | inferred |
| 4 | 0x530f54 | (unique, 0x1000003a, 4) = cast((ram, 0xb06230, 4)) | (unique, 0x1000003a, 4) | (ram, 0xb06230, 4) | inferred |
| 5 | 0x530f58 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x530f60 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xb058c8, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xb058c8, 8) | inferred |
| 7 | 0x530f60 | (unique, 0x1000001e, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1000001e, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 8 | 0x530f60 | (unique, 0x1000003e, 8) = ptradd((unique, 0x10000016, 8), (unique, 0x1000001e, 8), (const, 0x4, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000016, 8), (unique, 0x1000001e, 8), (const, 0x4, 8) | inferred |
| 9 | 0x530f60 | (unique, 0x1000002e, 4) = copy((ram, 0xb06230, 4)) | (unique, 0x1000002e, 4) | (ram, 0xb06230, 4) | inferred |
| 10 | 0x530f60 | (register, 0x4058, 8) = cast((unique, 0x1000003e, 8)) | (register, 0x4058, 8) | (unique, 0x1000003e, 8) | inferred |
| 11 | 0x530f64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 12 | 0x530f64 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 13 | 0x530f64 | (register, 0x4040, 4) = phi((unique, 0x1000002e, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x1000002e, 4), (unique, 0x78c00, 4) | inferred |
| 14 | 0x530f64 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 15 | 0x530f64 | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4) | inferred |
| 16 | 0x530f68 | (register, 0x105, 1) = int_less((const, 0xe4, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xe4, 1), (unique, 0x4a100, 1) | inferred |
| 17 | 0x530f6c | if ((register, 0x105, 1)) goto (ram, 0x530f78, 1) |  | (ram, 0x530f78, 1), (register, 0x105, 1) | inferred |
| 18 | 0x530f6c | (unique, 0x10000032, 4) = copy((ram, 0xb06234, 4)) | (unique, 0x10000032, 4) | (ram, 0xb06234, 4) | inferred |
| 19 | 0x530f70 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 20 | 0x530f74 | (unique, 0x10000036, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000036, 4) | (unique, 0x22f00, 4) | inferred |
| 21 | 0x530f78 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 22 | 0x530f78 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x530f78 | (ram, 0xb06234, 4) = phi((unique, 0x10000032, 4), (unique, 0x10000036, 4)) | (ram, 0xb06234, 4) | (unique, 0x10000032, 4), (unique, 0x10000036, 4) | inferred |
| 24 | 0x530f7c | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 25 | 0x530f80 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x530f80 | if ((unique, 0x31300, 1)) goto (ram, 0x530f64, 1) |  | (ram, 0x530f64, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x530f84 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x530f84 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 29 | 0x530f84 | (ram, 0xb06234, 4) = copy((ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4) | inferred |
| 30 | 0x530f84 | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x530f30\n0x530f48"]
    BB1["Block 1\n0x530f4c\n0x530f60"]
    BB2["Block 2\n0x530f64\n0x530f6c"]
    BB3["Block 3\n0x530f70\n0x530f74"]
    BB4["Block 4\n0x530f78\n0x530f80"]
    BB5["Block 5\n0x530f84\n0x530f84"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530f30 | 0x530f48 | 0 | 2 |
| 1 | 0x530f4c | 0x530f60 | 1 | 1 |
| 2 | 0x530f64 | 0x530f6c | 2 | 2 |
| 3 | 0x530f70 | 0x530f74 | 1 | 1 |
| 4 | 0x530f78 | 0x530f80 | 2 | 2 |
| 5 | 0x530f84 | 0x530f84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x530f30\n0x530f4b"]
    BB1["Block 1\n0x530f4c\n0x530f63"]
    BB2["Block 2\n0x530f64\n0x530f6f"]
    BB3["Block 3\n0x530f70\n0x530f77"]
    BB4["Block 4\n0x530f78\n0x530f83"]
    BB5["Block 5\n0x530f84\n0x530f87"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530f30 | 0x530f4b | 7 |
| 1 | 0x530f4c | 0x530f63 | 6 |
| 2 | 0x530f64 | 0x530f6f | 3 |
| 3 | 0x530f70 | 0x530f77 | 2 |
| 4 | 0x530f78 | 0x530f83 | 3 |
| 5 | 0x530f84 | 0x530f87 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateNumTagged["UpdateNumTagged"]
    UpdateNumTagged_caller["UpdateNumTagged"]
    UpdateNumTagged_caller --> UpdateNumTagged
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateNumTagged` | `CTagManager` | `0x3253d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a98` | — | — | DATA | No | Yes |
| `0x3253dc` | CTagManager::UpdateNumTagged | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x873378` | — | — | INDIRECTION | No | Yes |
| `0x8bb4b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTagManager::UpdateNumTagged | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

