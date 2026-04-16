# Function: `RenderReflBuffer`

> **Qualified Name:** `CMirrors::RenderReflBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e95f4` |
| **Signature** | `void RenderReflBuffer(bool hidden)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x7e95f4` .. `0x7e974b` |

## Function Metadata

**Comment:**

specialfx.cpp:5257
DWARF DIE: 1294f15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e95f4
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void RenderReflBuffer(bool hidden)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: Im2DRenderQuad @ 0x330230 | (global)
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 */

/* specialfx.cpp:5257
   DWARF DIE: 1294f15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMirrors::RenderReflBuffer(bool hidden)

{
  long lVar1;
  RwReal z;
  float fVar2;
  float y1;
  float x1;
  float fVar3;
  float fVar4;
  
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((reflBuffer[0] != (RwRaster *)0x0) && (1 < MobileSettings::settings[7].value)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwV2d[2] vx@[???]
                       Unresolved local var: RwCamera * camera@[???]
                       Unresolved local var: RwRaster * camRas@[???]
                       Unresolved local var: RwReal recipCamZ@[???]
                       Unresolved local var: RwReal crw@[???]
                       Unresolved local var: RwReal crh@[???] */
    lVar1 = *(long *)(*(long *)RwEngineInstance + 0x80);
    fVar2 = *(float *)(*(long *)RwEngineInstance + 0xa8);
    fVar3 = (float)*(int *)(lVar1 + 0x18);
    fVar4 = (float)*(int *)(lVar1 + 0x1c);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,reflBuffer[0]);
    x1 = fVar3 * 0.68;
    y1 = fVar4 * 0.02;
    if (hidden) {
      z = RwIm2DGetNearScreenZ();
      fVar3 = x1;
      fVar4 = y1;
    }
    else {
      fVar3 = fVar3 * 0.98;
      fVar4 = fVar4 * 0.32;
      z = RwIm2DGetNearScreenZ();
    }
    Im2DRenderQuad(x1,y1,fVar3,fVar4,z,1.0 / fVar2,0.0);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e961c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfe650, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7e961c` | **CBRANCH** | `` | `(ram, 0x7e96cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e9630` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x9bec60, 4)` | Signed integer less-than (<) |
| 3 | `0x7e9630` | **CBRANCH** | `` | `(ram, 0x7e96cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7e964c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 5 | `0x7e964c` | **CAST** | `(unique, 0x10000068, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x7e9650` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 7 | `0x7e9650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7e9650` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 9 | `0x7e9654` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Integer addition |
| 10 | `0x7e9654` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7e9654` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 12 | `0x7e9658` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 13 | `0x7e9658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x7e9658` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Integer addition |
| 15 | `0x7e9658` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x7e9658` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 17 | `0x7e9658` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 18 | `0x7e965c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 19 | `0x7e9660` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 20 | `0x7e9664` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 21 | `0x7e9668` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8)` | Direct function call |
| 22 | `0x7e9668` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e9668` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e9668` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e9674` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 26 | `0x7e9674` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e9674` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e9674` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e9680` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 30 | `0x7e9680` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e9680` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e9680` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e968c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdfe650, 8)` | Direct function call |
| 34 | `0x7e968c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e968c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e968c` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e96a0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (const, 0x3f2e147b, 4)` | Floating-point multiplication |
| 38 | `0x7e96a4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 39 | `0x7e96a8` | **CBRANCH** | `` | `(ram, 0x7e96e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7e96ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 41 | `0x7e96ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e96ac` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e96ac` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e96c8` | **BRANCH** | `` | `(ram, 0x7e9718, 1)` | Unconditional jump to target address |
| 45 | `0x7e96c8` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 46 | `0x7e96c8` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 47 | `0x7e96e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x7e96e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 49 | `0x7e96e0` | **COPY** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4)` | Direct copy/assignment of a value |
| 50 | `0x7e96e0` | **COPY** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8)` | Direct copy/assignment of a value |
| 51 | `0x7e96f4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0x3f7ae148, 4)` | Floating-point multiplication |
| 52 | `0x7e96f8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0x3ea3d70a, 4)` | Floating-point multiplication |
| 53 | `0x7e96fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 54 | `0x7e96fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e96fc` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e96fc` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e9718` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000060, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7e9718` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000064, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7e9718` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7e9718` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7e9718` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7e9718` | **MULTIEQUAL** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (ram, 0xdfe650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7e971c` | **CALL** | `` | `(ram, 0x330230, 8), (register, 0x5140, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 64 | `0x7e971c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e971c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e971c` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e9728` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 68 | `0x7e9728` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e9728` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e9728` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e9748` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 72 | `0x7e9748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x7e9748` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e9748` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 75 | `0x7e9748` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e9748` | **COPY** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4)` | Direct copy/assignment of a value |
| 77 | `0x7e9748` | **INDIRECT** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e9748` | **COPY** | `(ram, 0xdfe650, 8)` | `(ram, 0xdfe650, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y1 | (register, 0x5120, 4) | ? | — | 138 | 1245 | 1107 |
| x1 | (register, 0x5140, 4) | ? | — | 133 | 1244 | 1111 |
| fVar3 | (unique, 0x10000060, 4) | ? | — | 1090 | 1244 | 154 |
| fVar3 | (register, 0x5040, 4) | ? | — | 176 | 1090 | 914 |
| fVar3 | (register, 0x5160, 4) | ? | — | 239 | 1090 | 851 |
| fVar3 | (register, 0x5160, 4) | ? | — | 94 | 239 | 145 |
| fVar4 | (unique, 0x10000064, 4) | ? | — | 1099 | 1245 | 146 |
| fVar4 | (register, 0x5060, 4) | ? | — | 176 | 1099 | 923 |
| fVar4 | (register, 0x5180, 4) | ? | — | 244 | 1099 | 855 |
| fVar4 | (register, 0x5180, 4) | ? | — | 99 | 244 | 145 |
| lVar1 | (register, 0x4048, 8) | ? | — | 70 | 83 | 13 |
| z | (register, 0x5000, 4) | ? | — | 149 | 1106 | 957 |
| z | (register, 0x5000, 4) | ? | — | 250 | 1106 | 856 |
| z | (register, 0x5080, 4) | ? | — | 176 | 1106 | 930 |
| fVar2 | (register, 0x5040, 4) | ? | — | 72 | 89 | 17 |
| hidden | (register, 0x4000, 1) | ? | — | 147 | 147 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hidden | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5040, 4) | 0x7e9718 | CALL@0x7e971c |
| fVar4 | (register, 0x5060, 4) | 0x7e9718 | CALL@0x7e971c |
| z | (register, 0x5080, 4) | 0x7e9718 | CALL@0x7e971c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 36

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e95f4 | — |
| block_1 | BlockNode | B1 | 0x7e9620 | — |
| block_2 | BlockNode | B2 | 0x7e96cc | — |
| block_3 | BlockNode | B3 | 0x7e9634 | — |
| block_4 | BlockNode | B4 | 0x7e96e4 | — |
| block_5 | BlockNode | B5 | 0x7e96ac | — |
| block_6 | BlockNode | B6 | 0x7e9718 | — |
| stmt_0 | StmtNode | assignment | 0x7e961c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfe650, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7e961c | 1 |
| expr_3 | ExprNode | None (ram, 0x7e96cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e9630 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7e9630 | 3 |
| expr_7 | ExprNode | None (ram, 0x7e96cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7e964c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e964c | 5 |
| expr_11 | ExprNode | (unique, 0x10000068, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e9650 | 6 |
| expr_13 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7e9650 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e9650 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e9654 | 9 |
| expr_19 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7e9654 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e9654 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e9658 | 12 |
| expr_25 | ExprNode | (unique, 0x10000080, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7e9658 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e9658 | 14 |
| expr_29 | ExprNode | (unique, 0x10000088, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7e9658 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e9658 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000080, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e9658 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000088, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e965c | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e9660 | 19 |
| expr_39 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e9664 | 20 |
| expr_41 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | call | 0x7e9668 | 21 |
| expr_43 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e9668 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e9668 | 23 |
| expr_47 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x69, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e9668 | 24 |
| expr_49 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x69, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7e9674 | 25 |
| expr_51 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e9674 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e9674 | 27 |
| expr_55 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e9674 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | call | 0x7e9680 | 29 |
| expr_59 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e9680 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e9680 | 31 |
| expr_63 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x71, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e9680 | 32 |
| expr_65 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x71, 4) | — | — |
| stmt_66 | StmtNode | call | 0x7e968c | 33 |
| expr_67 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdfe650, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e968c | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e968c | 35 |
| expr_71 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x76, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e968c | 36 |
| expr_73 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e96a0 | 37 |
| expr_75 | ExprNode | (register, 0x5140, 4) (register, 0x5160, 4), (const, 0x3f2e147b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e96a4 | 38 |
| expr_77 | ExprNode | (register, 0x5120, 4) (register, 0x5180, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7e96a8 | 39 |
| expr_79 | ExprNode | None (ram, 0x7e96e4, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7e96ac | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e96ac | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x95, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e96ac | 42 |
| expr_85 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x95, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e96ac | 43 |
| expr_87 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0x95, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7e96c8 | 44 |
| expr_89 | ExprNode | None (ram, 0x7e9718, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e96c8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000060, 4) (register, 0x5140, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e96c8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000064, 4) (register, 0x5120, 4) | — | — |
| stmt_94 | StmtNode | return | 0x7e96e0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e96e0 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e96e0 | 49 |
| expr_99 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e96e0 | 50 |
| expr_101 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e96f4 | 51 |
| expr_103 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (const, 0x3f7ae148, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e96f8 | 52 |
| expr_105 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (const, 0x3ea3d70a, 4) | — | — |
| stmt_106 | StmtNode | call | 0x7e96fc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e96fc | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfa, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e96fc | 55 |
| expr_111 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xfa, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e96fc | 56 |
| expr_113 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xfa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e9718 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (unique, 0x10000060, 4), (register, 0x5160, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e9718 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (unique, 0x10000064, 4), (register, 0x5180, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e9718 | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e9718 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e9718 | 61 |
| expr_123 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e9718 | 62 |
| expr_125 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | — | — |
| stmt_126 | StmtNode | call | 0x7e971c | 63 |
| expr_127 | ExprNode | None (ram, 0x330230, 8), (register, 0x5140, 4), (register, 0x5120, 4), (regis... | — | — |
| stmt_128 | StmtNode | assignment | 0x7e971c | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e971c | 65 |
| expr_131 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xb0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e971c | 66 |
| expr_133 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xb0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x7e9728 | 67 |
| expr_135 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e9728 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e9728 | 69 |
| expr_139 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xb6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e9728 | 70 |
| expr_141 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xb6, 4) | — | — |
| stmt_142 | StmtNode | call | 0x7e9748 | 71 |
| expr_143 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_144 | StmtNode | return | 0x7e9748 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e9748 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e9748 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e9748 | 75 |
| expr_151 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0xdf, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e9748 | 76 |
| expr_153 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e9748 | 77 |
| expr_155 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8), (const, 0xdf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e9748 | 78 |
| expr_157 | ExprNode | (ram, 0xdfe650, 8) (ram, 0xdfe650, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e961c | (unique, 0x31600, 1) = int_notequal((ram, 0xdfe650, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfe650, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7e961c | if ((unique, 0x31600, 1)) goto (ram, 0x7e96cc, 1) |  | (ram, 0x7e96cc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7e9630 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x9bec60, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x9bec60, 4) | inferred |
| 3 | 0x7e9630 | if ((unique, 0x2400, 1)) goto (ram, 0x7e96cc, 1) |  | (ram, 0x7e96cc, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x7e964c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 5 | 0x7e964c | (unique, 0x10000068, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000068, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x7e9650 | (unique, 0x10000070, 8) = (register, 0x4040, 8) + (const, 0x80, 8) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 7 | 0x7e9650 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7e9650 | (unique, 0xc200, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8) | inferred |
| 9 | 0x7e9654 | (unique, 0x10000078, 8) = (register, 0x4040, 8) + (const, 0xa8, 8) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | exact |
| 10 | 0x7e9654 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7e9654 | (unique, 0xc000, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8) | inferred |
| 12 | 0x7e9658 | (unique, 0x10000080, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000080, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 13 | 0x7e9658 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x7e9658 | (unique, 0x10000088, 8) = (register, 0x4048, 8) + (const, 0x1c, 8) | (unique, 0x10000088, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | exact |
| 15 | 0x7e9658 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x7e9658 | (unique, 0xef00, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xef00, 8) | (unique, 0x10000080, 8) | inferred |
| 17 | 0x7e9658 | (unique, 0x1a2300, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000088, 8) | inferred |
| 18 | 0x7e965c | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x7e9660 | (register, 0x5160, 4) = int2float((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x7e9664 | (register, 0x5180, 4) = int2float((register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4) | inferred |
| 21 | 0x7e9668 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | inferred |
| 22 | 0x7e9668 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 23 | 0x7e9668 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x69, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x69, 4) | inferred |
| 24 | 0x7e9668 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x69, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x69, 4) | inferred |
| 25 | 0x7e9674 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 26 | 0x7e9674 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 27 | 0x7e9674 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x6d, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x6d, 4) | inferred |
| 28 | 0x7e9674 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x6d, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x6d, 4) | inferred |
| 29 | 0x7e9680 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 30 | 0x7e9680 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 31 | 0x7e9680 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x71, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x71, 4) | inferred |
| 32 | 0x7e9680 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x71, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x71, 4) | inferred |
| 33 | 0x7e968c | (ram, 0x321f40, 8)((const, 0x1, 4), (ram, 0xdfe650, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdfe650, 8) | inferred |
| 34 | 0x7e968c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 35 | 0x7e968c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x76, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x76, 4) | inferred |
| 36 | 0x7e968c | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x76, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x76, 4) | inferred |
| 37 | 0x7e96a0 | (register, 0x5140, 4) = float_mult((register, 0x5160, 4), (const, 0x3f2e147b, 4)) | (register, 0x5140, 4) | (register, 0x5160, 4), (const, 0x3f2e147b, 4) | inferred |
| 38 | 0x7e96a4 | (register, 0x5120, 4) = float_mult((register, 0x5180, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5120, 4) | (register, 0x5180, 4), (const, 0x3ca3d70a, 4) | inferred |
| 39 | 0x7e96a8 | if ((register, 0x4000, 1)) goto (ram, 0x7e96e4, 1) |  | (ram, 0x7e96e4, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x7e96ac | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 41 | 0x7e96ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x95, 4) | inferred |
| 42 | 0x7e96ac | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x95, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x95, 4) | inferred |
| 43 | 0x7e96ac | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0x95, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0x95, 4) | inferred |
| 44 | 0x7e96c8 | branch((ram, 0x7e9718, 1)) |  | (ram, 0x7e9718, 1) | inferred |
| 45 | 0x7e96c8 | (unique, 0x10000060, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000060, 4) | (register, 0x5140, 4) | inferred |
| 46 | 0x7e96c8 | (unique, 0x10000064, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000064, 4) | (register, 0x5120, 4) | inferred |
| 47 | 0x7e96e0 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x7e96e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x7e96e0 | (ram, 0x9bec60, 4) = copy((ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4) | inferred |
| 50 | 0x7e96e0 | (ram, 0xdfe650, 8) = copy((ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8) | inferred |
| 51 | 0x7e96f4 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (const, 0x3f7ae148, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (const, 0x3f7ae148, 4) | inferred |
| 52 | 0x7e96f8 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (const, 0x3ea3d70a, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (const, 0x3ea3d70a, 4) | inferred |
| 53 | 0x7e96fc | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 54 | 0x7e96fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfa, 4) | inferred |
| 55 | 0x7e96fc | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xfa, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xfa, 4) | inferred |
| 56 | 0x7e96fc | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xfa, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xfa, 4) | inferred |
| 57 | 0x7e9718 | (register, 0x5040, 4) = phi((unique, 0x10000060, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (unique, 0x10000060, 4), (register, 0x5160, 4) | inferred |
| 58 | 0x7e9718 | (register, 0x5060, 4) = phi((unique, 0x10000064, 4), (register, 0x5180, 4)) | (register, 0x5060, 4) | (unique, 0x10000064, 4), (register, 0x5180, 4) | inferred |
| 59 | 0x7e9718 | (register, 0x5080, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x7e9718 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 61 | 0x7e9718 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 62 | 0x7e9718 | (ram, 0xdfe650, 8) = phi((ram, 0xdfe650, 8), (ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (ram, 0xdfe650, 8) | inferred |
| 63 | 0x7e971c | (ram, 0x330230, 8)((register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x5100, 4), (const, 0x0, 4)) |  | (ram, 0x330230, 8), (register, 0x5140, 4), (register, 0x5120, 4), (... | inferred |
| 64 | 0x7e971c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 65 | 0x7e971c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xb0, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xb0, 4) | inferred |
| 66 | 0x7e971c | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xb0, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xb0, 4) | inferred |
| 67 | 0x7e9728 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 68 | 0x7e9728 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb6, 4) | inferred |
| 69 | 0x7e9728 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xb6, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xb6, 4) | inferred |
| 70 | 0x7e9728 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xb6, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xb6, 4) | inferred |
| 71 | 0x7e9748 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 72 | 0x7e9748 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x7e9748 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdf, 4) | inferred |
| 74 | 0x7e9748 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 75 | 0x7e9748 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xdf, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xdf, 4) | inferred |
| 76 | 0x7e9748 | (ram, 0x9bec60, 4) = copy((ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4) | inferred |
| 77 | 0x7e9748 | (ram, 0xdfe650, 8) = indirect((ram, 0xdfe650, 8), (const, 0xdf, 4)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8), (const, 0xdf, 4) | inferred |
| 78 | 0x7e9748 | (ram, 0xdfe650, 8) = copy((ram, 0xdfe650, 8)) | (ram, 0xdfe650, 8) | (ram, 0xdfe650, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7e95f4\n0x7e961c"]
    BB1["Block 1\n0x7e9620\n0x7e9630"]
    BB2["Block 2\n0x7e96cc\n0x7e96e0"]
    BB3["Block 3\n0x7e9634\n0x7e96a8"]
    BB4["Block 4\n0x7e96e4\n0x7e9714"]
    BB5["Block 5\n0x7e96ac\n0x7e96c8"]
    BB6["Block 6\n0x7e9718\n0x7e9748"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e95f4 | 0x7e961c | 0 | 2 |
| 1 | 0x7e9620 | 0x7e9630 | 1 | 2 |
| 2 | 0x7e96cc | 0x7e96e0 | 2 | 0 |
| 3 | 0x7e9634 | 0x7e96a8 | 1 | 2 |
| 4 | 0x7e96e4 | 0x7e9714 | 1 | 1 |
| 5 | 0x7e96ac | 0x7e96c8 | 1 | 1 |
| 6 | 0x7e9718 | 0x7e9748 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7e95f4\n0x7e961f"]
    BB1["Block 1\n0x7e9620\n0x7e9633"]
    BB2["Block 2\n0x7e9634\n0x7e96ab"]
    BB3["Block 3\n0x7e96ac\n0x7e96cb"]
    BB4["Block 4\n0x7e96cc\n0x7e96e3"]
    BB5["Block 5\n0x7e96e4\n0x7e9717"]
    BB6["Block 6\n0x7e9718\n0x7e974b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e95f4 | 0x7e961f | 11 |
| 1 | 0x7e9620 | 0x7e9633 | 5 |
| 2 | 0x7e9634 | 0x7e96ab | 30 |
| 3 | 0x7e96ac | 0x7e96cb | 8 |
| 4 | 0x7e96cc | 0x7e96e3 | 6 |
| 5 | 0x7e96e4 | 0x7e9717 | 13 |
| 6 | 0x7e9718 | 0x7e974b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hidden | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x330230, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderReflBuffer["RenderReflBuffer"]
    RenderReflBuffer_caller["RenderReflBuffer"]
    RenderReflBuffer_caller --> RenderReflBuffer
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflBuffer -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflBuffer -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflBuffer -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflBuffer -->|"call"| RwRenderStateSet_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RenderReflBuffer -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RenderReflBuffer -->|"call"| RwIm2DGetNearScreenZ_callee
    Im2DRenderQuad_callee["Im2DRenderQuad"]
    RenderReflBuffer -->|"call"| Im2DRenderQuad_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflBuffer -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflBuffer -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderReflBuffer` | `CMirrors` | `0x31d9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e9668` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e9674` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e9680` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e968c` | No | Yes | RwRenderStateSet |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7e96ac` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7e96fc` | No | Yes | RwIm2DGetNearScreenZ |
| `Im2DRenderQuad` | `—` | `0x330230` | `0x7e971c` | No | Yes | Im2DRenderQuad |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e9728` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e9748` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd80` | — | — | DATA | No | Yes |
| `0x31d9ac` | CMirrors::RenderReflBuffer | CMirrors | COMPUTED_CALL | Yes | Yes |
| `0x886d48` | — | — | INDIRECTION | No | Yes |
| `0x90c998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CMirrors::RenderReflBuffer | CMirrors | WRITE | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

