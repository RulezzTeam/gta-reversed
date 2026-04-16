# Function: `GetValue`

> **Qualified Name:** `FxInfoColour_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bc48` |
| **Signature** | `void GetValue(FxInfoColour_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoColour_c` |
| **Class** | `FxInfoColour_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x53bc48` .. `0x53bcb7` |

## Function Metadata

**Comment:**

fxInfo.cpp:1659
DWARF DIE: 7772b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoColour_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53bc48
 * Qualified namespace: FxInfoColour_c
 * Class / struct (namespace): FxInfoColour_c
 * Signature: void GetValue(FxInfoColour_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x31f820 | FxInterpInfoU255_c
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 * TYPE: FxInfoColour_c * | FxInfoColour_c
 */

/* fxInfo.cpp:1659
   DWARF DIE: 7772b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoColour_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoColour_c::GetValue
          (FxInfoColour_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float t;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bc48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53bc58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53bc58` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53bc58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53bc5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53bc60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53bc68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53bc6c` | **CBRANCH** | `` | `(ram, 0x53bc70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53bc6c` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53bc6c` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53bc70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53bc74` | **CALL** | `` | `(ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53bc74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53bc74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53bc74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53bc74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x53bc7c` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| 17 | `0x53bc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 18 | `0x53bc80` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x53bc80` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x53bc88` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa4, 4)` | P-code operation |
| 21 | `0x53bc8c` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x53bc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 23 | `0x53bc8c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x53bc8c` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 25 | `0x53bc8c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 26 | `0x53bc94` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| 27 | `0x53bc98` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x2, 8)` | Integer addition |
| 28 | `0x53bc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 29 | `0x53bc98` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x53bc98` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 31 | `0x53bc98` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 32 | `0x53bca0` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 33 | `0x53bca4` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x3, 8)` | Integer addition |
| 34 | `0x53bca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 35 | `0x53bca4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x53bca4` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 37 | `0x53bca4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 38 | `0x53bcb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 188 | 188 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 96 | 188 | 92 |
| pt | (register, 0x5020, 4) | ? | — | 199 | 199 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 186 | 186 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 74 | 186 | 112 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | 19 | 19 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 187 | 187 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 85 | 187 | 102 |
| settings | (register, 0x4010, 8) | ? | — | 200 | 205 | 5 |
| t | (unique, 0x1000003e, 4) | ? | — | 163 | 198 | 35 |
| t | (unique, 0x10000042, 4) | ? | — | 163 | 199 | 36 |
| t | (register, 0x5000, 4) | ? | — | 56 | 163 | 107 |
| this | (register, 0x4000, 8) | ? | — | 194 | 196 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 185 | 185 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 63 | 185 | 122 |
| st | (register, 0x5000, 4) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |
| this | FxInfoColour_c * | 1 |
| st | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53bc70 | CALL@0x53bc74 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 27

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53bc48 | — |
| block_1 | BlockNode | B1 | 0x53bc6c | — |
| block_2 | BlockNode | B2 | 0x53bc70 | — |
| stmt_0 | StmtNode | assignment | 0x53bc48 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53bc58 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53bc58 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bc58 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53bc5c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53bc60 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53bc68 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53bc6c | 7 |
| expr_15 | ExprNode | None (ram, 0x53bc70, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53bc6c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53bc6c | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53bc70 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003e, 4), (unique, 0x10000042, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53bc74 | 11 |
| expr_23 | ExprNode | None (ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53bc74 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53bc74 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53bc74 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53bc74 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53bc7c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x53bc80 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x74700, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x53bc80 | 18 |
| expr_37 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53bc80 | 19 |
| expr_39 | ExprNode | (unique, 0x10000046, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53bc88 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53bc8c | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x53bc8c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x53bc8c | 23 |
| expr_47 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53bc8c | 24 |
| expr_49 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53bc8c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000056, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53bc94 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53bc98 | 27 |
| expr_55 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | store | 0x53bc98 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x53bc98 | 29 |
| expr_59 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53bc98 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53bc98 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000066, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53bca0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53bca4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x3, 8) | — | — |
| stmt_68 | StmtNode | store | 0x53bca4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x53bca4 | 35 |
| expr_71 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53bca4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53bca4 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000076, 8) | — | — |
| stmt_76 | StmtNode | return | 0x53bcb4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bc48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53bc58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53bc58 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53bc58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53bc5c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53bc60 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53bc68 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53bc6c | if ((register, 0x108, 1)) goto (ram, 0x53bc70, 1) |  | (ram, 0x53bc70, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53bc6c | (unique, 0x1000003e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003e, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53bc6c | (unique, 0x10000042, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000042, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53bc70 | (register, 0x5000, 4) = phi((unique, 0x1000003e, 4), (unique, 0x10000042, 4)) | (register, 0x5000, 4) | (unique, 0x1000003e, 4), (unique, 0x10000042, 4) | inferred |
| 11 | 0x53bc74 | (ram, 0x31f820, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53bc74 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | inferred |
| 13 | 0x53bc74 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | inferred |
| 14 | 0x53bc74 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | inferred |
| 15 | 0x53bc74 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | inferred |
| 16 | 0x53bc7c | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa0, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 17 | 0x53bc80 | *((unique, 0x10000046, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x74700, 1) | exact |
| 18 | 0x53bc80 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 19 | 0x53bc80 | (unique, 0x10000046, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000046, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x53bc88 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa4, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 21 | 0x53bc8c | (unique, 0x10000056, 8) = (unique, 0x1000004e, 8) + (const, 0x1, 8) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x1, 8) | exact |
| 22 | 0x53bc8c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 23 | 0x53bc8c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 24 | 0x53bc8c | (unique, 0x1000004e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000004e, 8) | (register, 0x4010, 8) | inferred |
| 25 | 0x53bc8c | (unique, 0xbc00, 8) = cast((unique, 0x10000056, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000056, 8) | inferred |
| 26 | 0x53bc94 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa8, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 27 | 0x53bc98 | (unique, 0x10000066, 8) = (unique, 0x1000005e, 8) + (const, 0x2, 8) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x2, 8) | exact |
| 28 | 0x53bc98 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 29 | 0x53bc98 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 30 | 0x53bc98 | (unique, 0x1000005e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000005e, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x53bc98 | (unique, 0xbc00, 8) = cast((unique, 0x10000066, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000066, 8) | inferred |
| 32 | 0x53bca0 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffac, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 33 | 0x53bca4 | (unique, 0x10000076, 8) = (unique, 0x1000006e, 8) + (const, 0x3, 8) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x3, 8) | exact |
| 34 | 0x53bca4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 35 | 0x53bca4 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 36 | 0x53bca4 | (unique, 0x1000006e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000006e, 8) | (register, 0x4010, 8) | inferred |
| 37 | 0x53bca4 | (unique, 0xbc00, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000076, 8) | inferred |
| 38 | 0x53bcb4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53bc48\n0x53bc6c"]
    BB1["Block 1\n0x53bc6c\n0x53bc6c"]
    BB2["Block 2\n0x53bc70\n0x53bcb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bc48 | 0x53bc6c | 0 | 2 |
| 1 | 0x53bc6c | 0x53bc6c | 1 | 1 |
| 2 | 0x53bc70 | 0x53bcb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bc48\n0x53bcb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53bc48 | 0x53bcb7 | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dt | float |
| parameter | pt | float |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |
| parameter | settings | void * |
| parameter | this | FxInfoColour_c * |
| parameter | st | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f820, 8) |
| global_write | addr: (unique, 0x10000046, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| `GetVal` | `FxInterpInfoU255_c` | `0x31f820` | `0x53bc74` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873848` | — | — | INDIRECTION | No | Yes |
| `0x8bc9e0` | — | — | DATA | No | Yes |
| `0x92c7e0` | — | — | DATA | No | Yes |

## Class Context: `FxInfoColour_c`

```mermaid
classDiagram
    class FxInfoColour_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoColour_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoColour_c()
        virtual ~FxInfoColour_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c7b8`
