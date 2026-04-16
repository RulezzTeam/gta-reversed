# Function: `GetValue`

> **Qualified Name:** `FxInfoFlat_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bfe8` |
| **Signature** | `void GetValue(FxInfoFlat_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoFlat_c` |
| **Class** | `FxInfoFlat_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x53bfe8` .. `0x53c07f` |

## Function Metadata

**Comment:**

fxInfo.cpp:1987
DWARF DIE: 7777c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoFlat_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53bfe8
 * Qualified namespace: FxInfoFlat_c
 * Class / struct (namespace): FxInfoFlat_c
 * Signature: void GetValue(FxInfoFlat_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x328320 | FxInterpInfoFloat_c
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxInfoFlat_c * | FxInfoFlat_c
 */

/* fxInfo.cpp:1987
   DWARF DIE: 7777c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoFlat_c * this, float st, float pt, float dt, float
   len, bool8 useConst, void * settings) */

void __thiscall
FxInfoFlat_c::GetValue
          (FxInfoFlat_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float t;
  float local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfoFloat_c::GetVal(&this->m_interpInfo,&local_60,t);
  *(undefined1 *)((long)settings + 0x78) = 1;
  *(float *)((long)settings + 0x38) = local_60;
  *(undefined4 *)((long)settings + 0x3c) = local_5c;
  *(undefined4 *)((long)settings + 0x40) = local_58;
  *(undefined4 *)((long)settings + 0x48) = local_54;
  *(undefined4 *)((long)settings + 0x4c) = local_50;
  *(undefined4 *)((long)settings + 0x50) = local_4c;
  *(undefined4 *)((long)settings + 0x58) = local_48;
  *(undefined4 *)((long)settings + 0x5c) = local_44;
  *(undefined4 *)((long)settings + 0x60) = local_40;
  RwMatrixUpdate((RwMatrix *)((long)settings + 0x38));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bfe8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53bff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53bff8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53bff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000027, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53bffc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53c000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53c008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53c00c` | **CBRANCH** | `` | `(ram, 0x53c010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53c00c` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53c00c` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53c010` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53c014` | **CALL** | `` | `(ram, 0x328320, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53c014` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53c014` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53c014` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53c014` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x53c014` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53c014` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x53c014` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x53c014` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x53c014` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x53c01c` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x78, 8)` | Integer addition |
| 22 | `0x53c01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x53c01c` | **CAST** | `(unique, 0x1000004f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 24 | `0x53c01c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 25 | `0x53c024` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x38, 8)` | Integer addition |
| 26 | `0x53c024` | **CAST** | `(unique, 0x1000005f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 27 | `0x53c024` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 28 | `0x53c028` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x38, 8)` | Integer addition |
| 29 | `0x53c028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 30 | `0x53c028` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 31 | `0x53c028` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 32 | `0x53c030` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x3c, 8)` | Integer addition |
| 33 | `0x53c030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 34 | `0x53c030` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 35 | `0x53c030` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 36 | `0x53c038` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x40, 8)` | Integer addition |
| 37 | `0x53c038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 38 | `0x53c038` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 39 | `0x53c038` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 40 | `0x53c040` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x48, 8)` | Integer addition |
| 41 | `0x53c040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4)` | Store value to memory address |
| 42 | `0x53c040` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 43 | `0x53c040` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 44 | `0x53c048` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x4c, 8)` | Integer addition |
| 45 | `0x53c048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 46 | `0x53c048` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 47 | `0x53c048` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 48 | `0x53c050` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x50, 8)` | Integer addition |
| 49 | `0x53c050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 50 | `0x53c050` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 51 | `0x53c050` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 52 | `0x53c058` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x58, 8)` | Integer addition |
| 53 | `0x53c058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 54 | `0x53c058` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 55 | `0x53c058` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 56 | `0x53c060` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x5c, 8)` | Integer addition |
| 57 | `0x53c060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 58 | `0x53c060` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 59 | `0x53c060` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 60 | `0x53c068` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x60, 8)` | Integer addition |
| 61 | `0x53c068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4)` | Store value to memory address |
| 62 | `0x53c068` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 63 | `0x53c068` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 64 | `0x53c06c` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x53c07c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 212 | 212 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 72 | 212 | 140 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 214 | 214 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 77 | 214 | 137 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 220 | 220 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 92 | 220 | 128 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 222 | 222 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 97 | 222 | 125 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 216 | 216 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 82 | 216 | 134 |
| pt | (register, 0x5020, 4) | ? | — | 243 | 243 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 218 | 218 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 87 | 218 | 131 |
| st | (register, 0x5000, 4) | ? | — | 19 | 19 | 0 |
| len | (register, 0x5060, 4) | ? | — | 19 | 19 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 228 | 228 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 112 | 228 | 116 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 224 | 224 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 102 | 224 | 122 |
| settings | (register, 0x4010, 8) | ? | — | 244 | 264 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 226 | 226 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 107 | 226 | 119 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 238 | 240 | 2 |
| t | (unique, 0x10000047, 4) | ? | — | 179 | 242 | 63 |
| t | (unique, 0x1000004b, 4) | ? | — | 179 | 243 | 64 |
| t | (register, 0x5000, 4) | ? | — | 56 | 179 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |
| this | FxInfoFlat_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53c010 | CALL@0x53c014 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 49

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53bfe8 | — |
| block_1 | BlockNode | B1 | 0x53c00c | — |
| block_2 | BlockNode | B2 | 0x53c010 | — |
| stmt_0 | StmtNode | assignment | 0x53bfe8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53bff8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53bff8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bff8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000027, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53bffc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c000 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53c008 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53c00c | 7 |
| expr_15 | ExprNode | None (ram, 0x53c010, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53c00c | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53c00c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53c010 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x10000047, 4), (unique, 0x1000004b, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53c014 | 11 |
| expr_23 | ExprNode | None (ram, 0x328320, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53c014 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53c014 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53c014 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53c014 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53c014 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53c014 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53c014 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53c014 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53c014 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53c01c | 21 |
| expr_43 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x78, 8) | — | — |
| stmt_44 | StmtNode | store | 0x53c01c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x53c01c | 23 |
| expr_47 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53c01c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53c024 | 25 |
| expr_51 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53c024 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53c024 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000067, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53c028 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | store | 0x53c028 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53c028 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53c028 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53c030 | 32 |
| expr_65 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x3c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x53c030 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53c030 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53c030 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53c038 | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | store | 0x53c038 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53c038 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53c038 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53c040 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x48, 8) | — | — |
| stmt_82 | StmtNode | store | 0x53c040 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53c040 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53c040 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53c048 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x4c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x53c048 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53c048 | 46 |
| expr_93 | ExprNode | (unique, 0x100000af, 8) (register, 0x4010, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53c048 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53c050 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x50, 8) | — | — |
| stmt_98 | StmtNode | store | 0x53c050 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x53c050 | 50 |
| expr_101 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4010, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53c050 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53c058 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x58, 8) | — | — |
| stmt_106 | StmtNode | store | 0x53c058 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53c058 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4010, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53c058 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53c060 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x5c, 8) | — | — |
| stmt_114 | StmtNode | store | 0x53c060 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x53c060 | 58 |
| expr_117 | ExprNode | (unique, 0x100000df, 8) (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53c060 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53c068 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x60, 8) | — | — |
| stmt_122 | StmtNode | store | 0x53c068 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x53c068 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4010, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53c068 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_128 | StmtNode | call | 0x53c06c | 64 |
| expr_129 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | return | 0x53c07c | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bfe8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53bff8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53bff8 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53bff8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000027, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000027, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53bffc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53c000 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53c008 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53c00c | if ((register, 0x108, 1)) goto (ram, 0x53c010, 1) |  | (ram, 0x53c010, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53c00c | (unique, 0x10000047, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000047, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53c00c | (unique, 0x1000004b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000004b, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53c010 | (register, 0x5000, 4) = phi((unique, 0x10000047, 4), (unique, 0x1000004b, 4)) | (register, 0x5000, 4) | (unique, 0x10000047, 4), (unique, 0x1000004b, 4) | inferred |
| 11 | 0x53c014 | (ram, 0x328320, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x328320, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53c014 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | inferred |
| 13 | 0x53c014 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | inferred |
| 14 | 0x53c014 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | inferred |
| 15 | 0x53c014 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | inferred |
| 16 | 0x53c014 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | inferred |
| 17 | 0x53c014 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x38, 4) | inferred |
| 18 | 0x53c014 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | inferred |
| 19 | 0x53c014 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x38, 4) | inferred |
| 20 | 0x53c014 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x38, 4) | inferred |
| 21 | 0x53c01c | (unique, 0x10000057, 8) = (unique, 0x1000004f, 8) + (const, 0x78, 8) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x78, 8) | exact |
| 22 | 0x53c01c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 23 | 0x53c01c | (unique, 0x1000004f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000004f, 8) | (register, 0x4010, 8) | inferred |
| 24 | 0x53c01c | (unique, 0xbc00, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8) | inferred |
| 25 | 0x53c024 | (unique, 0x10000067, 8) = (unique, 0x1000005f, 8) + (const, 0x38, 8) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x38, 8) | exact |
| 26 | 0x53c024 | (unique, 0x1000005f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000005f, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x53c024 | (unique, 0x23700, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x23700, 8) | (unique, 0x10000067, 8) | inferred |
| 28 | 0x53c028 | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (const, 0x38, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x38, 8) | exact |
| 29 | 0x53c028 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 30 | 0x53c028 | (unique, 0x1000006f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000006f, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x53c028 | (unique, 0xc000, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8) | inferred |
| 32 | 0x53c030 | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0x3c, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x3c, 8) | exact |
| 33 | 0x53c030 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 34 | 0x53c030 | (unique, 0x1000007f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000007f, 8) | (register, 0x4010, 8) | inferred |
| 35 | 0x53c030 | (unique, 0xc000, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8) | inferred |
| 36 | 0x53c038 | (unique, 0x10000097, 8) = (unique, 0x1000008f, 8) + (const, 0x40, 8) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x40, 8) | exact |
| 37 | 0x53c038 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 38 | 0x53c038 | (unique, 0x1000008f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000008f, 8) | (register, 0x4010, 8) | inferred |
| 39 | 0x53c038 | (unique, 0xc000, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8) | inferred |
| 40 | 0x53c040 | (unique, 0x100000a7, 8) = (unique, 0x1000009f, 8) + (const, 0x48, 8) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x48, 8) | exact |
| 41 | 0x53c040 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffac, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4) | exact |
| 42 | 0x53c040 | (unique, 0x1000009f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000009f, 8) | (register, 0x4010, 8) | inferred |
| 43 | 0x53c040 | (unique, 0xc000, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8) | inferred |
| 44 | 0x53c048 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x4c, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x4c, 8) | exact |
| 45 | 0x53c048 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | exact |
| 46 | 0x53c048 | (unique, 0x100000af, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000af, 8) | (register, 0x4010, 8) | inferred |
| 47 | 0x53c048 | (unique, 0xc000, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8) | inferred |
| 48 | 0x53c050 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (const, 0x50, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x50, 8) | exact |
| 49 | 0x53c050 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | exact |
| 50 | 0x53c050 | (unique, 0x100000bf, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000bf, 8) | (register, 0x4010, 8) | inferred |
| 51 | 0x53c050 | (unique, 0xc000, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8) | inferred |
| 52 | 0x53c058 | (unique, 0x100000d7, 8) = (unique, 0x100000cf, 8) + (const, 0x58, 8) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x58, 8) | exact |
| 53 | 0x53c058 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 54 | 0x53c058 | (unique, 0x100000cf, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000cf, 8) | (register, 0x4010, 8) | inferred |
| 55 | 0x53c058 | (unique, 0xc000, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8) | inferred |
| 56 | 0x53c060 | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (const, 0x5c, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x5c, 8) | exact |
| 57 | 0x53c060 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | exact |
| 58 | 0x53c060 | (unique, 0x100000df, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000df, 8) | (register, 0x4010, 8) | inferred |
| 59 | 0x53c060 | (unique, 0xc000, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e7, 8) | inferred |
| 60 | 0x53c068 | (unique, 0x100000f7, 8) = (unique, 0x100000ef, 8) + (const, 0x60, 8) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x60, 8) | exact |
| 61 | 0x53c068 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc0, 4) | exact |
| 62 | 0x53c068 | (unique, 0x100000ef, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ef, 8) | (register, 0x4010, 8) | inferred |
| 63 | 0x53c068 | (unique, 0xc000, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8) | inferred |
| 64 | 0x53c06c | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x53c07c | return  |  | (const, 0x0, 8) | inferred |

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
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53bfe8\n0x53c00c"]
    BB1["Block 1\n0x53c00c\n0x53c00c"]
    BB2["Block 2\n0x53c010\n0x53c07c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bfe8 | 0x53c00c | 0 | 2 |
| 1 | 0x53c00c | 0x53c00c | 1 | 1 |
| 2 | 0x53c010 | 0x53c07c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bfe8\n0x53c07f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53bfe8 | 0x53c07f | 38 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |
| parameter | this | FxInfoFlat_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328320, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    GetValue -->|"call"| RwMatrixUpdate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfoFloat_c` | `0x328320` | `0x53c014` | No | Yes | GetVal |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x53c06c` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8738c0` | — | — | INDIRECTION | No | Yes |
| `0x8bcb90` | — | — | DATA | No | Yes |
| `0x92c8d0` | — | — | DATA | No | Yes |

## Class Context: `FxInfoFlat_c`

```mermaid
classDiagram
    class FxInfoFlat_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoFloat_c m_interpInfo
        FxInfoFlat_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoFlat_c()
        virtual ~FxInfoFlat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c8a8`
