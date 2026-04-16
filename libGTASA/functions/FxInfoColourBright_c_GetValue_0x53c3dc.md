# Function: `GetValue`

> **Qualified Name:** `FxInfoColourBright_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c3dc` |
| **Signature** | `void GetValue(FxInfoColourBright_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoColourBright_c` |
| **Class** | `FxInfoColourBright_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x53c3dc` .. `0x53c45f` |

## Function Metadata

**Comment:**

fxInfo.cpp:2268
DWARF DIE: 777cda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoColourBright_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c3dc
 * Qualified namespace: FxInfoColourBright_c
 * Class / struct (namespace): FxInfoColourBright_c
 * Signature: void GetValue(FxInfoColourBright_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x31f820 | FxInterpInfoU255_c
 * TYPE: float | float
 * TYPE: FxInfoColourBright_c * | FxInfoColourBright_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 */

/* fxInfo.cpp:2268
   DWARF DIE: 777cda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoColourBright_c * this, float st, float pt, float
   dt, float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoColourBright_c::GetValue
          (FxInfoColourBright_c *this,float st,float pt,float dt,float len,bool8 useConst,
          void *settings)

{
  float t;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfoU255_c::GetVal(&this->m_interpInfo,&local_60,t);
  *(char *)settings = (char)(int)local_60;
  *(char *)((long)settings + 1) = (char)(int)local_5c;
  *(char *)((long)settings + 2) = (char)(int)local_58;
  *(char *)((long)settings + 3) = (char)(int)local_54;
  *(char *)((long)settings + 7) = (char)(int)local_50;
  *(undefined4 *)((long)settings + 8) = 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c3dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53c3ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53c3ec` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53c3ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53c3f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53c3f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53c3fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53c400` | **CBRANCH** | `` | `(ram, 0x53c404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53c400` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53c400` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53c404` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53c408` | **CALL** | `` | `(ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53c408` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53c408` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53c408` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53c408` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x53c408` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53c410` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| 18 | `0x53c414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 19 | `0x53c414` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x53c414` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 21 | `0x53c41c` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa4, 4)` | P-code operation |
| 22 | `0x53c420` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x53c420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 24 | `0x53c420` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x53c420` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 26 | `0x53c420` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 27 | `0x53c428` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| 28 | `0x53c42c` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x2, 8)` | Integer addition |
| 29 | `0x53c42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 30 | `0x53c42c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x53c42c` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 32 | `0x53c42c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 33 | `0x53c434` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 34 | `0x53c438` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x3, 8)` | Integer addition |
| 35 | `0x53c438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 36 | `0x53c438` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x53c438` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 38 | `0x53c438` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 39 | `0x53c440` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| 40 | `0x53c444` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x7, 8)` | Integer addition |
| 41 | `0x53c444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 42 | `0x53c444` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x53c444` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 44 | `0x53c444` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 45 | `0x53c44c` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Integer addition |
| 46 | `0x53c44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 47 | `0x53c44c` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 48 | `0x53c44c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 49 | `0x53c45c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 210 | 210 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 85 | 210 | 125 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 209 | 209 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 74 | 209 | 135 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 208 | 208 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 63 | 208 | 145 |
| t | (unique, 0x1000003e, 4) | ? | — | 184 | 222 | 38 |
| t | (unique, 0x10000042, 4) | ? | — | 184 | 223 | 39 |
| t | (register, 0x5000, 4) | ? | — | 56 | 184 | 128 |
| this | (register, 0x4000, 8) | ? | — | 218 | 220 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 212 | 212 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 107 | 212 | 105 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 211 | 211 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 96 | 211 | 115 |
| st | (register, 0x5000, 4) | ? | — | 19 | 19 | 0 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| pt | (register, 0x5020, 4) | ? | — | 223 | 223 | 0 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | 19 | 19 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 224 | 233 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoColourBright_c * | 1 |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53c404 | CALL@0x53c408 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 32

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c3dc | — |
| block_1 | BlockNode | B1 | 0x53c400 | — |
| block_2 | BlockNode | B2 | 0x53c404 | — |
| stmt_0 | StmtNode | assignment | 0x53c3dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53c3ec | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53c3ec | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53c3ec | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53c3f0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c3f4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53c3fc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53c400 | 7 |
| expr_15 | ExprNode | None (ram, 0x53c404, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53c400 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53c400 | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53c404 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003e, 4), (unique, 0x10000042, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53c408 | 11 |
| expr_23 | ExprNode | None (ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53c408 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53c408 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53c408 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53c408 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53c408 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53c410 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x53c414 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x74700, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x53c414 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53c414 | 20 |
| expr_41 | ExprNode | (unique, 0x10000046, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53c41c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x53c420 | 22 |
| expr_45 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x53c420 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x53c420 | 24 |
| expr_49 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53c420 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53c420 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000056, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53c428 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53c42c | 28 |
| expr_57 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | store | 0x53c42c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x53c42c | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53c42c | 31 |
| expr_63 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4010, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53c42c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000066, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53c434 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53c438 | 34 |
| expr_69 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | store | 0x53c438 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x53c438 | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x53c438 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53c438 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000076, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53c440 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53c444 | 40 |
| expr_81 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x7, 8) | — | — |
| stmt_82 | StmtNode | store | 0x53c444 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x53c444 | 42 |
| expr_85 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53c444 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53c444 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53c44c | 45 |
| expr_91 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x53c44c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x53c44c | 47 |
| expr_95 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4010, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53c44c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8) | — | — |
| stmt_98 | StmtNode | return | 0x53c45c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c3dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53c3ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53c3ec | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53c3ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53c3f0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53c3f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53c3fc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53c400 | if ((register, 0x108, 1)) goto (ram, 0x53c404, 1) |  | (ram, 0x53c404, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53c400 | (unique, 0x1000003e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003e, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53c400 | (unique, 0x10000042, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000042, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53c404 | (register, 0x5000, 4) = phi((unique, 0x1000003e, 4), (unique, 0x10000042, 4)) | (register, 0x5000, 4) | (unique, 0x1000003e, 4), (unique, 0x10000042, 4) | inferred |
| 11 | 0x53c408 | (ram, 0x31f820, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53c408 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | inferred |
| 13 | 0x53c408 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | inferred |
| 14 | 0x53c408 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | inferred |
| 15 | 0x53c408 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | inferred |
| 16 | 0x53c408 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | inferred |
| 17 | 0x53c410 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa0, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 18 | 0x53c414 | *((unique, 0x10000046, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x74700, 1) | exact |
| 19 | 0x53c414 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 20 | 0x53c414 | (unique, 0x10000046, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000046, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x53c41c | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa4, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 22 | 0x53c420 | (unique, 0x10000056, 8) = (unique, 0x1000004e, 8) + (const, 0x1, 8) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x1, 8) | exact |
| 23 | 0x53c420 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 24 | 0x53c420 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 25 | 0x53c420 | (unique, 0x1000004e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000004e, 8) | (register, 0x4010, 8) | inferred |
| 26 | 0x53c420 | (unique, 0xbc00, 8) = cast((unique, 0x10000056, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000056, 8) | inferred |
| 27 | 0x53c428 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa8, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 28 | 0x53c42c | (unique, 0x10000066, 8) = (unique, 0x1000005e, 8) + (const, 0x2, 8) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x2, 8) | exact |
| 29 | 0x53c42c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 30 | 0x53c42c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 31 | 0x53c42c | (unique, 0x1000005e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000005e, 8) | (register, 0x4010, 8) | inferred |
| 32 | 0x53c42c | (unique, 0xbc00, 8) = cast((unique, 0x10000066, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000066, 8) | inferred |
| 33 | 0x53c434 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffac, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 34 | 0x53c438 | (unique, 0x10000076, 8) = (unique, 0x1000006e, 8) + (const, 0x3, 8) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x3, 8) | exact |
| 35 | 0x53c438 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 36 | 0x53c438 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 37 | 0x53c438 | (unique, 0x1000006e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000006e, 8) | (register, 0x4010, 8) | inferred |
| 38 | 0x53c438 | (unique, 0xbc00, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000076, 8) | inferred |
| 39 | 0x53c440 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffb0, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 40 | 0x53c444 | (unique, 0x10000086, 8) = (unique, 0x1000007e, 8) + (const, 0x7, 8) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x7, 8) | exact |
| 41 | 0x53c444 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 42 | 0x53c444 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 43 | 0x53c444 | (unique, 0x1000007e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000007e, 8) | (register, 0x4010, 8) | inferred |
| 44 | 0x53c444 | (unique, 0xbc00, 8) = cast((unique, 0x10000086, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8) | inferred |
| 45 | 0x53c44c | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (const, 0x8, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | exact |
| 46 | 0x53c44c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 47 | 0x53c44c | (unique, 0x1000008e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000008e, 8) | (register, 0x4010, 8) | inferred |
| 48 | 0x53c44c | (unique, 0xc000, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8) | inferred |
| 49 | 0x53c45c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53c3dc\n0x53c400"]
    BB1["Block 1\n0x53c400\n0x53c400"]
    BB2["Block 2\n0x53c404\n0x53c45c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c3dc | 0x53c400 | 0 | 2 |
| 1 | 0x53c400 | 0x53c400 | 1 | 1 |
| 2 | 0x53c404 | 0x53c45c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c3dc\n0x53c45f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c3dc | 0x53c45f | 33 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoColourBright_c * |
| parameter | st | float |
| parameter | dt | float |
| parameter | pt | float |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |
| parameter | settings | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f820, 8) |
| global_write | addr: (unique, 0x10000046, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfoU255_c` | `0x31f820` | `0x53c408` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873938` | — | — | INDIRECTION | No | Yes |
| `0x8bcd40` | — | — | DATA | No | Yes |
| `0x92c9c0` | — | — | DATA | No | Yes |

## Class Context: `FxInfoColourBright_c`

```mermaid
classDiagram
    class FxInfoColourBright_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoColourBright_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoColourBright_c()
        virtual ~FxInfoColourBright_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c998`
