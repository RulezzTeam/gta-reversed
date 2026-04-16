# Function: `GetValue`

> **Qualified Name:** `FxInfoWind_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53b860` |
| **Signature** | `void GetValue(FxInfoWind_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoWind_c` |
| **Class** | `FxInfoWind_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x53b860` .. `0x53b8fb` |

## Function Metadata

**Comment:**

fxInfo.cpp:1417
DWARF DIE: 776dac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoWind_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53b860
 * Qualified namespace: FxInfoWind_c
 * Class / struct (namespace): FxInfoWind_c
 * Signature: void GetValue(FxInfoWind_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxInfoWind_c * | FxInfoWind_c
 * TYPE: float[16] | float[16
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb063e0 | g_fxMan.m_windStrength | read | type:— | doc:—
 */

/* fxInfo.cpp:1417
   DWARF DIE: 776dac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoWind_c * this, float st, float pt, float dt, float
   len, bool8 useConst, void * settings) */

void __thiscall
FxInfoWind_c::GetValue
          (FxInfoWind_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float fVar1;
  float local_60 [16];
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???]
                       Unresolved local var: float windFactor@[???] */
  fVar1 = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    fVar1 = pt;
  }
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,local_60,fVar1);
  fVar1 = *g_fxMan.m_windStrength * local_60[0] * dt;
  *(float *)((long)settings + 0xc) =
       *(float *)((long)settings + 0xc) + fVar1 * (g_fxMan.m_windDir)->x;
  *(float *)((long)settings + 0x10) =
       *(float *)((long)settings + 0x10) + (g_fxMan.m_windDir)->y * fVar1;
  *(float *)((long)settings + 0x14) =
       *(float *)((long)settings + 0x14) + (g_fxMan.m_windDir)->z * fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53b860` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53b874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53b874` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53b874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53b878` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53b87c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53b884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53b888` | **CBRANCH** | `` | `(ram, 0x53b88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53b888` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53b888` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53b88c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53b894` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53b894` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53b894` | **INDIRECT** | `(ram, 0xb063d8, 8)` | `(ram, 0xb063d8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53b894` | **INDIRECT** | `(ram, 0xb063e0, 8)` | `(ram, 0xb063e0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53b8a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (ram, 0xb063e0, 8)` | Load value from memory address |
