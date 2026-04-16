# Function: `GetValue`

> **Qualified Name:** `FxInfoSize_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bd30` |
| **Signature** | `void GetValue(FxInfoSize_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoSize_c` |
| **Class** | `FxInfoSize_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x53bd30` .. `0x53bdab` |

## Function Metadata

**Comment:**

fxInfo.cpp:1718
DWARF DIE: 7773c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoSize_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53bd30
 * Qualified namespace: FxInfoSize_c
 * Class / struct (namespace): FxInfoSize_c
 * Signature: void GetValue(FxInfoSize_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: undefined4 | undefined4
 * TYPE: FxInfoSize_c * | FxInfoSize_c
 */

/* fxInfo.cpp:1718
   DWARF DIE: 7773c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoSize_c * this, float st, float pt, float dt, float
   len, bool8 useConst, void * settings) */

void __thiscall
FxInfoSize_c::GetValue
          (FxInfoSize_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float t;
  float local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,&local_60,t);
  *(float *)((long)settings + 0xc) = local_60;
  *(undefined4 *)((long)settings + 0x10) = local_5c;
  if ((this->m_interpInfo).super_FxInterpInfo_c.m_numAttribs == '\x04') {
    *(undefined4 *)((long)settings + 0x14) = local_58;
  }
  else {
    local_54 = 0;
    *(undefined4 *)((long)settings + 0x14) = 0;
  }
  *(undefined4 *)((long)settings + 0x18) = local_54;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bd30` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53bd44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53bd44` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53bd44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53bd48` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53bd4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53bd54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53bd58` | **CBRANCH** | `` | `(ram, 0x53bd5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53bd58` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53bd58` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53bd5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53bd60` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53bd60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53bd60` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53bd60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53bd60` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x53bd68` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0xc, 8)` | Integer addition |
| 17 | `0x53bd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 18 | `0x53bd68` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 19 | `0x53bd68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 20 | `0x53bd70` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x10, 8)` | Integer addition |
| 21 | `0x53bd70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 22 | `0x53bd70` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 23 | `0x53bd70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 24 | `0x53bd74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x53bd74` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53bd74` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53bd74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000052, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53bd78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 29 | `0x53bd7c` | **CBRANCH** | `` | `(ram, 0x53bd90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x53bd84` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x14, 8)` | Integer addition |
| 31 | `0x53bd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 32 | `0x53bd84` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 33 | `0x53bd84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 34 | `0x53bd8c` | **BRANCH** | `` | `(ram, 0x53bd98, 1)` | Unconditional jump to target address |
| 35 | `0x53bd90` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x53bd94` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x14, 8)` | Integer addition |
| 37 | `0x53bd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x53bd94` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 39 | `0x53bd94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 40 | `0x53bd98` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x18, 8)` | Integer addition |
| 41 | `0x53bd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x53bd98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x53bd98` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 44 | `0x53bd98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 45 | `0x53bda8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| len | (register, 0x5060, 4) | ? | — | 24 | 24 | 0 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| settings | (register, 0x4010, 8) | ? | — | 207 | 215 | 8 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 187 | 187 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 71 | 187 | 116 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 188 | 188 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 91 | 188 | 97 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 186 | 186 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 66 | 186 | 120 |
| t | (unique, 0x1000006a, 4) | ? | — | 164 | 205 | 41 |
| t | (unique, 0x1000006e, 4) | ? | — | 164 | 206 | 42 |
| t | (register, 0x5000, 4) | ? | — | 61 | 164 | 103 |
| local_54 | (register, 0x5000, 4) | ? | — | 100 | 163 | 63 |
| local_54 | (register, 0x5000, 4) | ? | — | 123 | 163 | 40 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 189 | 189 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 163 | 189 | 26 |
| this | (register, 0x4000, 8) | ? | — | 196 | 199 | 3 |
| pt | (register, 0x5020, 4) | ? | — | 206 | 206 | 0 |
| st | (register, 0x5000, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |
| this | FxInfoSize_c * | 1 |
| pt | float | 1 |
| st | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53bd5c | CALL@0x53bd60 |
| local_54 | (register, 0x5000, 4) | 0x53bd98 | STORE@0x53bd98 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 33

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53bd30 | — |
| block_1 | BlockNode | B1 | 0x53bd58 | — |
| block_2 | BlockNode | B2 | 0x53bd5c | — |
| block_3 | BlockNode | B3 | 0x53bd90 | — |
| block_4 | BlockNode | B4 | 0x53bd80 | — |
| block_5 | BlockNode | B5 | 0x53bd98 | — |
| stmt_0 | StmtNode | assignment | 0x53bd30 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53bd44 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53bd44 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bd44 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53bd48 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53bd4c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53bd54 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53bd58 | 7 |
| expr_15 | ExprNode | None (ram, 0x53bd5c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53bd58 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006a, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53bd58 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006e, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53bd5c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000006a, 4), (unique, 0x1000006e, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53bd60 | 11 |
| expr_23 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53bd60 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53bd60 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53bd60 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53bd60 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53bd68 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x53bd68 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53bd68 | 18 |
| expr_37 | ExprNode | (unique, 0x10000072, 8) (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53bd68 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53bd70 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | store | 0x53bd70 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x53bd70 | 22 |
| expr_45 | ExprNode | (unique, 0x10000082, 8) (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53bd70 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_48 | StmtNode | load | 0x53bd74 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53bd74 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53bd74 | 26 |
| expr_53 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53bd74 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000052, 8), (const, 0xa, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53bd78 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x53bd7c | 29 |
| expr_59 | ExprNode | None (ram, 0x53bd90, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x53bd84 | 30 |
| expr_61 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | store | 0x53bd84 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53bd84 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53bd84 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x53bd8c | 34 |
| expr_69 | ExprNode | None (ram, 0x53bd98, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x53bd90 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53bd94 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | store | 0x53bd94 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53bd94 | 38 |
| expr_77 | ExprNode | (unique, 0x10000092, 8) (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53bd94 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53bd98 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | store | 0x53bd98 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53bd98 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53bd98 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53bd98 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_90 | StmtNode | return | 0x53bda8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bd30 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53bd44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53bd44 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53bd44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53bd48 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53bd4c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53bd54 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53bd58 | if ((register, 0x108, 1)) goto (ram, 0x53bd5c, 1) |  | (ram, 0x53bd5c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53bd58 | (unique, 0x1000006a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000006a, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53bd58 | (unique, 0x1000006e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000006e, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53bd5c | (register, 0x5000, 4) = phi((unique, 0x1000006a, 4), (unique, 0x1000006e, 4)) | (register, 0x5000, 4) | (unique, 0x1000006a, 4), (unique, 0x1000006e, 4) | inferred |
| 11 | 0x53bd60 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53bd60 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x53bd60 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x53bd60 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x53bd60 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x53bd68 | (unique, 0x1000007a, 8) = (unique, 0x10000072, 8) + (const, 0xc, 8) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0xc, 8) | exact |
| 17 | 0x53bd68 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 18 | 0x53bd68 | (unique, 0x10000072, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000072, 8) | (register, 0x4010, 8) | inferred |
| 19 | 0x53bd68 | (unique, 0xc000, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007a, 8) | inferred |
| 20 | 0x53bd70 | (unique, 0x1000008a, 8) = (unique, 0x10000082, 8) + (const, 0x10, 8) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x10, 8) | exact |
| 21 | 0x53bd70 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 22 | 0x53bd70 | (unique, 0x10000082, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000082, 8) | (register, 0x4010, 8) | inferred |
| 23 | 0x53bd70 | (unique, 0xc000, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8) | inferred |
| 24 | 0x53bd74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x53bd74 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x53bd74 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x53bd74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000052, 8), (const, 0xa, 8) | inferred |
| 28 | 0x53bd78 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 29 | 0x53bd7c | if ((register, 0x108, 1)) goto (ram, 0x53bd90, 1) |  | (ram, 0x53bd90, 1), (register, 0x108, 1) | inferred |
| 30 | 0x53bd84 | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (const, 0x14, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x14, 8) | exact |
| 31 | 0x53bd84 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 32 | 0x53bd84 | (unique, 0x100000a2, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000a2, 8) | (register, 0x4010, 8) | inferred |
| 33 | 0x53bd84 | (unique, 0xc000, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8) | inferred |
| 34 | 0x53bd8c | branch((ram, 0x53bd98, 1)) |  | (ram, 0x53bd98, 1) | inferred |
| 35 | 0x53bd90 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x53bd94 | (unique, 0x1000009a, 8) = (unique, 0x10000092, 8) + (const, 0x14, 8) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x14, 8) | exact |
| 37 | 0x53bd94 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 38 | 0x53bd94 | (unique, 0x10000092, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000092, 8) | (register, 0x4010, 8) | inferred |
| 39 | 0x53bd94 | (unique, 0xc000, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8) | inferred |
| 40 | 0x53bd98 | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (const, 0x18, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x18, 8) | exact |
| 41 | 0x53bd98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 42 | 0x53bd98 | (register, 0x5000, 4) = phi((stack, 0xffffffffffffffac, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x53bd98 | (unique, 0x100000b2, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000b2, 8) | (register, 0x4010, 8) | inferred |
| 44 | 0x53bd98 | (unique, 0xc000, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8) | inferred |
| 45 | 0x53bda8 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x53bd30\n0x53bd58"]
    BB1["Block 1\n0x53bd58\n0x53bd58"]
    BB2["Block 2\n0x53bd5c\n0x53bd7c"]
    BB3["Block 3\n0x53bd90\n0x53bd94"]
    BB4["Block 4\n0x53bd80\n0x53bd8c"]
    BB5["Block 5\n0x53bd98\n0x53bda8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bd30 | 0x53bd58 | 0 | 2 |
| 1 | 0x53bd58 | 0x53bd58 | 1 | 1 |
| 2 | 0x53bd5c | 0x53bd7c | 2 | 2 |
| 3 | 0x53bd90 | 0x53bd94 | 1 | 1 |
| 4 | 0x53bd80 | 0x53bd8c | 1 | 1 |
| 5 | 0x53bd98 | 0x53bda8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53bd30\n0x53bd7f"]
    BB1["Block 1\n0x53bd80\n0x53bd8f"]
    BB2["Block 2\n0x53bd90\n0x53bd97"]
    BB3["Block 3\n0x53bd98\n0x53bdab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53bd30 | 0x53bd7f | 20 |
| 1 | 0x53bd80 | 0x53bd8f | 4 |
| 2 | 0x53bd90 | 0x53bd97 | 2 |
| 3 | 0x53bd98 | 0x53bdab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | len | float |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |
| parameter | this | FxInfoSize_c * |
| parameter | pt | float |
| parameter | st | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53bd60` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873860` | — | — | INDIRECTION | No | Yes |
| `0x8bca38` | — | — | DATA | No | Yes |
| `0x92c810` | — | — | DATA | No | Yes |

## Class Context: `FxInfoSize_c`

```mermaid
classDiagram
    class FxInfoSize_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoSize_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoSize_c()
        virtual ~FxInfoSize_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c7e8`
