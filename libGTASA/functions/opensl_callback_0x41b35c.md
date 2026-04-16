# Function: `opensl_callback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b35c` |
| **Signature** | `void opensl_callback(SLAndroidSimpleBufferQueueItf bq, void * context)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x41b35c` .. `0x41b417` |

## Function Metadata

**Comment:**

opensl.c:170
DWARF DIE: 22ac59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b35c
 * Signature: void opensl_callback(SLAndroidSimpleBufferQueueItf bq, void * context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: aluMixData @ 0x3ffe3c | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: typedef SLresult SLuint32 | typedef SLresult SLuint32
 * TYPE: typedef SLAndroidSimpleBufferQueueItf SLAndroidSimpleBufferQueueItf_ * * | typedef SLAndroidSimpleBufferQueueItf SLAndroidSimpleBufferQueueItf_
 * TYPE: void * | void
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* opensl.c:170
   DWARF DIE: 22ac59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void opensl_callback(SLAndroidSimpleBufferQueueItf bq,void *context)

{
  uint size;
  SLresult SVar1;
  char *pcVar2;
  long lVar3;
  
                    /* Unresolved local var: osl_data * data@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: SLresult result@[???] */
  lVar3 = *(long *)((long)context + 0x16200);
  size = 0;
  if (*(uint *)(lVar3 + 0x2c) != 0) {
    size = *(uint *)(lVar3 + 0x28) / *(uint *)(lVar3 + 0x2c);
  }
  aluMixData(context,*(ALvoid **)(lVar3 + 0x20),size);
  SVar1 = (*(*bq)->Enqueue)(bq,*(void **)(lVar3 + 0x20),*(SLuint32 *)(lVar3 + 0x28));
  if ((SVar1 != 0) && (LogLevel != NoLog)) {
                    /* Begin: inline char * res_str(SLresult result) */
    if (SVar1 - 1 < 0x10) {
      pcVar2 = (&PTR_s_Preconditions_violated_00924b50)[(int)(SVar1 - 1)];
    }
    else {
      pcVar2 = "Unknown error code";
    }
    al_print("(EE)","opensl_callback","%s: %s\n","bq->Enqueue",pcVar2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b370` | **INT_ADD** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000066, 8), (const, 0x16200, 8)` | Integer addition |
| 1 | `0x41b370` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x41b370` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x41b370` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 4 | `0x41b37c` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x41b37c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x41b37c` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Integer addition |
| 7 | `0x41b37c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x41b37c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 9 | `0x41b37c` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 10 | `0x41b380` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 11 | `0x41b380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x41b380` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 13 | `0x41b384` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x41b384` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x41b384` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x41b384` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Unsigned integer division |
| 17 | `0x41b384` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x41b38c` | **CALL** | `` | `(ram, 0x3ffe3c, 8), (register, 0x4008, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 19 | `0x41b38c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41b390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 21 | `0x41b394` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 22 | `0x41b394` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x41b394` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 24 | `0x41b398` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 25 | `0x41b398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x41b398` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 27 | `0x41b3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 28 | `0x41b3a0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x41b3a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 30 | `0x41b3a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41b3a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x41b3a8` | **CBRANCH** | `` | `(ram, 0x41b3d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x41b3b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x41b3b8` | **CBRANCH** | `` | `(ram, 0x41b3d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x41b3bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 36 | `0x41b3c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 37 | `0x41b3c4` | **CBRANCH** | `` | `(ram, 0x41b3e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x41b3d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000009e, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x41b3d0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x41b3d0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x41b3d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x41b3d0` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 43 | `0x41b3d4` | **BRANCH** | `` | `(ram, 0x41b3ec, 1)` | Unconditional jump to target address |
| 44 | `0x41b3e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x41b3e0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 46 | `0x41b3e8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 47 | `0x41b3ec` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41b414` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000036, 8), (unique, 0x1000003e, 8),...` | Direct function call |
| 49 | `0x41b414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x41b414` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x41b414` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 52 | `0x41b414` | **COPY** | `(unique, 0x1000002e, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 53 | `0x41b414` | **COPY** | `(unique, 0x10000036, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 54 | `0x41b414` | **COPY** | `(unique, 0x1000003e, 8)` | `(const, 0x836ccd, 8)` | Direct copy/assignment of a value |
| 55 | `0x41b414` | **COPY** | `(unique, 0x10000046, 8)` | `(const, 0x836cdd, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 151 | 235 | 84 |
| pcVar2 | (register, 0x4020, 8) | ? | — | 145 | 235 | 90 |
| pcVar2 | (register, 0x4020, 8) | ? | — | 98 | 235 | 137 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 27 | 52 | 25 |
| size | (unique, 0x82b00, 4) | ? | — | 47 | 185 | 138 |
| size | (unique, 0x82b00, 4) | ? | — | 40 | 185 | 145 |
| size | (unique, 0x82b00, 4) | ? | — | 43 | 185 | 142 |
| SVar1 | (register, 0x4000, 4) | ? | — | 60 | 71 | 11 |
| bq | (register, 0x4000, 8) | ? | — | 49 | 60 | 11 |
| context | (register, 0x4008, 8) | ? | — | 47 | 294 | 247 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bq | typedef SLAndroidSimpleBufferQueueItf SLAndroidSimpleBufferQueueItf_ * * | 1 |
| context | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4020, 8) | 0x41b3ec | CALL@0x41b414 |
| size | (unique, 0x82b00, 4) | 0x41b384 | CALL@0x41b38c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b35c | — |
| block_1 | BlockNode | B1 | 0x41b384 | — |
| block_2 | BlockNode | B2 | 0x41b384 | — |
| block_3 | BlockNode | B3 | 0x41b3ac | — |
| block_4 | BlockNode | B4 | 0x41b3d8 | — |
| block_5 | BlockNode | B5 | 0x41b3bc | — |
| block_6 | BlockNode | B6 | 0x41b3e4 | — |
| block_7 | BlockNode | B7 | 0x41b3c8 | — |
| block_8 | BlockNode | B8 | 0x41b3ec | — |
| stmt_0 | StmtNode | assignment | 0x41b370 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000066, 8), (const, 0x16200, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41b370 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b370 | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41b370 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41b37c | 4 |
| expr_9 | ExprNode | (unique, 0x10000076, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x41b37c | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41b37c | 6 |
| expr_13 | ExprNode | (unique, 0x1000007e, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x41b37c | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41b37c | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000076, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41b37c | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41b380 | 10 |
| expr_21 | ExprNode | (unique, 0x10000086, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x41b380 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41b380 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41b384 | 13 |
| expr_27 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41b384 | 14 |
| expr_29 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x41b384 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x41b384 | 16 |
| expr_33 | ExprNode | (unique, 0x82b00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41b384 | 17 |
| expr_35 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_36 | StmtNode | call | 0x41b38c | 18 |
| expr_37 | ExprNode | None (ram, 0x3ffe3c, 8), (register, 0x4008, 8), (register, 0x4040, 8), (uniqu... | — | — |
| stmt_38 | StmtNode | assignment | 0x41b38c | 19 |
| expr_39 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | load | 0x41b390 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41b394 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008e, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | load | 0x41b394 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41b394 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41b398 | 24 |
| expr_49 | ExprNode | (unique, 0x10000096, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x41b398 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41b398 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8) | — | — |
| stmt_54 | StmtNode | load | 0x41b3a0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41b3a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | call | 0x41b3a4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x41b3a4 | 30 |
| expr_61 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41b3a8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x41b3a8 | 32 |
| expr_65 | ExprNode | None (ram, 0x41b3d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x41b3b8 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x41b3b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x41b3d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x41b3bc | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41b3c4 | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x41b3c4 | 37 |
| expr_75 | ExprNode | None (ram, 0x41b3e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x41b3d0 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000009e, 4) | — | — |
| stmt_78 | StmtNode | load | 0x41b3d0 | 39 |
| expr_79 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41b3d0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x41b3d0 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_84 | StmtNode | assignment | 0x41b3d0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x41b3d4 | 43 |
| expr_87 | ExprNode | None (ram, 0x41b3ec, 1) | — | — |
| stmt_88 | StmtNode | return | 0x41b3e0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41b3e0 | 45 |
| expr_91 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41b3e8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41b3ec | 47 |
| expr_95 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | call | 0x41b414 | 48 |
| expr_97 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000036, 8), (unique, 0x1000003e, 8), (u... | — | — |
| stmt_98 | StmtNode | return | 0x41b414 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41b414 | 50 |
| expr_101 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x91, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41b414 | 51 |
| expr_103 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41b414 | 52 |
| expr_105 | ExprNode | (unique, 0x1000002e, 8) (const, 0x81e5fd, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41b414 | 53 |
| expr_107 | ExprNode | (unique, 0x10000036, 8) (const, 0x833c76, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41b414 | 54 |
| expr_109 | ExprNode | (unique, 0x1000003e, 8) (const, 0x836ccd, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x41b414 | 55 |
| expr_111 | ExprNode | (unique, 0x10000046, 8) (const, 0x836cdd, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b370 | (unique, 0x1000006e, 8) = (unique, 0x10000066, 8) + (const, 0x16200, 8) | (unique, 0x1000006e, 8) | (unique, 0x10000066, 8), (const, 0x16200, 8) | exact |
| 1 | 0x41b370 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x41b370 | (unique, 0x10000066, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x41b370 | (unique, 0xe300, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006e, 8) | inferred |
| 4 | 0x41b37c | (unique, 0x10000076, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x10000076, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 5 | 0x41b37c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x41b37c | (unique, 0x1000007e, 8) = (register, 0x40a0, 8) + (const, 0x2c, 8) | (unique, 0x1000007e, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | exact |
| 7 | 0x41b37c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x41b37c | (unique, 0xef00, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xef00, 8) | (unique, 0x10000076, 8) | inferred |
| 9 | 0x41b37c | (unique, 0x47f00, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000007e, 8) | inferred |
| 10 | 0x41b380 | (unique, 0x10000086, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x10000086, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 11 | 0x41b380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x41b380 | (unique, 0xc200, 8) = cast((unique, 0x10000086, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8) | inferred |
| 13 | 0x41b384 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x41b384 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x41b384 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 16 | 0x41b384 | (unique, 0x82b00, 4) = int_div((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x82b00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 17 | 0x41b384 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 18 | 0x41b38c | (ram, 0x3ffe3c, 8)((register, 0x4008, 8), (register, 0x4040, 8), (unique, 0x82b00, 4)) |  | (ram, 0x3ffe3c, 8), (register, 0x4008, 8), (register, 0x4040, 8), (... | inferred |
| 19 | 0x41b38c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2f, 4) | inferred |
| 20 | 0x41b390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 21 | 0x41b394 | (unique, 0x1000008e, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x1000008e, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 22 | 0x41b394 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x41b394 | (unique, 0xc200, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8) | inferred |
| 24 | 0x41b398 | (unique, 0x10000096, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x10000096, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 25 | 0x41b398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x41b398 | (unique, 0xc000, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8) | inferred |
| 27 | 0x41b3a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 28 | 0x41b3a0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x41b3a4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 30 | 0x41b3a4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3c, 4) | inferred |
| 31 | 0x41b3a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x41b3a8 | if ((unique, 0x31500, 1)) goto (ram, 0x41b3d8, 1) |  | (ram, 0x41b3d8, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x41b3b8 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 34 | 0x41b3b8 | if ((unique, 0x31500, 1)) goto (ram, 0x41b3d8, 1) |  | (ram, 0x41b3d8, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x41b3bc | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 36 | 0x41b3c4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 37 | 0x41b3c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x41b3e4, 1) |  | (ram, 0x41b3e4, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x41b3d0 | (unique, 0xb700, 8) = int_sext((unique, 0x1000009e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000009e, 4) | inferred |
| 39 | 0x41b3d0 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x41b3d0 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 41 | 0x41b3d0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 42 | 0x41b3d0 | (unique, 0x1000009e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000009e, 4) | (unique, 0x78c00, 4) | inferred |
| 43 | 0x41b3d4 | branch((ram, 0x41b3ec, 1)) |  | (ram, 0x41b3ec, 1) | inferred |
| 44 | 0x41b3e0 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x41b3e0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 46 | 0x41b3e8 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 47 | 0x41b3ec | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x41b414 | (ram, 0x3f9044, 8)((unique, 0x10000036, 8), (unique, 0x1000003e, 8), (unique, 0x1000002e, 8), (unique, 0x10000046, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000036, 8), (unique, 0x1000003e, 8... | inferred |
| 49 | 0x41b414 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x41b414 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x91, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x91, 4) | inferred |
| 51 | 0x41b414 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 52 | 0x41b414 | (unique, 0x1000002e, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x1000002e, 8) | (const, 0x81e5fd, 8) | inferred |
| 53 | 0x41b414 | (unique, 0x10000036, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000036, 8) | (const, 0x833c76, 8) | inferred |
| 54 | 0x41b414 | (unique, 0x1000003e, 8) = copy((const, 0x836ccd, 8)) | (unique, 0x1000003e, 8) | (const, 0x836ccd, 8) | inferred |
| 55 | 0x41b414 | (unique, 0x10000046, 8) = copy((const, 0x836cdd, 8)) | (unique, 0x10000046, 8) | (const, 0x836cdd, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x41b35c\n0x41b384"]
    BB1["Block 1\n0x41b384\n0x41b384"]
    BB2["Block 2\n0x41b384\n0x41b3a8"]
    BB3["Block 3\n0x41b3ac\n0x41b3b8"]
    BB4["Block 4\n0x41b3d8\n0x41b3e0"]
    BB5["Block 5\n0x41b3bc\n0x41b3c4"]
    BB6["Block 6\n0x41b3e4\n0x41b3e8"]
    BB7["Block 7\n0x41b3c8\n0x41b3d4"]
    BB8["Block 8\n0x41b3ec\n0x41b414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b35c | 0x41b384 | 0 | 2 |
| 1 | 0x41b384 | 0x41b384 | 1 | 1 |
| 2 | 0x41b384 | 0x41b3a8 | 2 | 2 |
| 3 | 0x41b3ac | 0x41b3b8 | 1 | 2 |
| 4 | 0x41b3d8 | 0x41b3e0 | 2 | 0 |
| 5 | 0x41b3bc | 0x41b3c4 | 1 | 2 |
| 6 | 0x41b3e4 | 0x41b3e8 | 1 | 1 |
| 7 | 0x41b3c8 | 0x41b3d4 | 1 | 1 |
| 8 | 0x41b3ec | 0x41b414 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x41b35c\n0x41b3ab"]
    BB1["Block 1\n0x41b3ac\n0x41b3bb"]
    BB2["Block 2\n0x41b3bc\n0x41b3c7"]
    BB3["Block 3\n0x41b3c8\n0x41b3d7"]
    BB4["Block 4\n0x41b3d8\n0x41b3e3"]
    BB5["Block 5\n0x41b3e4\n0x41b3eb"]
    BB6["Block 6\n0x41b3ec\n0x41b417"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b35c | 0x41b3ab | 20 |
| 1 | 0x41b3ac | 0x41b3bb | 4 |
| 2 | 0x41b3bc | 0x41b3c7 | 3 |
| 3 | 0x41b3c8 | 0x41b3d7 | 4 |
| 4 | 0x41b3d8 | 0x41b3e3 | 3 |
| 5 | 0x41b3e4 | 0x41b3eb | 2 |
| 6 | 0x41b3ec | 0x41b417 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bq | typedef SLAndroidSimpleBufferQueueItf... |
| parameter | context | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ffe3c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    opensl_callback["opensl_callback"]
    aluMixData_callee["aluMixData"]
    opensl_callback -->|"call"| aluMixData_callee
    None_callee[""]
    opensl_callback --->|"indirect"| None_callee
    al_print_callee["al_print"]
    opensl_callback -->|"call"| al_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `aluMixData` | `—` | `0x3ffe3c` | `0x41b38c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41b3a4` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x41b414` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ce20` | — | — | INDIRECTION | No | Yes |
| `0x8a0860` | — | — | DATA | No | Yes |
| `0x41af6c` | opensl_start_playback | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | opensl_callback | — | WRITE | Yes | Yes |
