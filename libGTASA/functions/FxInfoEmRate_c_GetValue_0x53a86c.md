# Function: `GetValue`

> **Qualified Name:** `FxInfoEmRate_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a86c` |
| **Signature** | `void GetValue(FxInfoEmRate_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoEmRate_c` |
| **Class** | `FxInfoEmRate_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x53a86c` .. `0x53a933` |

## Function Metadata

**Comment:**

fxInfo.cpp:537
DWARF DIE: 7759ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoEmRate_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53a86c
 * Qualified namespace: FxInfoEmRate_c
 * Class / struct (namespace): FxInfoEmRate_c
 * Signature: void GetValue(FxInfoEmRate_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x328320 | FxInterpInfoFloat_c
 * CALLEE: GetVal @ 0x3205e0 | FxInterpInfoFloat_c
 * TYPE: FxInfoEmRate_c * | FxInfoEmRate_c
 * TYPE: FxInterpInfoFloat_c * | FxInterpInfoFloat_c
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 * TYPE: float[16] | float[16
 */

/* fxInfo.cpp:537
   DWARF DIE: 7759ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoEmRate_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoEmRate_c::GetValue
          (FxInfoEmRate_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  FxInterpInfoFloat_c *this_00;
  float fVar1;
  float fVar2;
  float local_90 [16];
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float startTime@[???] */
  this_00 = &this->m_interpInfo;
  FxInterpInfoFloat_c::GetVal(this_00,local_90,st);
  if (useConst == '\0') {
    fVar2 = st - dt;
    if (0.0 <= fVar2) {
      local_90[0] = FxInterpInfoFloat_c::GetVal(this_00,0,st,dt);
    }
    else {
      fVar1 = FxInterpInfoFloat_c::GetVal(this_00,0,len,-fVar2);
      *(float *)settings = fVar1;
      local_90[0] = FxInterpInfoFloat_c::GetVal(this_00,0,st,fVar2 + dt);
      local_90[0] = local_90[0] + *(float *)settings;
    }
  }
  else {
    local_90[0] = local_90[0] * dt;
  }
  *(float *)settings = local_90[0];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53a86c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53a888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53a8a8` | **CALL** | `` | `(ram, 0x328320, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 3 | `0x53a8a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x53a8ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x53a8ac` | **CBRANCH** | `` | `(ram, 0x53a8bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53a8b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 7 | `0x53a8b8` | **BRANCH** | `` | `(ram, 0x53a914, 1)` | Unconditional jump to target address |
| 8 | `0x53a8bc` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 9 | `0x53a8c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 10 | `0x53a8c4` | **CBRANCH** | `` | `(ram, 0x53a900, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x53a8c8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 12 | `0x53a8d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3205e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 13 | `0x53a8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x53a8dc` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 15 | `0x53a8e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point addition |
| 16 | `0x53a8f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3205e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 17 | `0x53a8f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 18 | `0x53a8f4` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 19 | `0x53a8f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 20 | `0x53a8fc` | **BRANCH** | `` | `(ram, 0x53a914, 1)` | Unconditional jump to target address |
| 21 | `0x53a910` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3205e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 22 | `0x53a914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x53a914` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x53a914` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 25 | `0x53a930` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 557 | 557 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 52 | 557 | 505 |
| fVar1 | (register, 0x5000, 4) | ? | — | 144 | 146 | 2 |
| st | (register, 0x5000, 4) | ? | — | 52 | 182 | 130 |
| fVar2 | (register, 0x5160, 4) | ? | — | 112 | 486 | 374 |
| dt | (register, 0x5040, 4) | ? | — | 61 | 182 | 121 |
| pt | (register, 0x5020, 4) | ? | — | — | — | — |
| useConst | (register, 0x4008, 1) | ? | — | 53 | 53 | 0 |
| len | (register, 0x5060, 4) | ? | — | 144 | 144 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 558 | 560 | 2 |
| local_90 | (register, 0x5000, 4) | ? | — | 68 | 480 | 412 |
| local_90 | (register, 0x5000, 4) | ? | — | 61 | 480 | 419 |
| local_90 | (register, 0x5000, 4) | ? | — | 166 | 480 | 314 |
| local_90 | (register, 0x5000, 4) | ? | — | 182 | 480 | 298 |
| local_90 | (register, 0x5000, 4) | ? | — | 159 | 166 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 505 | 505 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 61 | 505 | 444 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoEmRate_c * | 1 |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (register, 0x5000, 4) | 0x53a914 | STORE@0x53a914 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 38

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53a86c | — |
| block_1 | BlockNode | B1 | 0x53a8bc | — |
| block_2 | BlockNode | B2 | 0x53a900 | — |
| block_3 | BlockNode | B3 | 0x53a8c8 | — |
| block_4 | BlockNode | B4 | 0x53a8b0 | — |
| block_5 | BlockNode | B5 | 0x53a914 | — |
| stmt_0 | StmtNode | assignment | 0x53a86c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53a888 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x53a8a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x328320, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x53a8a8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53a8ac | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x53a8ac | 5 |
| expr_11 | ExprNode | None (ram, 0x53a8bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53a8b4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x53a8b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x53a914, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53a8bc | 8 |
| expr_17 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53a8c0 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5160, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x53a8c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x53a900, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53a8c8 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4) | — | — |
| stmt_24 | StmtNode | call | 0x53a8d8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x3205e0, 8), (unique, 0x23700, 8), (const, 0x0, ... | — | — |
| stmt_26 | StmtNode | store | 0x53a8dc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53a8dc | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53a8e0 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | call | 0x53a8f0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0x3205e0, 8), (unique, 0x23700, 8), (const, 0x0, ... | — | — |
| stmt_34 | StmtNode | load | 0x53a8f4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53a8f4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53a8f8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x53a8fc | 20 |
| expr_41 | ExprNode | None (ram, 0x53a914, 1) | — | — |
| stmt_42 | StmtNode | call | 0x53a910 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x3205e0, 8), (unique, 0x23700, 8), (const, 0x0, ... | — | — |
| stmt_44 | StmtNode | store | 0x53a914 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53a914 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x53a914 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | return | 0x53a930 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53a86c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x53a888 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53a8a8 | (ram, 0x328320, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x328320, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 3 | 0x53a8a8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x34, 4) | inferred |
| 4 | 0x53a8ac | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 5 | 0x53a8ac | if ((unique, 0x31500, 1)) goto (ram, 0x53a8bc, 1) |  | (ram, 0x53a8bc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x53a8b4 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5040, 4) | inferred |
| 7 | 0x53a8b8 | branch((ram, 0x53a914, 1)) |  | (ram, 0x53a914, 1) | inferred |
| 8 | 0x53a8bc | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x53a8c0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 10 | 0x53a8c4 | if ((register, 0x100, 1)) goto (ram, 0x53a900, 1) |  | (ram, 0x53a900, 1), (register, 0x100, 1) | inferred |
| 11 | 0x53a8c8 | (register, 0x5020, 4) = float_neg((register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4) | inferred |
| 12 | 0x53a8d8 | (register, 0x5000, 4) = (ram, 0x3205e0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x3205e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (registe... | inferred |
| 13 | 0x53a8dc | *((unique, 0x10000054, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x5000, 4) | exact |
| 14 | 0x53a8dc | (unique, 0x10000054, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000054, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x53a8e0 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x53a8f0 | (register, 0x5000, 4) = (ram, 0x3205e0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x3205e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (registe... | inferred |
| 17 | 0x53a8f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 18 | 0x53a8f4 | (unique, 0x1000005c, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000005c, 8) | (register, 0x4010, 8) | inferred |
| 19 | 0x53a8f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x53a8fc | branch((ram, 0x53a914, 1)) |  | (ram, 0x53a914, 1) | inferred |
| 21 | 0x53a910 | (register, 0x5000, 4) = (ram, 0x3205e0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x3205e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (registe... | inferred |
| 22 | 0x53a914 | *((unique, 0x10000064, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x5000, 4) | exact |
| 23 | 0x53a914 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x53a914 | (unique, 0x10000064, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000064, 8) | (register, 0x4010, 8) | inferred |
| 25 | 0x53a930 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x53a86c\n0x53a8ac"]
    BB1["Block 1\n0x53a8bc\n0x53a8c4"]
    BB2["Block 2\n0x53a900\n0x53a910"]
    BB3["Block 3\n0x53a8c8\n0x53a8fc"]
    BB4["Block 4\n0x53a8b0\n0x53a8b8"]
    BB5["Block 5\n0x53a914\n0x53a930"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a86c | 0x53a8ac | 0 | 2 |
| 1 | 0x53a8bc | 0x53a8c4 | 1 | 2 |
| 2 | 0x53a900 | 0x53a910 | 1 | 1 |
| 3 | 0x53a8c8 | 0x53a8fc | 1 | 1 |
| 4 | 0x53a8b0 | 0x53a8b8 | 1 | 1 |
| 5 | 0x53a914 | 0x53a930 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x53a86c\n0x53a8af"]
    BB1["Block 1\n0x53a8b0\n0x53a8bb"]
    BB2["Block 2\n0x53a8bc\n0x53a8c7"]
    BB3["Block 3\n0x53a8c8\n0x53a8ff"]
    BB4["Block 4\n0x53a900\n0x53a913"]
    BB5["Block 5\n0x53a914\n0x53a933"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53a86c | 0x53a8af | 17 |
| 1 | 0x53a8b0 | 0x53a8bb | 3 |
| 2 | 0x53a8bc | 0x53a8c7 | 3 |
| 3 | 0x53a8c8 | 0x53a8ff | 14 |
| 4 | 0x53a900 | 0x53a913 | 5 |
| 5 | 0x53a914 | 0x53a933 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoEmRate_c * |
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
| call_arg | callee: (ram, 0x3205e0, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| call_arg | callee: (ram, 0x3205e0, 8) |
| call_arg | callee: (ram, 0x3205e0, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfoFloat_c` | `0x328320` | `0x53a8a8` | No | Yes | GetVal |
| `GetVal` | `FxInterpInfoFloat_c` | `0x3205e0` | `0x53a8d8` | No | Yes | GetVal |
| `GetVal` | `FxInterpInfoFloat_c` | `0x3205e0` | `0x53a8f0` | No | Yes | GetVal |
| `GetVal` | `FxInterpInfoFloat_c` | `0x3205e0` | `0x53a910` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873668` | — | — | INDIRECTION | No | Yes |
| `0x8bc2c8` | — | — | DATA | No | Yes |
| `0x92c420` | — | — | DATA | No | Yes |

## Class Context: `FxInfoEmRate_c`

```mermaid
classDiagram
    class FxInfoEmRate_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoFloat_c m_interpInfo
        FxInfoEmRate_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoEmRate_c()
        virtual ~FxInfoEmRate_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c3f8`
