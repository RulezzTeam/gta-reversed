# Function: `GetValue`

> **Qualified Name:** `FxInfoJitter_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53b964` |
| **Signature** | `void GetValue(FxInfoJitter_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoJitter_c` |
| **Class** | `FxInfoJitter_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x53b964` .. `0x53ba87` |

## Function Metadata

**Comment:**

fxInfo.cpp:1471
DWARF DIE: 776ec8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoJitter_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53b964
 * Qualified namespace: FxInfoJitter_c
 * Class / struct (namespace): FxInfoJitter_c
 * Signature: void GetValue(FxInfoJitter_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float[16] | float[16
 * TYPE: void * | void
 * TYPE: FxInfoJitter_c * | FxInfoJitter_c
 */

/* fxInfo.cpp:1471
   DWARF DIE: 776ec8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoJitter_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoJitter_c::GetValue
          (FxInfoJitter_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  int iVar1;
  float t;
  RwV3d local_90;
  float local_80 [16];
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float time@[???]
                       Unresolved local var: RwV3d randomVec@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,local_80,t);
  iVar1 = rand();
  local_90.x = (float)(iVar1 % 10000) * 0.0002 + -1.0;
  iVar1 = rand();
  local_90.y = (float)(iVar1 % 10000) * 0.0002 + -1.0;
  iVar1 = rand();
  local_90.z = (float)(iVar1 % 10000) * 0.0002 + -1.0;
  RwV3dNormalize(&local_90,&local_90);
  local_80[0] = local_80[0] * dt;
  *(float *)settings = *(float *)settings + local_90.x * local_80[0];
  *(float *)((long)settings + 4) = *(float *)((long)settings + 4) + local_80[0] * local_90.y;
  *(float *)((long)settings + 8) = *(float *)((long)settings + 8) + local_80[0] * local_90.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53b964` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53b964` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53b980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x53b980` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53b980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53b984` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 6 | `0x53b988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53b98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53b990` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x53b994` | **CBRANCH** | `` | `(ram, 0x53b998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x53b994` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x53b994` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x53b998` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x53b9a0` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 14 | `0x53b9a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53b9a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 16 | `0x53b9a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53b9cc` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 18 | `0x53b9d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 19 | `0x53b9d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 20 | `0x53b9d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 21 | `0x53b9e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 22 | `0x53b9e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x53b9e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53b9f4` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 25 | `0x53b9f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 26 | `0x53b9fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 27 | `0x53b9fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 28 | `0x53ba04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 29 | `0x53ba04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x53ba04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x53ba04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x53ba18` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 33 | `0x53ba1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 34 | `0x53ba20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 35 | `0x53ba20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 36 | `0x53ba30` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8)` | Direct function call |
| 37 | `0x53ba30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x53ba30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x53ba30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x53ba30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x53ba40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x53ba44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 43 | `0x53ba48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 44 | `0x53ba50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 45 | `0x53ba50` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x53ba50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x53ba50` | **CAST** | `(unique, 0x100000fa, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 48 | `0x53ba50` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 49 | `0x53ba50` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 50 | `0x53ba54` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Integer addition |
| 51 | `0x53ba54` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x53ba54` | **CAST** | `(unique, 0x10000112, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 53 | `0x53ba54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 54 | `0x53ba58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 55 | `0x53ba5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 56 | `0x53ba60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 57 | `0x53ba60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x53ba64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (register, 0x5020, 4)` | Store value to memory address |
| 59 | `0x53ba64` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Integer addition |
| 60 | `0x53ba64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 61 | `0x53ba64` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 62 | `0x53ba64` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 63 | `0x53ba64` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 64 | `0x53ba68` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Integer addition |
| 65 | `0x53ba68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x53ba68` | **CAST** | `(unique, 0x1000013a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 67 | `0x53ba68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 68 | `0x53ba84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 105 | 26 |
| iVar1 | (register, 0x4000, 4) | ? | — | 122 | 136 | 14 |
| iVar1 | (register, 0x4000, 4) | ? | — | 148 | 162 | 14 |
| st | (register, 0x5000, 4) | ? | — | 31 | 31 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 201 | 201 | 0 |
| local_90 | (register, 0x5000, 4) | ? | — | 118 | 702 | 584 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 702 | 703 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 703 | 704 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 206 | 704 | 498 |
| pt | (register, 0x5020, 4) | ? | — | 783 | 783 | 0 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | 31 | 31 | 0 |
| local_80 | (register, 0x5000, 4) | ? | — | 201 | 248 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 715 | 715 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 715 | 716 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 716 | 717 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 717 | 718 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 718 | 719 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 201 | 719 | 518 |
| settings | (register, 0x4010, 8) | ? | — | 784 | 792 | 8 |
| t | (unique, 0x100000f2, 4) | ? | — | 428 | 782 | 354 |
| t | (unique, 0x100000f6, 4) | ? | — | 428 | 783 | 355 |
| t | (register, 0x5000, 4) | ? | — | 77 | 428 | 351 |
| this | (register, 0x4000, 8) | ? | — | 777 | 779 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |
| this | FxInfoJitter_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53b998 | CALL@0x53b9a0 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 47

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53b964 | — |
| block_1 | BlockNode | B1 | 0x53b994 | — |
| block_2 | BlockNode | B2 | 0x53b998 | — |
| stmt_0 | StmtNode | assignment | 0x53b964 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53b964 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53b980 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53b980 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53b980 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8), (const, 0xa, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53b984 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53b988 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53b98c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53b990 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x53b994 | 9 |
| expr_19 | ExprNode | None (ram, 0x53b998, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x53b994 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f2, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53b994 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f6, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53b998 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | — | — |
| stmt_26 | StmtNode | call | 0x53b9a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_28 | StmtNode | assignment | 0x53b9a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | call | 0x53b9a4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53b9a4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53b9cc | 17 |
| expr_35 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53b9d0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53b9d8 | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53b9d8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x53b9e0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53b9e0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x7a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53b9e0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53b9f4 | 24 |
| expr_49 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53b9f8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53b9fc | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53b9fc | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_56 | StmtNode | call | 0x53ba04 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53ba04 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x94, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53ba04 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0x94, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53ba04 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x94, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53ba18 | 32 |
| expr_65 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53ba1c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53ba20 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53ba20 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_72 | StmtNode | call | 0x53ba30 | 36 |
| expr_73 | ExprNode | None (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53ba30 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53ba30 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53ba30 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xb0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53ba30 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53ba40 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53ba44 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53ba48 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_88 | StmtNode | load | 0x53ba50 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53ba50 | 45 |
| expr_91 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x53ba50 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53ba50 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4010, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53ba50 | 48 |
| expr_97 | ExprNode | (unique, 0x10000102, 8) (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53ba50 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53ba54 | 50 |
| expr_101 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x53ba54 | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53ba54 | 52 |
| expr_105 | ExprNode | (unique, 0x10000112, 8) (register, 0x4010, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53ba54 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53ba58 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x53ba5c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53ba60 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x53ba60 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | store | 0x53ba64 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x53ba64 | 59 |
| expr_119 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x53ba64 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x53ba64 | 61 |
| expr_123 | ExprNode | (unique, 0x10000122, 8) (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53ba64 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4010, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53ba64 | 63 |
| expr_127 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000132, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53ba68 | 64 |
| expr_129 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x53ba68 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x53ba68 | 66 |
| expr_133 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4010, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53ba68 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8) | — | — |
| stmt_136 | StmtNode | return | 0x53ba84 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53b964 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x53b964 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x53b980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x53b980 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53b980 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8), (const, 0xa, 8) | inferred |
| 5 | 0x53b984 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x53b988 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x53b98c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 8 | 0x53b990 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x53b994 | if ((register, 0x108, 1)) goto (ram, 0x53b998, 1) |  | (ram, 0x53b998, 1), (register, 0x108, 1) | inferred |
| 10 | 0x53b994 | (unique, 0x100000f2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000f2, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x53b994 | (unique, 0x100000f6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000f6, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x53b998 | (register, 0x5000, 4) = phi((unique, 0x100000f2, 4), (unique, 0x100000f6, 4)) | (register, 0x5000, 4) | (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | inferred |
| 13 | 0x53b9a0 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 14 | 0x53b9a0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x53b9a4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 16 | 0x53b9a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4f, 4) | inferred |
| 17 | 0x53b9cc | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 18 | 0x53b9d0 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 19 | 0x53b9d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 20 | 0x53b9d8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 21 | 0x53b9e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 22 | 0x53b9e0 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x7a, 4) | inferred |
| 23 | 0x53b9e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7a, 4) | inferred |
| 24 | 0x53b9f4 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 25 | 0x53b9f8 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 26 | 0x53b9fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 27 | 0x53b9fc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 28 | 0x53ba04 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 29 | 0x53ba04 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x94, 4) | inferred |
| 30 | 0x53ba04 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x94, 4) | inferred |
| 31 | 0x53ba04 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x94, 4) | inferred |
| 32 | 0x53ba18 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 33 | 0x53ba1c | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 34 | 0x53ba20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 35 | 0x53ba20 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 36 | 0x53ba30 | (ram, 0x32e070, 8)((register, 0x8, 8), (register, 0x8, 8)) |  | (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | inferred |
| 37 | 0x53ba30 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb0, 4) | inferred |
| 38 | 0x53ba30 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb0, 4) | inferred |
| 39 | 0x53ba30 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xb0, 4) | inferred |
| 40 | 0x53ba30 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | inferred |
| 41 | 0x53ba40 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x53ba44 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x53ba48 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 44 | 0x53ba50 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 45 | 0x53ba50 | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (const, 0x4, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x4, 8) | exact |
| 46 | 0x53ba50 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x53ba50 | (unique, 0x100000fa, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000fa, 8) | (register, 0x4010, 8) | inferred |
| 48 | 0x53ba50 | (unique, 0x10000102, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000102, 8) | (register, 0x4010, 8) | inferred |
| 49 | 0x53ba50 | (unique, 0x1a2300, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010a, 8) | inferred |
| 50 | 0x53ba54 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x8, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | exact |
| 51 | 0x53ba54 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x53ba54 | (unique, 0x10000112, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000112, 8) | (register, 0x4010, 8) | inferred |
| 53 | 0x53ba54 | (unique, 0xc000, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8) | inferred |
| 54 | 0x53ba58 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x53ba5c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x53ba60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 57 | 0x53ba60 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x53ba64 | *((unique, 0x10000122, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (register, 0x5020, 4) | exact |
| 59 | 0x53ba64 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x4, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | exact |
| 60 | 0x53ba64 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 61 | 0x53ba64 | (unique, 0x10000122, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000122, 8) | (register, 0x4010, 8) | inferred |
| 62 | 0x53ba64 | (unique, 0x1000012a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000012a, 8) | (register, 0x4010, 8) | inferred |
| 63 | 0x53ba64 | (unique, 0x282500, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x282500, 8) | (unique, 0x10000132, 8) | inferred |
| 64 | 0x53ba68 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (const, 0x8, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | exact |
| 65 | 0x53ba68 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 66 | 0x53ba68 | (unique, 0x1000013a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000013a, 8) | (register, 0x4010, 8) | inferred |
| 67 | 0x53ba68 | (unique, 0xc000, 8) = cast((unique, 0x10000142, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8) | inferred |
| 68 | 0x53ba84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53b964\n0x53b994"]
    BB1["Block 1\n0x53b994\n0x53b994"]
    BB2["Block 2\n0x53b998\n0x53ba84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53b964 | 0x53b994 | 0 | 2 |
| 1 | 0x53b994 | 0x53b994 | 1 | 1 |
| 2 | 0x53b998 | 0x53ba84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53b964\n0x53ba87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53b964 | 0x53ba87 | 73 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | st | float |
| parameter | dt | float |
| parameter | pt | float |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |
| parameter | settings | void * |
| parameter | this | FxInfoJitter_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    rand_callee["rand"]
    GetValue -->|"call"| rand_callee
    rand_callee["rand"]
    GetValue -->|"call"| rand_callee
    rand_callee["rand"]
    GetValue -->|"call"| rand_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    GetValue -->|"call"| RwV3dNormalize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53b9a0` | No | Yes | GetVal |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53b9a4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53b9e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53ba04` | No | Yes | rand |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x53ba30` | No | Yes | RwV3dNormalize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8737e8` | — | — | INDIRECTION | No | Yes |
| `0x8bc888` | — | — | DATA | No | Yes |
| `0x92c720` | — | — | DATA | No | Yes |

## Class Context: `FxInfoJitter_c`

```mermaid
classDiagram
    class FxInfoJitter_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoJitter_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoJitter_c()
        virtual ~FxInfoJitter_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c6f8`
