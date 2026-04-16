# Function: `GetValue`

> **Qualified Name:** `FxInfoTrail_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bf18` |
| **Signature** | `void GetValue(FxInfoTrail_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoTrail_c` |
| **Class** | `FxInfoTrail_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x53bf18` .. `0x53bf7f` |

## Function Metadata

**Comment:**

fxInfo.cpp:1929
DWARF DIE: 7776bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoTrail_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53bf18
 * Qualified namespace: FxInfoTrail_c
 * Class / struct (namespace): FxInfoTrail_c
 * Signature: void GetValue(FxInfoTrail_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x31f820 | FxInterpInfoU255_c
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: FxInfoTrail_c * | FxInfoTrail_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxInfo.cpp:1929
   DWARF DIE: 7776bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoTrail_c * this, float st, float pt, float dt, float
   len, bool8 useConst, void * settings) */

void __thiscall
FxInfoTrail_c::GetValue
          (FxInfoTrail_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float t;
  float local_60;
  float local_5c;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfoU255_c::GetVal(&this->m_interpInfo,&local_60,t);
  *(undefined4 *)((long)settings + 0x2c) = 1;
  *(float *)((long)settings + 0x30) = local_60;
  if (0.1 < local_5c) {
    *(undefined4 *)((long)settings + 0x2c) = 2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bf18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53bf28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53bf28` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53bf28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53bf2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53bf30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53bf38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53bf3c` | **CBRANCH** | `` | `(ram, 0x53bf40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53bf3c` | **COPY** | `(unique, 0x10000048, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53bf3c` | **COPY** | `(unique, 0x1000004c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53bf40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000004c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53bf44` | **CALL** | `` | `(ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53bf44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53bf44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53bf58` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x2c, 8)` | Integer addition |
| 15 | `0x53bf58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4)` | Store value to memory address |
| 16 | `0x53bf58` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x30, 8)` | Integer addition |
| 17 | `0x53bf58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 18 | `0x53bf58` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 19 | `0x53bf58` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 20 | `0x53bf58` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 21 | `0x53bf58` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 22 | `0x53bf64` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than |
| 23 | `0x53bf64` | **CBRANCH** | `` | `(ram, 0x53bf70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x53bf6c` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x2c, 8)` | Integer addition |
| 25 | `0x53bf6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 26 | `0x53bf6c` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 27 | `0x53bf6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 28 | `0x53bf7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| settings | (register, 0x4010, 8) | ? | — | 191 | 195 | 4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 175 | 175 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 93 | 175 | 82 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 174 | 174 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 73 | 174 | 101 |
| st | (register, 0x5000, 4) | ? | — | 19 | 19 | 0 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| t | (unique, 0x10000048, 4) | ? | — | 147 | 189 | 42 |
| t | (unique, 0x1000004c, 4) | ? | — | 147 | 190 | 43 |
| t | (register, 0x5000, 4) | ? | — | 56 | 147 | 91 |
| pt | (register, 0x5020, 4) | ? | — | 190 | 190 | 0 |
| this | (register, 0x4000, 8) | ? | — | 185 | 187 | 2 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| settings | void * | 1 |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| this | FxInfoTrail_c * | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53bf40 | CALL@0x53bf44 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 20

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53bf18 | — |
| block_1 | BlockNode | B1 | 0x53bf3c | — |
| block_2 | BlockNode | B2 | 0x53bf40 | — |
| block_3 | BlockNode | B3 | 0x53bf68 | — |
| block_4 | BlockNode | B4 | 0x53bf70 | — |
| stmt_0 | StmtNode | assignment | 0x53bf18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53bf28 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53bf28 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bf28 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53bf2c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53bf30 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53bf38 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53bf3c | 7 |
| expr_15 | ExprNode | None (ram, 0x53bf40, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53bf3c | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53bf3c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53bf40 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x10000048, 4), (unique, 0x1000004c, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53bf44 | 11 |
| expr_23 | ExprNode | None (ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53bf44 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53bf44 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53bf58 | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x53bf58 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53bf58 | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | store | 0x53bf58 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53bf58 | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 8) (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53bf58 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53bf58 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53bf58 | 21 |
| expr_43 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000068, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53bf64 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x53bf64 | 23 |
| expr_47 | ExprNode | None (ram, 0x53bf70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x53bf6c | 24 |
| expr_49 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | store | 0x53bf6c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53bf6c | 26 |
| expr_53 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53bf6c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8) | — | — |
| stmt_56 | StmtNode | return | 0x53bf7c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bf18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53bf28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53bf28 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53bf28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53bf2c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53bf30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53bf38 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53bf3c | if ((register, 0x108, 1)) goto (ram, 0x53bf40, 1) |  | (ram, 0x53bf40, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53bf3c | (unique, 0x10000048, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000048, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53bf3c | (unique, 0x1000004c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000004c, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53bf40 | (register, 0x5000, 4) = phi((unique, 0x10000048, 4), (unique, 0x1000004c, 4)) | (register, 0x5000, 4) | (unique, 0x10000048, 4), (unique, 0x1000004c, 4) | inferred |
| 11 | 0x53bf44 | (ram, 0x31f820, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31f820, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53bf44 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | inferred |
| 13 | 0x53bf44 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x38, 4) | inferred |
| 14 | 0x53bf58 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x2c, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x2c, 8) | exact |
| 15 | 0x53bf58 | *((unique, 0xef00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | exact |
| 16 | 0x53bf58 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0x30, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x30, 8) | exact |
| 17 | 0x53bf58 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffa0... | exact |
| 18 | 0x53bf58 | (unique, 0x10000050, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000050, 8) | (register, 0x4010, 8) | inferred |
| 19 | 0x53bf58 | (unique, 0xef00, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xef00, 8) | (unique, 0x10000058, 8) | inferred |
| 20 | 0x53bf58 | (unique, 0x10000060, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000060, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x53bf58 | (unique, 0x73e00, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000068, 8) | inferred |
| 22 | 0x53bf64 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 23 | 0x53bf64 | if ((unique, 0x2b00, 1)) goto (ram, 0x53bf70, 1) |  | (ram, 0x53bf70, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x53bf6c | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x2c, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x2c, 8) | exact |
| 25 | 0x53bf6c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 26 | 0x53bf6c | (unique, 0x10000070, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x53bf6c | (unique, 0xc000, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8) | inferred |
| 28 | 0x53bf7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53bf18\n0x53bf3c"]
    BB1["Block 1\n0x53bf3c\n0x53bf3c"]
    BB2["Block 2\n0x53bf40\n0x53bf64"]
    BB3["Block 3\n0x53bf68\n0x53bf6c"]
    BB4["Block 4\n0x53bf70\n0x53bf7c"]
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
| 0 | 0x53bf18 | 0x53bf3c | 0 | 2 |
| 1 | 0x53bf3c | 0x53bf3c | 1 | 1 |
| 2 | 0x53bf40 | 0x53bf64 | 2 | 2 |
| 3 | 0x53bf68 | 0x53bf6c | 1 | 1 |
| 4 | 0x53bf70 | 0x53bf7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53bf18\n0x53bf67"]
    BB1["Block 1\n0x53bf68\n0x53bf6f"]
    BB2["Block 2\n0x53bf70\n0x53bf7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53bf18 | 0x53bf67 | 20 |
| 1 | 0x53bf68 | 0x53bf6f | 2 |
| 2 | 0x53bf70 | 0x53bf7f | 4 |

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
| parameter | settings | void * |
| parameter | st | float |
| parameter | dt | float |
| parameter | pt | float |
| parameter | this | FxInfoTrail_c * |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f820, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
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
| `GetVal` | `FxInterpInfoU255_c` | `0x31f820` | `0x53bf44` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8738a8` | — | — | INDIRECTION | No | Yes |
| `0x8bcb38` | — | — | DATA | No | Yes |
| `0x92c8a0` | — | — | DATA | No | Yes |

## Class Context: `FxInfoTrail_c`

```mermaid
classDiagram
    class FxInfoTrail_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoTrail_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoTrail_c()
        virtual ~FxInfoTrail_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c878`
