# Function: `GetValue`

> **Qualified Name:** `FxInfoForce_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53b0fc` |
| **Signature** | `void GetValue(FxInfoForce_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoForce_c` |
| **Class** | `FxInfoForce_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x53b0fc` .. `0x53b173` |

## Function Metadata

**Comment:**

fxInfo.cpp:1021
DWARF DIE: 7763e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoForce_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53b0fc
 * Qualified namespace: FxInfoForce_c
 * Class / struct (namespace): FxInfoForce_c
 * Signature: void GetValue(FxInfoForce_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * TYPE: FxInfoForce_c * | FxInfoForce_c
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 */

/* fxInfo.cpp:1021
   DWARF DIE: 7763e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoForce_c * this, float st, float pt, float dt, float
   len, bool8 useConst, void * settings) */

void __thiscall
FxInfoForce_c::GetValue
          (FxInfoForce_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float t;
  float local_60;
  float local_5c;
  float local_58;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,&local_60,t);
  *(float *)((long)settings + 0xc) = *(float *)((long)settings + 0xc) + dt * local_60;
  *(float *)((long)settings + 0x10) = *(float *)((long)settings + 0x10) + dt * local_5c;
  *(float *)((long)settings + 0x14) = *(float *)((long)settings + 0x14) + dt * local_58;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53b0fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53b110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53b110` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53b110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53b114` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53b118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53b120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53b124` | **CBRANCH** | `` | `(ram, 0x53b128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53b124` | **COPY** | `(unique, 0x10000046, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53b124` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53b128` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53b130` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53b130` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53b138` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0xc, 8)` | Integer addition |
| 16 | `0x53b138` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x53b138` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x10, 8)` | Integer addition |
| 18 | `0x53b138` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x53b138` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x53b138` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 21 | `0x53b138` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 22 | `0x53b138` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 23 | `0x53b13c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 24 | `0x53b13c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x53b140` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0xc, 8)` | Integer addition |
| 26 | `0x53b140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x53b140` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 28 | `0x53b140` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 29 | `0x53b148` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x14, 8)` | Integer addition |
| 30 | `0x53b148` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x53b148` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 32 | `0x53b148` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 33 | `0x53b14c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 34 | `0x53b14c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x53b150` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x10, 8)` | Integer addition |
| 36 | `0x53b150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x53b150` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 38 | `0x53b150` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 39 | `0x53b158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 40 | `0x53b158` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x53b15c` | **INT_ADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x14, 8)` | Integer addition |
| 42 | `0x53b15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x53b15c` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 44 | `0x53b15c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 45 | `0x53b170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 193 | 195 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 186 | 186 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 106 | 186 | 80 |
| st | (register, 0x5000, 4) | ? | — | 21 | 21 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 80 | 106 | 26 |
| pt | (register, 0x5020, 4) | ? | — | 198 | 198 | 0 |
| t | (unique, 0x10000046, 4) | ? | — | 155 | 197 | 42 |
| t | (unique, 0x1000004a, 4) | ? | — | 155 | 198 | 43 |
| t | (register, 0x5000, 4) | ? | — | 61 | 155 | 94 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 184 | 184 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 80 | 184 | 104 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | 21 | 21 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 185 | 185 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 96 | 185 | 89 |
| settings | (register, 0x4010, 8) | ? | — | 199 | 209 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoForce_c * | 1 |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53b128 | CALL@0x53b130 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 29

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53b0fc | — |
| block_1 | BlockNode | B1 | 0x53b124 | — |
| block_2 | BlockNode | B2 | 0x53b128 | — |
| stmt_0 | StmtNode | assignment | 0x53b0fc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53b110 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53b110 | 2 |
| expr_5 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53b110 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53b114 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53b118 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53b120 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53b124 | 7 |
| expr_15 | ExprNode | None (ram, 0x53b128, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53b124 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53b124 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53b128 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x10000046, 4), (unique, 0x1000004a, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53b130 | 11 |
| expr_23 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53b130 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53b130 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53b130 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53b138 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | load | 0x53b138 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53b138 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x53b138 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53b138 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53b138 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000056, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53b138 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53b138 | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000066, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53b13c | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53b13c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53b140 | 25 |
| expr_51 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | store | 0x53b140 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53b140 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53b140 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000076, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53b148 | 29 |
| expr_59 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | load | 0x53b148 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53b148 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4010, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53b148 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53b14c | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53b14c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53b150 | 35 |
| expr_71 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | store | 0x53b150 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x53b150 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53b150 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53b158 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53b158 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53b15c | 41 |
| expr_83 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | store | 0x53b15c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53b15c | 43 |
| expr_87 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53b15c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_90 | StmtNode | return | 0x53b170 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53b0fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53b110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53b110 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53b110 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53b114 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53b118 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53b120 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53b124 | if ((register, 0x108, 1)) goto (ram, 0x53b128, 1) |  | (ram, 0x53b128, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53b124 | (unique, 0x10000046, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000046, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53b124 | (unique, 0x1000004a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000004a, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53b128 | (register, 0x5000, 4) = phi((unique, 0x10000046, 4), (unique, 0x1000004a, 4)) | (register, 0x5000, 4) | (unique, 0x10000046, 4), (unique, 0x1000004a, 4) | inferred |
| 11 | 0x53b130 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53b130 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x53b130 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x53b130 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x53b138 | (unique, 0x10000056, 8) = (unique, 0x1000004e, 8) + (const, 0xc, 8) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0xc, 8) | exact |
| 16 | 0x53b138 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x53b138 | (unique, 0x10000066, 8) = (unique, 0x1000005e, 8) + (const, 0x10, 8) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x10, 8) | exact |
| 18 | 0x53b138 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x53b138 | (unique, 0x1000004e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000004e, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x53b138 | (unique, 0xef00, 8) = cast((unique, 0x10000056, 8)) | (unique, 0xef00, 8) | (unique, 0x10000056, 8) | inferred |
| 21 | 0x53b138 | (unique, 0x1000005e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000005e, 8) | (register, 0x4010, 8) | inferred |
| 22 | 0x53b138 | (unique, 0x1a2300, 8) = cast((unique, 0x10000066, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000066, 8) | inferred |
| 23 | 0x53b13c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 24 | 0x53b13c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x53b140 | (unique, 0x10000076, 8) = (unique, 0x1000006e, 8) + (const, 0xc, 8) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0xc, 8) | exact |
| 26 | 0x53b140 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x53b140 | (unique, 0x1000006e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000006e, 8) | (register, 0x4010, 8) | inferred |
| 28 | 0x53b140 | (unique, 0xc000, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xc000, 8) | (unique, 0x10000076, 8) | inferred |
| 29 | 0x53b148 | (unique, 0x10000086, 8) = (unique, 0x1000007e, 8) + (const, 0x14, 8) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x14, 8) | exact |
| 30 | 0x53b148 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x53b148 | (unique, 0x1000007e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000007e, 8) | (register, 0x4010, 8) | inferred |
| 32 | 0x53b148 | (unique, 0xc000, 8) = cast((unique, 0x10000086, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8) | inferred |
| 33 | 0x53b14c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 34 | 0x53b14c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x53b150 | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (const, 0x10, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x10, 8) | exact |
| 36 | 0x53b150 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 37 | 0x53b150 | (unique, 0x1000008e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000008e, 8) | (register, 0x4010, 8) | inferred |
| 38 | 0x53b150 | (unique, 0xc000, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8) | inferred |
| 39 | 0x53b158 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 40 | 0x53b158 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x53b15c | (unique, 0x100000a6, 8) = (unique, 0x1000009e, 8) + (const, 0x14, 8) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x14, 8) | exact |
| 42 | 0x53b15c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x53b15c | (unique, 0x1000009e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000009e, 8) | (register, 0x4010, 8) | inferred |
| 44 | 0x53b15c | (unique, 0xc000, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8) | inferred |
| 45 | 0x53b170 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53b0fc\n0x53b124"]
    BB1["Block 1\n0x53b124\n0x53b124"]
    BB2["Block 2\n0x53b128\n0x53b170"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53b0fc | 0x53b124 | 0 | 2 |
| 1 | 0x53b124 | 0x53b124 | 1 | 1 |
| 2 | 0x53b128 | 0x53b170 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53b0fc\n0x53b173"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53b0fc | 0x53b173 | 30 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoForce_c * |
| parameter | st | float |
| parameter | dt | float |
| parameter | pt | float |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |
| parameter | settings | void * |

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
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53b130` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873758` | — | — | INDIRECTION | No | Yes |
| `0x8bc650` | — | — | DATA | No | Yes |
| `0x92c600` | — | — | DATA | No | Yes |

## Class Context: `FxInfoForce_c`

```mermaid
classDiagram
    class FxInfoForce_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoForce_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoForce_c()
        virtual ~FxInfoForce_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c5d8`