| 16 | `0x53b8ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 17 | `0x53b8ac` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(ram, 0xb063d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53b8b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 19 | `0x53b8b4` | **INT_ADD** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000066, 8), (const, 0xc, 8)` | Integer addition |
| 20 | `0x53b8b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x53b8b4` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x10, 8)` | Integer addition |
| 22 | `0x53b8b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x53b8b4` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 24 | `0x53b8b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 25 | `0x53b8b4` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 26 | `0x53b8b4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 27 | `0x53b8b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 28 | `0x53b8bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 29 | `0x53b8bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x53b8c0` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0xc, 8)` | Integer addition |
| 31 | `0x53b8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 32 | `0x53b8c0` | **INDIRECT** | `(ram, 0xb063d8, 8)` | `(ram, 0xb063d8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x53b8c0` | **INDIRECT** | `(ram, 0xb063e0, 8)` | `(ram, 0xb063e0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x53b8c0` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 35 | `0x53b8c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 36 | `0x53b8c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x53b8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xb063d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53b8cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x53b8cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x53b8d0` | **INT_ADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x10, 8)` | Integer addition |
| 41 | `0x53b8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 42 | `0x53b8d0` | **INDIRECT** | `(ram, 0xb063d8, 8)` | `(ram, 0xb063d8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x53b8d0` | **INDIRECT** | `(ram, 0xb063e0, 8)` | `(ram, 0xb063e0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x53b8d0` | **CAST** | `(unique, 0x10000096, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 45 | `0x53b8d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 46 | `0x53b8d8` | **INT_ADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x14, 8)` | Integer addition |
| 47 | `0x53b8d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x53b8d8` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 49 | `0x53b8d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 50 | `0x53b8dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x53b8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xb063d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53b8e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x53b8e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x53b8e4` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x14, 8)` | Integer addition |
| 55 | `0x53b8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x53b8e4` | **INDIRECT** | `(ram, 0xb063d8, 8)` | `(ram, 0xb063d8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x53b8e4` | **INDIRECT** | `(ram, 0xb063e0, 8)` | `(ram, 0xb063e0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x53b8e4` | **CAST** | `(unique, 0x100000b6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 59 | `0x53b8e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 60 | `0x53b8f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x53b8f8` | **COPY** | `(ram, 0xb063d8, 8)` | `(ram, 0xb063d8, 8)` | Direct copy/assignment of a value |
| 62 | `0x53b8f8` | **COPY** | `(ram, 0xb063e0, 8)` | `(ram, 0xb063e0, 8)` | Direct copy/assignment of a value |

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
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x1000005e, 4) | ? | — | 192 | 247 | 55 |
| fVar1 | (unique, 0x10000062, 4) | ? | — | 192 | 248 | 56 |
| fVar1 | (register, 0x5000, 4) | ? | — | 61 | 192 | 131 |
| fVar1 | (register, 0x5000, 4) | ? | — | 106 | 141 | 35 |
| pt | (register, 0x5020, 4) | ? | — | 248 | 248 | 0 |
| st | (register, 0x5000, 4) | ? | — | 21 | 21 | 0 |
| len | (register, 0x5060, 4) | ? | — | 21 | 21 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 106 | 106 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 249 | 259 | 10 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 240 | 242 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 223 | 223 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 89 | 223 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |
| this | FxInfoWind_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x53b88c | CALL@0x53b894 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 25

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53b860 | — |
| block_1 | BlockNode | B1 | 0x53b888 | — |
| block_2 | BlockNode | B2 | 0x53b88c | — |
| stmt_0 | StmtNode | assignment | 0x53b860 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53b874 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53b874 | 2 |
| expr_5 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53b874 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53b878 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53b87c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53b884 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53b888 | 7 |
| expr_15 | ExprNode | None (ram, 0x53b88c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53b888 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005e, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53b888 | 9 |
| expr_19 | ExprNode | (unique, 0x10000062, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53b88c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53b894 | 11 |
| expr_23 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53b894 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53b894 | 13 |
| expr_27 | ExprNode | (ram, 0xb063d8, 8) (ram, 0xb063d8, 8), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53b894 | 14 |
| expr_29 | ExprNode | (ram, 0xb063e0, 8) (ram, 0xb063e0, 8), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | load | 0x53b8a8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (ram, 0xb063e0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x53b8ac | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53b8ac | 17 |
| expr_35 | ExprNode | (unique, 0x1000003e, 8) (ram, 0xb063d8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53b8b0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53b8b4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000066, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x53b8b4 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53b8b4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x53b8b4 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53b8b4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000066, 8) (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53b8b4 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53b8b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000076, 8) (register, 0x4010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53b8b4 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53b8b8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53b8bc | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53b8bc | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53b8c0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | store | 0x53b8c0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53b8c0 | 32 |
| expr_65 | ExprNode | (ram, 0xb063d8, 8) (ram, 0xb063d8, 8), (const, 0x72, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53b8c0 | 33 |
| expr_67 | ExprNode | (ram, 0xb063e0, 8) (ram, 0xb063e0, 8), (const, 0x72, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53b8c0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000086, 8) (register, 0x4010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53b8c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_72 | StmtNode | load | 0x53b8c8 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53b8c8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (ram, 0xb063d8, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53b8cc | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53b8cc | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53b8d0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | store | 0x53b8d0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53b8d0 | 42 |
| expr_85 | ExprNode | (ram, 0xb063d8, 8) (ram, 0xb063d8, 8), (const, 0x7e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53b8d0 | 43 |
| expr_87 | ExprNode | (ram, 0xb063e0, 8) (ram, 0xb063e0, 8), (const, 0x7e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x53b8d0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000096, 8) (register, 0x4010, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53b8d0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53b8d8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | load | 0x53b8d8 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53b8d8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53b8d8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_100 | StmtNode | load | 0x53b8dc | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53b8dc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (ram, 0xb063d8, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53b8e0 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x53b8e0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53b8e4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | store | 0x53b8e4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53b8e4 | 56 |
| expr_113 | ExprNode | (ram, 0xb063d8, 8) (ram, 0xb063d8, 8), (const, 0x90, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x53b8e4 | 57 |
| expr_115 | ExprNode | (ram, 0xb063e0, 8) (ram, 0xb063e0, 8), (const, 0x90, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x53b8e4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53b8e4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8) | — | — |
| stmt_120 | StmtNode | return | 0x53b8f8 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53b8f8 | 61 |
| expr_123 | ExprNode | (ram, 0xb063d8, 8) (ram, 0xb063d8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53b8f8 | 62 |
| expr_125 | ExprNode | (ram, 0xb063e0, 8) (ram, 0xb063e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53b860 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53b874 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53b874 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53b874 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53b878 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53b87c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53b884 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53b888 | if ((register, 0x108, 1)) goto (ram, 0x53b88c, 1) |  | (ram, 0x53b88c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53b888 | (unique, 0x1000005e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000005e, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53b888 | (unique, 0x10000062, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000062, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53b88c | (register, 0x5000, 4) = phi((unique, 0x1000005e, 4), (unique, 0x10000062, 4)) | (register, 0x5000, 4) | (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | inferred |
| 11 | 0x53b894 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53b894 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x53b894 | (ram, 0xb063d8, 8) = indirect((ram, 0xb063d8, 8), (const, 0x3d, 4)) | (ram, 0xb063d8, 8) | (ram, 0xb063d8, 8), (const, 0x3d, 4) | inferred |
| 14 | 0x53b894 | (ram, 0xb063e0, 8) = indirect((ram, 0xb063e0, 8), (const, 0x3d, 4)) | (ram, 0xb063e0, 8) | (ram, 0xb063e0, 8), (const, 0x3d, 4) | inferred |
| 15 | 0x53b8a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (ram, 0xb063e0, 8) | exact |
| 16 | 0x53b8ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 17 | 0x53b8ac | (unique, 0x1000003e, 8) = ptrsub((ram, 0xb063d8, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (ram, 0xb063d8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x53b8b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 19 | 0x53b8b4 | (unique, 0x1000006e, 8) = (unique, 0x10000066, 8) + (const, 0xc, 8) | (unique, 0x1000006e, 8) | (unique, 0x10000066, 8), (const, 0xc, 8) | exact |
| 20 | 0x53b8b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x53b8b4 | (unique, 0x1000007e, 8) = (unique, 0x10000076, 8) + (const, 0x10, 8) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x10, 8) | exact |
| 22 | 0x53b8b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x53b8b4 | (unique, 0x10000066, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000066, 8) | (register, 0x4010, 8) | inferred |
| 24 | 0x53b8b4 | (unique, 0xef00, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006e, 8) | inferred |
| 25 | 0x53b8b4 | (unique, 0x10000076, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000076, 8) | (register, 0x4010, 8) | inferred |
| 26 | 0x53b8b4 | (unique, 0x1a2300, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007e, 8) | inferred |
| 27 | 0x53b8b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x53b8bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x53b8bc | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x53b8c0 | (unique, 0x1000008e, 8) = (unique, 0x10000086, 8) + (const, 0xc, 8) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0xc, 8) | exact |
| 31 | 0x53b8c0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 32 | 0x53b8c0 | (ram, 0xb063d8, 8) = indirect((ram, 0xb063d8, 8), (const, 0x72, 4)) | (ram, 0xb063d8, 8) | (ram, 0xb063d8, 8), (const, 0x72, 4) | inferred |
| 33 | 0x53b8c0 | (ram, 0xb063e0, 8) = indirect((ram, 0xb063e0, 8), (const, 0x72, 4)) | (ram, 0xb063e0, 8) | (ram, 0xb063e0, 8), (const, 0x72, 4) | inferred |
| 34 | 0x53b8c0 | (unique, 0x10000086, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000086, 8) | (register, 0x4010, 8) | inferred |
| 35 | 0x53b8c0 | (unique, 0xc000, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008e, 8) | inferred |
| 36 | 0x53b8c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x53b8c8 | (unique, 0xc000, 8) = ptrsub((ram, 0xb063d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xb063d8, 8), (const, 0x4, 8) | inferred |
| 38 | 0x53b8cc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x53b8cc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x53b8d0 | (unique, 0x1000009e, 8) = (unique, 0x10000096, 8) + (const, 0x10, 8) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x10, 8) | exact |
| 41 | 0x53b8d0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 42 | 0x53b8d0 | (ram, 0xb063d8, 8) = indirect((ram, 0xb063d8, 8), (const, 0x7e, 4)) | (ram, 0xb063d8, 8) | (ram, 0xb063d8, 8), (const, 0x7e, 4) | inferred |
| 43 | 0x53b8d0 | (ram, 0xb063e0, 8) = indirect((ram, 0xb063e0, 8), (const, 0x7e, 4)) | (ram, 0xb063e0, 8) | (ram, 0xb063e0, 8), (const, 0x7e, 4) | inferred |
| 44 | 0x53b8d0 | (unique, 0x10000096, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000096, 8) | (register, 0x4010, 8) | inferred |
| 45 | 0x53b8d0 | (unique, 0xc000, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8) | inferred |
| 46 | 0x53b8d8 | (unique, 0x100000ae, 8) = (unique, 0x100000a6, 8) + (const, 0x14, 8) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x14, 8) | exact |
| 47 | 0x53b8d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x53b8d8 | (unique, 0x100000a6, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000a6, 8) | (register, 0x4010, 8) | inferred |
| 49 | 0x53b8d8 | (unique, 0xc000, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8) | inferred |
| 50 | 0x53b8dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x53b8dc | (unique, 0xc000, 8) = ptrsub((ram, 0xb063d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xb063d8, 8), (const, 0x8, 8) | inferred |
| 52 | 0x53b8e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x53b8e0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x53b8e4 | (unique, 0x100000be, 8) = (unique, 0x100000b6, 8) + (const, 0x14, 8) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x14, 8) | exact |
| 55 | 0x53b8e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x53b8e4 | (ram, 0xb063d8, 8) = indirect((ram, 0xb063d8, 8), (const, 0x90, 4)) | (ram, 0xb063d8, 8) | (ram, 0xb063d8, 8), (const, 0x90, 4) | inferred |
| 57 | 0x53b8e4 | (ram, 0xb063e0, 8) = indirect((ram, 0xb063e0, 8), (const, 0x90, 4)) | (ram, 0xb063e0, 8) | (ram, 0xb063e0, 8), (const, 0x90, 4) | inferred |
| 58 | 0x53b8e4 | (unique, 0x100000b6, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000b6, 8) | (register, 0x4010, 8) | inferred |
| 59 | 0x53b8e4 | (unique, 0xc000, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8) | inferred |
| 60 | 0x53b8f8 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x53b8f8 | (ram, 0xb063d8, 8) = copy((ram, 0xb063d8, 8)) | (ram, 0xb063d8, 8) | (ram, 0xb063d8, 8) | inferred |
| 62 | 0x53b8f8 | (ram, 0xb063e0, 8) = copy((ram, 0xb063e0, 8)) | (ram, 0xb063e0, 8) | (ram, 0xb063e0, 8) | inferred |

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
    BB0["Block 0\n0x53b860\n0x53b888"]
    BB1["Block 1\n0x53b888\n0x53b888"]
    BB2["Block 2\n0x53b88c\n0x53b8f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53b860 | 0x53b888 | 0 | 2 |
| 1 | 0x53b888 | 0x53b888 | 1 | 1 |
| 2 | 0x53b88c | 0x53b8f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53b860\n0x53b8fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53b860 | 0x53b8fb | 39 |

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
| parameter | this | FxInfoWind_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53b894` | No | Yes | GetVal |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `g_fxMan.m_windStrength` | `0xb063e0` | .bss | 15 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8737d0` | — | — | INDIRECTION | No | Yes |
| `0x8bc830` | — | — | DATA | No | Yes |
| `0x92c6f0` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |

## Class Context: `FxInfoWind_c`

```mermaid
classDiagram
    class FxInfoWind_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoWind_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoWind_c()
        virtual ~FxInfoWind_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c6c8`
