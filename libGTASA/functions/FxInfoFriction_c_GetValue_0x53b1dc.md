# Function: `GetValue`

> **Qualified Name:** `FxInfoFriction_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53b1dc` |
| **Signature** | `void GetValue(FxInfoFriction_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoFriction_c` |
| **Class** | `FxInfoFriction_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x53b1dc` .. `0x53b257` |

## Function Metadata

**Comment:**

fxInfo.cpp:1074
DWARF DIE: 776786
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoFriction_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53b1dc
 * Qualified namespace: FxInfoFriction_c
 * Class / struct (namespace): FxInfoFriction_c
 * Signature: void GetValue(FxInfoFriction_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * TYPE: FxInfoFriction_c * | FxInfoFriction_c
 * TYPE: float[16] | float[16
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxInfo.cpp:1074
   DWARF DIE: 776786
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoFriction_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoFriction_c::GetValue
          (FxInfoFriction_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings
          )

{
  float fVar1;
  float local_60 [16];
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???]
                       Unresolved local var: float scale@[???] */
  fVar1 = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    fVar1 = pt;
  }
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,local_60,fVar1);
  fVar1 = powf(local_60[0],dt * 50.0);
  *(float *)((long)settings + 0xc) = fVar1 * *(float *)((long)settings + 0xc);
  *(float *)((long)settings + 0x10) = fVar1 * *(float *)((long)settings + 0x10);
  *(float *)((long)settings + 0x14) = fVar1 * *(float *)((long)settings + 0x14);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53b1dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53b1f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53b1f0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53b1f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002f, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53b1f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53b1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53b200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53b204` | **CBRANCH** | `` | `(ram, 0x53b208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53b204` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53b204` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53b208` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53b210` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53b210` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53b220` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 14 | `0x53b224` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (stack, 0xffffffffffffffa0, 4), (register, 0x5020...` | Direct function call |
| 15 | `0x53b228` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000057, 8), (const, 0xc, 8)` | Integer addition |
| 16 | `0x53b228` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x53b228` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x10, 8)` | Integer addition |
| 18 | `0x53b228` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x53b228` | **CAST** | `(unique, 0x10000057, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x53b228` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 21 | `0x53b228` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 22 | `0x53b228` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 23 | `0x53b22c` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x14, 8)` | Integer addition |
| 24 | `0x53b22c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x53b22c` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 26 | `0x53b22c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 27 | `0x53b230` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x53b234` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 29 | `0x53b238` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 30 | `0x53b23c` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0xc, 8)` | Integer addition |
| 31 | `0x53b23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x53b23c` | **INT_ADD** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x10, 8)` | Integer addition |
| 33 | `0x53b23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 34 | `0x53b23c` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 35 | `0x53b23c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 36 | `0x53b23c` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 37 | `0x53b23c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 38 | `0x53b240` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x14, 8)` | Integer addition |
| 39 | `0x53b240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x53b240` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 41 | `0x53b240` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 42 | `0x53b254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 246 | 248 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 234 | 234 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 81 | 234 | 153 |
| pt | (register, 0x5020, 4) | ? | — | 251 | 251 | 0 |
| st | (register, 0x5000, 4) | ? | — | 21 | 21 | 0 |
| len | (register, 0x5060, 4) | ? | — | 21 | 21 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 75 | 75 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 252 | 262 | 10 |
| fVar1 | (unique, 0x1000004f, 4) | ? | — | 181 | 250 | 69 |
| fVar1 | (unique, 0x10000053, 4) | ? | — | 181 | 251 | 70 |
| fVar1 | (register, 0x5000, 4) | ? | — | 61 | 181 | 120 |
| fVar1 | (register, 0x5000, 4) | ? | — | 81 | 110 | 29 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoFriction_c * | 1 |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x53b208 | CALL@0x53b210 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 25

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53b1dc | — |
| block_1 | BlockNode | B1 | 0x53b204 | — |
| block_2 | BlockNode | B2 | 0x53b208 | — |
| stmt_0 | StmtNode | assignment | 0x53b1dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53b1f0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53b1f0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53b1f0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002f, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53b1f4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53b1f8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53b200 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53b204 | 7 |
| expr_15 | ExprNode | None (ram, 0x53b208, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53b204 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004f, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53b204 | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53b208 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000004f, 4), (unique, 0x10000053, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53b210 | 11 |
| expr_23 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53b210 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53b220 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x53b224 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (stack, 0xffffffffffffffa0, 4), (re... | — | — |
| stmt_30 | StmtNode | assignment | 0x53b228 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000057, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | load | 0x53b228 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53b228 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x53b228 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53b228 | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53b228 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53b228 | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 8) (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53b228 | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53b22c | 23 |
| expr_47 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | load | 0x53b22c | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53b22c | 25 |
| expr_51 | ExprNode | (unique, 0x10000077, 8) (register, 0x4010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53b22c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53b230 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53b234 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53b238 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53b23c | 30 |
| expr_61 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | store | 0x53b23c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53b23c | 32 |
| expr_65 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | store | 0x53b23c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53b23c | 34 |
| expr_69 | ExprNode | (unique, 0x10000087, 8) (register, 0x4010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53b23c | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53b23c | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 8) (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53b23c | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53b240 | 38 |
| expr_77 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | store | 0x53b240 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53b240 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4010, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53b240 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8) | — | — |
| stmt_84 | StmtNode | return | 0x53b254 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53b1dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53b1f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53b1f0 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53b1f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002f, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53b1f4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53b1f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53b200 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53b204 | if ((register, 0x108, 1)) goto (ram, 0x53b208, 1) |  | (ram, 0x53b208, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53b204 | (unique, 0x1000004f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000004f, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53b204 | (unique, 0x10000053, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000053, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53b208 | (register, 0x5000, 4) = phi((unique, 0x1000004f, 4), (unique, 0x10000053, 4)) | (register, 0x5000, 4) | (unique, 0x1000004f, 4), (unique, 0x10000053, 4) | inferred |
| 11 | 0x53b210 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53b210 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x53b220 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 14 | 0x53b224 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (stack, 0xffffffffffffffa0, 4), (register, 0x50... | inferred |
| 15 | 0x53b228 | (unique, 0x1000005f, 8) = (unique, 0x10000057, 8) + (const, 0xc, 8) | (unique, 0x1000005f, 8) | (unique, 0x10000057, 8), (const, 0xc, 8) | exact |
| 16 | 0x53b228 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x53b228 | (unique, 0x1000006f, 8) = (unique, 0x10000067, 8) + (const, 0x10, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x10, 8) | exact |
| 18 | 0x53b228 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x53b228 | (unique, 0x10000057, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000057, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x53b228 | (unique, 0xef00, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005f, 8) | inferred |
| 21 | 0x53b228 | (unique, 0x10000067, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000067, 8) | (register, 0x4010, 8) | inferred |
| 22 | 0x53b228 | (unique, 0x1a2300, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006f, 8) | inferred |
| 23 | 0x53b22c | (unique, 0x1000007f, 8) = (unique, 0x10000077, 8) + (const, 0x14, 8) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x14, 8) | exact |
| 24 | 0x53b22c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x53b22c | (unique, 0x10000077, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000077, 8) | (register, 0x4010, 8) | inferred |
| 26 | 0x53b22c | (unique, 0xc000, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8) | inferred |
| 27 | 0x53b230 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x53b234 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x53b238 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x53b23c | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (const, 0xc, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0xc, 8) | exact |
| 31 | 0x53b23c | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 32 | 0x53b23c | (unique, 0x1000009f, 8) = (unique, 0x10000097, 8) + (const, 0x10, 8) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x10, 8) | exact |
| 33 | 0x53b23c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 34 | 0x53b23c | (unique, 0x10000087, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000087, 8) | (register, 0x4010, 8) | inferred |
| 35 | 0x53b23c | (unique, 0xef00, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008f, 8) | inferred |
| 36 | 0x53b23c | (unique, 0x10000097, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000097, 8) | (register, 0x4010, 8) | inferred |
| 37 | 0x53b23c | (unique, 0x282500, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x282500, 8) | (unique, 0x1000009f, 8) | inferred |
| 38 | 0x53b240 | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (const, 0x14, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x14, 8) | exact |
| 39 | 0x53b240 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 40 | 0x53b240 | (unique, 0x100000a7, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000a7, 8) | (register, 0x4010, 8) | inferred |
| 41 | 0x53b240 | (unique, 0xc000, 8) = cast((unique, 0x100000af, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8) | inferred |
| 42 | 0x53b254 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53b1dc\n0x53b204"]
    BB1["Block 1\n0x53b204\n0x53b204"]
    BB2["Block 2\n0x53b208\n0x53b254"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53b1dc | 0x53b204 | 0 | 2 |
| 1 | 0x53b204 | 0x53b204 | 1 | 1 |
| 2 | 0x53b208 | 0x53b254 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53b1dc\n0x53b257"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53b1dc | 0x53b257 | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoFriction_c * |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    powf_callee["powf"]
    GetValue -->|"call"| powf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53b210` | No | Yes | GetVal |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x53b224` | No | Yes | powf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873770` | — | — | INDIRECTION | No | Yes |
| `0x8bc6a8` | — | — | DATA | No | Yes |
| `0x92c630` | — | — | DATA | No | Yes |

## Class Context: `FxInfoFriction_c`

```mermaid
classDiagram
    class FxInfoFriction_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoFriction_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoFriction_c()
        virtual ~FxInfoFriction_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c608`
