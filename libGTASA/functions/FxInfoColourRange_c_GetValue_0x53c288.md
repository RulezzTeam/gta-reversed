# Function: `GetValue`

> **Qualified Name:** `FxInfoColourRange_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c288` |
| **Signature** | `void GetValue(FxInfoColourRange_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoColourRange_c` |
| **Class** | `FxInfoColourRange_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x53c288` .. `0x53c323` |

## Function Metadata

**Comment:**

fxInfo.cpp:2165
DWARF DIE: 777aed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoColourRange_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c288
 * Qualified namespace: FxInfoColourRange_c
 * Class / struct (namespace): FxInfoColourRange_c
 * Signature: void GetValue(FxInfoColourRange_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x31f820 | FxInterpInfoU255_c
 * TYPE: FxInfoColourRange_c * | FxInfoColourRange_c
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 */

/* fxInfo.cpp:2165
   DWARF DIE: 777aed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoColourRange_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoColourRange_c::GetValue
          (FxInfoColourRange_c *this,float st,float pt,float dt,float len,bool8 useConst,
          void *settings)

{
  float t;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfoU255_c::GetVal(&this->m_interpInfo,&local_60,t);
  *(char *)settings = (char)(int)local_60;
  *(char *)((long)settings + 1) = (char)(int)local_58;
  *(char *)((long)settings + 2) = (char)(int)local_50;
  *(char *)((long)settings + 3) = (char)(int)local_48;
  *(char *)((long)settings + 4) = (char)(int)local_5c;
  *(char *)((long)settings + 5) = (char)(int)local_54;
  *(char *)((long)settings + 6) = (char)(int)local_4c;
  *(undefined4 *)((long)settings + 8) = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c288` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53c298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53c298` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53c298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53c29c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53c2a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53c2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53c2ac` | **CBRANCH** | `` | `(ram, 0x53c2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53c2ac` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53c2ac` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53c2b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53c2b4` | **CALL** | `` | `(ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x53c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x53c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x53c2bc` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| 20 | `0x53c2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 21 | `0x53c2c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x53c2c0` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 23 | `0x53c2c8` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| 24 | `0x53c2cc` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x53c2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 26 | `0x53c2cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x53c2cc` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 28 | `0x53c2cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 29 | `0x53c2d4` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| 30 | `0x53c2d8` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x2, 8)` | Integer addition |
| 31 | `0x53c2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 32 | `0x53c2d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x53c2d8` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 34 | `0x53c2d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 35 | `0x53c2e0` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 36 | `0x53c2e4` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x3, 8)` | Integer addition |
| 37 | `0x53c2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 38 | `0x53c2e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x53c2e4` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 40 | `0x53c2e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 41 | `0x53c2ec` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa4, 4)` | P-code operation |
| 42 | `0x53c2f0` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x53c2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 44 | `0x53c2f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x53c2f0` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 46 | `0x53c2f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 47 | `0x53c2f8` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 48 | `0x53c2fc` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x5, 8)` | Integer addition |
| 49 | `0x53c2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 50 | `0x53c2fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x53c2fc` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 52 | `0x53c2fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 53 | `0x53c304` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| 54 | `0x53c308` | **INT_ADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x6, 8)` | Integer addition |
| 55 | `0x53c308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 56 | `0x53c308` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x53c308` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 58 | `0x53c308` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 59 | `0x53c310` | **INT_ADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Integer addition |
| 60 | `0x53c310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 61 | `0x53c310` | **CAST** | `(unique, 0x100000ae, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 62 | `0x53c310` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 63 | `0x53c320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 258 | 260 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 249 | 249 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 118 | 249 | 131 |
| t | (unique, 0x1000003e, 4) | ? | — | 218 | 262 | 44 |
| t | (unique, 0x10000042, 4) | ? | — | 218 | 263 | 45 |
| t | (register, 0x5000, 4) | ? | — | 56 | 218 | 162 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 248 | 248 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 74 | 248 | 174 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 247 | 247 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 107 | 247 | 140 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 246 | 246 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 63 | 246 | 183 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 252 | 252 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 96 | 252 | 156 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 251 | 251 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 129 | 251 | 122 |
| st | (register, 0x5000, 4) | ? | — | 19 | 19 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 250 | 250 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 85 | 250 | 165 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| pt | (register, 0x5020, 4) | ? | — | 263 | 263 | 0 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | 19 | 19 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 264 | 277 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoColourRange_c * | 1 |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53c2b0 | CALL@0x53c2b4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 40

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c288 | — |
| block_1 | BlockNode | B1 | 0x53c2ac | — |
| block_2 | BlockNode | B2 | 0x53c2b0 | — |
| stmt_0 | StmtNode | assignment | 0x53c288 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53c298 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53c298 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53c298 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53c29c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c2a0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53c2a8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53c2ac | 7 |
| expr_15 | ExprNode | None (ram, 0x53c2b0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53c2ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53c2ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53c2b0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003e, 4), (unique, 0x10000042, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53c2b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53c2b4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53c2b4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53c2b4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53c2b4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53c2b4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53c2b4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53c2b4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53c2bc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x53c2c0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x74700, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x53c2c0 | 21 |
| expr_43 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x53c2c0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 8) (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53c2c8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53c2cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x53c2cc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x53c2cc | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53c2cc | 27 |
| expr_55 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53c2cc | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000056, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53c2d4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53c2d8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | store | 0x53c2d8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x53c2d8 | 32 |
| expr_65 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53c2d8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53c2d8 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000066, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53c2e0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53c2e4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | store | 0x53c2e4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x53c2e4 | 38 |
| expr_77 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53c2e4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4010, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53c2e4 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000076, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53c2ec | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53c2f0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x53c2f0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x53c2f0 | 44 |
| expr_89 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53c2f0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4010, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53c2f0 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53c2f8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x53c2fc | 48 |
| expr_97 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x5, 8) | — | — |
| stmt_98 | StmtNode | store | 0x53c2fc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x53c2fc | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x53c2fc | 51 |
| expr_103 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4010, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53c2fc | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000096, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53c304 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53c308 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x6, 8) | — | — |
| stmt_110 | StmtNode | store | 0x53c308 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x53c308 | 56 |
| expr_113 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x53c308 | 57 |
| expr_115 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53c308 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53c310 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x53c310 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x53c310 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53c310 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_126 | StmtNode | return | 0x53c320 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c288 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53c298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53c298 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53c298 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53c29c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53c2a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53c2a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53c2ac | if ((register, 0x108, 1)) goto (ram, 0x53c2b0, 1) |  | (ram, 0x53c2b0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53c2ac | (unique, 0x1000003e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003e, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53c2ac | (unique, 0x10000042, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000042, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53c2b0 | (register, 0x5000, 4) = phi((unique, 0x1000003e, 4), (unique, 0x10000042, 4)) | (register, 0x5000, 4) | (unique, 0x1000003e, 4), (unique, 0x10000042, 4) | inferred |
| 11 | 0x53c2b4 | (ram, 0x31f820, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53c2b4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | inferred |
| 13 | 0x53c2b4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | inferred |
| 14 | 0x53c2b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | inferred |
| 15 | 0x53c2b4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | inferred |
| 16 | 0x53c2b4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | inferred |
| 17 | 0x53c2b4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x38, 4) | inferred |
| 18 | 0x53c2b4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | inferred |
| 19 | 0x53c2bc | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa0, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 20 | 0x53c2c0 | *((unique, 0x10000046, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x74700, 1) | exact |
| 21 | 0x53c2c0 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 22 | 0x53c2c0 | (unique, 0x10000046, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000046, 8) | (register, 0x4010, 8) | inferred |
| 23 | 0x53c2c8 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa8, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 24 | 0x53c2cc | (unique, 0x10000056, 8) = (unique, 0x1000004e, 8) + (const, 0x1, 8) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x1, 8) | exact |
| 25 | 0x53c2cc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 26 | 0x53c2cc | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 27 | 0x53c2cc | (unique, 0x1000004e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000004e, 8) | (register, 0x4010, 8) | inferred |
| 28 | 0x53c2cc | (unique, 0xbc00, 8) = cast((unique, 0x10000056, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000056, 8) | inferred |
| 29 | 0x53c2d4 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffb0, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 30 | 0x53c2d8 | (unique, 0x10000066, 8) = (unique, 0x1000005e, 8) + (const, 0x2, 8) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x2, 8) | exact |
| 31 | 0x53c2d8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 32 | 0x53c2d8 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 33 | 0x53c2d8 | (unique, 0x1000005e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000005e, 8) | (register, 0x4010, 8) | inferred |
| 34 | 0x53c2d8 | (unique, 0xbc00, 8) = cast((unique, 0x10000066, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000066, 8) | inferred |
| 35 | 0x53c2e0 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffb8, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 36 | 0x53c2e4 | (unique, 0x10000076, 8) = (unique, 0x1000006e, 8) + (const, 0x3, 8) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x3, 8) | exact |
| 37 | 0x53c2e4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 38 | 0x53c2e4 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 39 | 0x53c2e4 | (unique, 0x1000006e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000006e, 8) | (register, 0x4010, 8) | inferred |
| 40 | 0x53c2e4 | (unique, 0xbc00, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000076, 8) | inferred |
| 41 | 0x53c2ec | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa4, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 42 | 0x53c2f0 | (unique, 0x10000086, 8) = (unique, 0x1000007e, 8) + (const, 0x4, 8) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x4, 8) | exact |
| 43 | 0x53c2f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 44 | 0x53c2f0 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 45 | 0x53c2f0 | (unique, 0x1000007e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000007e, 8) | (register, 0x4010, 8) | inferred |
| 46 | 0x53c2f0 | (unique, 0xbc00, 8) = cast((unique, 0x10000086, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8) | inferred |
| 47 | 0x53c2f8 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffac, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 48 | 0x53c2fc | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (const, 0x5, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x5, 8) | exact |
| 49 | 0x53c2fc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 50 | 0x53c2fc | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 51 | 0x53c2fc | (unique, 0x1000008e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000008e, 8) | (register, 0x4010, 8) | inferred |
| 52 | 0x53c2fc | (unique, 0xbc00, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000096, 8) | inferred |
| 53 | 0x53c304 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffb4, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 54 | 0x53c308 | (unique, 0x100000a6, 8) = (unique, 0x1000009e, 8) + (const, 0x6, 8) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x6, 8) | exact |
| 55 | 0x53c308 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 56 | 0x53c308 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 57 | 0x53c308 | (unique, 0x1000009e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000009e, 8) | (register, 0x4010, 8) | inferred |
| 58 | 0x53c308 | (unique, 0xbc00, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a6, 8) | inferred |
| 59 | 0x53c310 | (unique, 0x100000b6, 8) = (unique, 0x100000ae, 8) + (const, 0x8, 8) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | exact |
| 60 | 0x53c310 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 61 | 0x53c310 | (unique, 0x100000ae, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ae, 8) | (register, 0x4010, 8) | inferred |
| 62 | 0x53c310 | (unique, 0xc000, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8) | inferred |
| 63 | 0x53c320 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53c288\n0x53c2ac"]
    BB1["Block 1\n0x53c2ac\n0x53c2ac"]
    BB2["Block 2\n0x53c2b0\n0x53c320"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c288 | 0x53c2ac | 0 | 2 |
| 1 | 0x53c2ac | 0x53c2ac | 1 | 1 |
| 2 | 0x53c2b0 | 0x53c320 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c288\n0x53c323"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c288 | 0x53c323 | 39 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoColourRange_c * |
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
| `GetVal` | `FxInterpInfoU255_c` | `0x31f820` | `0x53c2b4` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873908` | — | — | INDIRECTION | No | Yes |
| `0x8bcc98` | — | — | DATA | No | Yes |
| `0x92c960` | — | — | DATA | No | Yes |

## Class Context: `FxInfoColourRange_c`

```mermaid
classDiagram
    class FxInfoColourRange_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoColourRange_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoColourRange_c()
        virtual ~FxInfoColourRange_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c938`
