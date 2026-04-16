# Function: `GetValue`

> **Qualified Name:** `FxInfoDir_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c0e8` |
| **Signature** | `void GetValue(FxInfoDir_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoDir_c` |
| **Class** | `FxInfoDir_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x53c0e8` .. `0x53c163` |

## Function Metadata

**Comment:**

fxInfo.cpp:2052
DWARF DIE: 7778d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoDir_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c0e8
 * Qualified namespace: FxInfoDir_c
 * Class / struct (namespace): FxInfoDir_c
 * Signature: void GetValue(FxInfoDir_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x328320 | FxInterpInfoFloat_c
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: FxInfoDir_c * | FxInfoDir_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 */

/* fxInfo.cpp:2052
   DWARF DIE: 7778d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoDir_c * this, float st, float pt, float dt, float
   len, bool8 useConst, void * settings) */

void __thiscall
FxInfoDir_c::GetValue
          (FxInfoDir_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float t;
  RwReal RVar1;
  float local_60;
  uint local_5c;
  uint local_58;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfoFloat_c::GetVal(&this->m_interpInfo,&local_60,t);
  *(undefined1 *)((long)settings + 0x79) = 1;
  *(float *)((long)settings + 0x7c) = local_60;
  *(undefined4 *)((long)settings + 0x80) = local_5c;
  *(undefined4 *)((long)settings + 0x84) = local_58;
  RVar1 = RwV3dLength((RwV3d *)((long)settings + 0x7c));
  if (RVar1 < 0.001) {
    *(undefined1 *)((long)settings + 0x7a) = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c0e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53c0f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53c0f8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53c0f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53c0fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53c100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53c108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53c10c` | **CBRANCH** | `` | `(ram, 0x53c110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53c10c` | **COPY** | `(unique, 0x1000004e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53c10c` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53c110` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000052, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53c114` | **CALL** | `` | `(ram, 0x328320, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53c114` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53c114` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53c114` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53c11c` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x79, 8)` | Integer addition |
| 16 | `0x53c11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x53c11c` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 18 | `0x53c11c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 19 | `0x53c124` | **INT_ADD** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000066, 8), (const, 0x7c, 8)` | Integer addition |
| 20 | `0x53c124` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 21 | `0x53c124` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 22 | `0x53c128` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x7c, 8)` | Integer addition |
| 23 | `0x53c128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 24 | `0x53c128` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 25 | `0x53c128` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 26 | `0x53c130` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x80, 8)` | Integer addition |
| 27 | `0x53c130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 28 | `0x53c130` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 29 | `0x53c130` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 30 | `0x53c138` | **INT_ADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x84, 8)` | Integer addition |
| 31 | `0x53c138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 32 | `0x53c138` | **CAST** | `(unique, 0x10000096, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 33 | `0x53c138` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 34 | `0x53c13c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x53c148` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3a83126f, 4)` | Floating-point less-than |
| 36 | `0x53c14c` | **CBRANCH** | `` | `(ram, 0x53c154, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x53c150` | **INT_ADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x7a, 8)` | Integer addition |
| 38 | `0x53c150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x53c150` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 40 | `0x53c150` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 41 | `0x53c160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 228 | 228 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 86 | 228 | 142 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 226 | 226 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 81 | 226 | 145 |
| this | (register, 0x4000, 8) | ? | — | 244 | 246 | 2 |
| RVar1 | (register, 0x5000, 4) | ? | — | 88 | 221 | 133 |
| st | (register, 0x5000, 4) | ? | — | 23 | 23 | 0 |
| t | (unique, 0x1000004e, 4) | ? | — | 183 | 248 | 65 |
| t | (unique, 0x10000052, 4) | ? | — | 183 | 249 | 66 |
| t | (register, 0x5000, 4) | ? | — | 60 | 183 | 123 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| pt | (register, 0x5020, 4) | ? | — | 249 | 249 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 224 | 224 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 76 | 224 | 148 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | 23 | 23 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 250 | 260 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoDir_c * | 1 |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53c110 | CALL@0x53c114 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 28

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c0e8 | — |
| block_1 | BlockNode | B1 | 0x53c10c | — |
| block_2 | BlockNode | B2 | 0x53c110 | — |
| block_3 | BlockNode | B3 | 0x53c150 | — |
| block_4 | BlockNode | B4 | 0x53c154 | — |
| stmt_0 | StmtNode | assignment | 0x53c0e8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53c0f8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53c0f8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53c0f8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002e, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53c0fc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c100 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53c108 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53c10c | 7 |
| expr_15 | ExprNode | None (ram, 0x53c110, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53c10c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53c10c | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53c110 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000004e, 4), (unique, 0x10000052, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53c114 | 11 |
| expr_23 | ExprNode | None (ram, 0x328320, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53c114 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53c114 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53c114 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53c11c | 15 |
| expr_31 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x79, 8) | — | — |
| stmt_32 | StmtNode | store | 0x53c11c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x53c11c | 17 |
| expr_35 | ExprNode | (unique, 0x10000056, 8) (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53c11c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53c124 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000066, 8), (const, 0x7c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53c124 | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53c124 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53c128 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x7c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x53c128 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53c128 | 24 |
| expr_49 | ExprNode | (unique, 0x10000076, 8) (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53c128 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53c130 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x80, 8) | — | — |
| stmt_54 | StmtNode | store | 0x53c130 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53c130 | 28 |
| expr_57 | ExprNode | (unique, 0x10000086, 8) (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53c130 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53c138 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x84, 8) | — | — |
| stmt_62 | StmtNode | store | 0x53c138 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53c138 | 32 |
| expr_65 | ExprNode | (unique, 0x10000096, 8) (register, 0x4010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53c138 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_68 | StmtNode | call | 0x53c13c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53c148 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x53c14c | 36 |
| expr_73 | ExprNode | None (ram, 0x53c154, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x53c150 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x7a, 8) | — | — |
| stmt_76 | StmtNode | store | 0x53c150 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x53c150 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4010, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53c150 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_82 | StmtNode | return | 0x53c160 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c0e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53c0f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53c0f8 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53c0f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002e, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53c0fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53c100 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53c108 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53c10c | if ((register, 0x108, 1)) goto (ram, 0x53c110, 1) |  | (ram, 0x53c110, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53c10c | (unique, 0x1000004e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000004e, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53c10c | (unique, 0x10000052, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000052, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53c110 | (register, 0x5000, 4) = phi((unique, 0x1000004e, 4), (unique, 0x10000052, 4)) | (register, 0x5000, 4) | (unique, 0x1000004e, 4), (unique, 0x10000052, 4) | inferred |
| 11 | 0x53c114 | (ram, 0x328320, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x328320, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53c114 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x53c114 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x53c114 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3c, 4) | inferred |
| 15 | 0x53c11c | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (const, 0x79, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x79, 8) | exact |
| 16 | 0x53c11c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 17 | 0x53c11c | (unique, 0x10000056, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000056, 8) | (register, 0x4010, 8) | inferred |
| 18 | 0x53c11c | (unique, 0xbc00, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005e, 8) | inferred |
| 19 | 0x53c124 | (unique, 0x1000006e, 8) = (unique, 0x10000066, 8) + (const, 0x7c, 8) | (unique, 0x1000006e, 8) | (unique, 0x10000066, 8), (const, 0x7c, 8) | exact |
| 20 | 0x53c124 | (unique, 0x10000066, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000066, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x53c124 | (unique, 0x23700, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006e, 8) | inferred |
| 22 | 0x53c128 | (unique, 0x1000007e, 8) = (unique, 0x10000076, 8) + (const, 0x7c, 8) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x7c, 8) | exact |
| 23 | 0x53c128 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 24 | 0x53c128 | (unique, 0x10000076, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000076, 8) | (register, 0x4010, 8) | inferred |
| 25 | 0x53c128 | (unique, 0xc000, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007e, 8) | inferred |
| 26 | 0x53c130 | (unique, 0x1000008e, 8) = (unique, 0x10000086, 8) + (const, 0x80, 8) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x80, 8) | exact |
| 27 | 0x53c130 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 28 | 0x53c130 | (unique, 0x10000086, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000086, 8) | (register, 0x4010, 8) | inferred |
| 29 | 0x53c130 | (unique, 0xc000, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008e, 8) | inferred |
| 30 | 0x53c138 | (unique, 0x1000009e, 8) = (unique, 0x10000096, 8) + (const, 0x84, 8) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x84, 8) | exact |
| 31 | 0x53c138 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 32 | 0x53c138 | (unique, 0x10000096, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000096, 8) | (register, 0x4010, 8) | inferred |
| 33 | 0x53c138 | (unique, 0xc000, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8) | inferred |
| 34 | 0x53c13c | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x53c148 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3a83126f, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3a83126f, 4) | inferred |
| 36 | 0x53c14c | if ((register, 0x100, 1)) goto (ram, 0x53c154, 1) |  | (ram, 0x53c154, 1), (register, 0x100, 1) | inferred |
| 37 | 0x53c150 | (unique, 0x100000ae, 8) = (unique, 0x100000a6, 8) + (const, 0x7a, 8) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x7a, 8) | exact |
| 38 | 0x53c150 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 39 | 0x53c150 | (unique, 0x100000a6, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000a6, 8) | (register, 0x4010, 8) | inferred |
| 40 | 0x53c150 | (unique, 0xbc00, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ae, 8) | inferred |
| 41 | 0x53c160 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53c0e8\n0x53c10c"]
    BB1["Block 1\n0x53c10c\n0x53c10c"]
    BB2["Block 2\n0x53c110\n0x53c14c"]
    BB3["Block 3\n0x53c150\n0x53c150"]
    BB4["Block 4\n0x53c154\n0x53c160"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c0e8 | 0x53c10c | 0 | 2 |
| 1 | 0x53c10c | 0x53c10c | 1 | 1 |
| 2 | 0x53c110 | 0x53c14c | 2 | 2 |
| 3 | 0x53c150 | 0x53c150 | 1 | 1 |
| 4 | 0x53c154 | 0x53c160 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53c0e8\n0x53c14f"]
    BB1["Block 1\n0x53c150\n0x53c153"]
    BB2["Block 2\n0x53c154\n0x53c163"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c0e8 | 0x53c14f | 26 |
| 1 | 0x53c150 | 0x53c153 | 1 |
| 2 | 0x53c154 | 0x53c163 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoDir_c * |
| parameter | st | float |
| parameter | dt | float |
| parameter | pt | float |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |
| parameter | settings | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328320, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    RwV3dLength_callee["RwV3dLength"]
    GetValue -->|"call"| RwV3dLength_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfoFloat_c` | `0x328320` | `0x53c114` | No | Yes | GetVal |
| `RwV3dLength` | `—` | `0x32ce20` | `0x53c13c` | No | Yes | RwV3dLength |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8738d8` | — | — | INDIRECTION | No | Yes |
| `0x8bcbe8` | — | — | DATA | No | Yes |
| `0x92c900` | — | — | DATA | No | Yes |

## Class Context: `FxInfoDir_c`

```mermaid
classDiagram
    class FxInfoDir_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoFloat_c m_interpInfo
        FxInfoDir_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoDir_c()
        virtual ~FxInfoDir_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c8d8`
