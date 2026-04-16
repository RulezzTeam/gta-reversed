# Function: `emu_glViewport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34e9b4` |
| **Signature** | `void emu_glViewport(GLint x, GLint y, GLsizei width, GLsizei height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x34e9b4` .. `0x34ea8f` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:53
DWARF DIE: 50c9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34e9b4
 * Signature: void emu_glViewport(GLint x, GLint y, GLsizei width, GLsizei height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: Viewport @ 0x31c6e0 | RQRenderTarget
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLsizei int | typedef GLsizei int
 * TYPE: uint | uint
 */

/* EmuRenderTarget.cpp:53
   DWARF DIE: 50c9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glViewport(GLint x,GLint y,GLsizei width,GLsizei height)

{
  uint uVar1;
  uint uVar2;
  
                    /* Begin: inline int emu_IsAltRenderTarget(void) */
  if ((!NoRenderTarget) && (backTarget != (RQRenderTarget *)0x0)) {
    if (flushedSinceSwap) {
      return;
    }
    uVar1 = renderWidth * x;
    uVar2 = OS_ScreenGetWidth();
    x = 0;
    if (uVar2 != 0) {
      x = uVar1 / uVar2;
    }
    uVar1 = renderHeight * y;
    uVar2 = OS_ScreenGetHeight();
    y = 0;
    if (uVar2 != 0) {
      y = uVar1 / uVar2;
    }
    uVar1 = renderWidth * width;
    uVar2 = OS_ScreenGetWidth();
    width = 0;
    if (uVar2 != 0) {
      width = uVar1 / uVar2;
    }
    uVar1 = renderHeight * height;
    uVar2 = OS_ScreenGetHeight();
    height = 0;
    if (uVar2 != 0) {
      height = uVar1 / uVar2;
    }
  }
  RQRenderTarget::Viewport(x,y,width,height);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34e9e4` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x991010, 1)` | Boolean NOT (logical negation) |
| 1 | `0x34e9e4` | **CBRANCH** | `` | `(ram, 0x34ea6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34e9f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x34e9f4` | **CBRANCH** | `` | `(ram, 0x34ea6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34ea04` | **CBRANCH** | `` | `(ram, 0x34ea1c, 1), (ram, 0x991050, 1)` | Conditional branch based on boolean condition |
| 5 | `0x34ea18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x34ea18` | **COPY** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1)` | Direct copy/assignment of a value |
| 7 | `0x34ea18` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |
| 8 | `0x34ea18` | **COPY** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4)` | Direct copy/assignment of a value |
| 9 | `0x34ea18` | **COPY** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4)` | Direct copy/assignment of a value |
| 10 | `0x34ea18` | **COPY** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1)` | Direct copy/assignment of a value |
| 11 | `0x34ea28` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(ram, 0x991048, 4), (register, 0x4000, 4)` | Integer multiplication |
| 12 | `0x34ea2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 13 | `0x34ea2c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34ea2c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x34ea2c` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x34ea2c` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x34ea2c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34ea38` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x34ea38` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x34ea38` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x34ea38` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (register, 0x4000, 4)` | Unsigned integer division |
| 22 | `0x34ea38` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x34ea40` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(ram, 0x99104c, 4), (register, 0x4008, 4)` | Integer multiplication |
| 24 | `0x34ea44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 25 | `0x34ea44` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x34ea44` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x34ea44` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x34ea44` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34ea44` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34ea4c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x34ea4c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x34ea4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x34ea4c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (register, 0x4000, 4)` | Unsigned integer division |
| 34 | `0x34ea4c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x34ea50` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(ram, 0x991048, 4), (register, 0x4010, 4)` | Integer multiplication |
| 36 | `0x34ea54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 37 | `0x34ea54` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34ea54` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34ea54` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34ea54` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34ea54` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34ea5c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x34ea5c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x34ea5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x34ea5c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (register, 0x4000, 4)` | Unsigned integer division |
| 46 | `0x34ea5c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x34ea60` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(ram, 0x99104c, 4), (register, 0x4018, 4)` | Integer multiplication |
| 48 | `0x34ea64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 49 | `0x34ea64` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34ea64` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34ea64` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34ea64` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34ea64` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34ea68` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x34ea68` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x34ea68` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x34ea68` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (register, 0x4000, 4)` | Unsigned integer division |
| 58 | `0x34ea6c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4), (unique, 0x82b00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34ea6c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x82b00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34ea6c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x82b00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34ea6c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x82b00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34ea6c` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34ea6c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34ea6c` | **MULTIEQUAL** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34ea6c` | **MULTIEQUAL** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34ea6c` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34ea8c` | **CALL** | `` | `(ram, 0x31c6e0, 8), (register, 0x40b0, 4), (register, 0x40a8, 4), (re...` | Direct function call |
| 68 | `0x34ea8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x34ea8c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34ea8c` | **COPY** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1)` | Direct copy/assignment of a value |
| 71 | `0x34ea8c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34ea8c` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |
| 73 | `0x34ea8c` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34ea8c` | **COPY** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4)` | Direct copy/assignment of a value |
| 75 | `0x34ea8c` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34ea8c` | **COPY** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4)` | Direct copy/assignment of a value |
| 77 | `0x34ea8c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34ea8c` | **COPY** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (unique, 0x82b00, 4) | ? | — | 201 | 353 | 152 |
| x | (unique, 0x82b00, 4) | ? | — | 98 | 201 | 103 |
| x | (unique, 0x82b00, 4) | ? | — | 101 | 201 | 100 |
| x | (register, 0x4000, 4) | ? | — | 91 | 353 | 262 |
| x | (register, 0x40b0, 4) | ? | — | 168 | 353 | 185 |
| y | (unique, 0x82b00, 4) | ? | — | 200 | 349 | 149 |
| y | (unique, 0x82b00, 4) | ? | — | 113 | 200 | 87 |
| y | (unique, 0x82b00, 4) | ? | — | 116 | 200 | 84 |
| y | (register, 0x4008, 4) | ? | — | 106 | 349 | 243 |
| y | (register, 0x40a8, 4) | ? | — | 168 | 349 | 181 |
| width | (unique, 0x82b00, 4) | ? | — | 199 | 345 | 146 |
| width | (unique, 0x82b00, 4) | ? | — | 125 | 199 | 74 |
| width | (unique, 0x82b00, 4) | ? | — | 128 | 199 | 71 |
| width | (register, 0x4010, 4) | ? | — | 118 | 345 | 227 |
| width | (register, 0x40a0, 4) | ? | — | 168 | 345 | 177 |
| height | (unique, 0x82b00, 4) | ? | — | 134 | 341 | 207 |
| height | (unique, 0x82b00, 4) | ? | — | 137 | 341 | 204 |
| height | (register, 0x4018, 4) | ? | — | 130 | 341 | 211 |
| height | (register, 0x4098, 4) | ? | — | 168 | 341 | 173 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 91 | 101 | 10 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 106 | 116 | 10 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 118 | 128 | 10 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 130 | 137 | 7 |
| uVar2 | (register, 0x4000, 4) | ? | — | 94 | 101 | 7 |
| uVar2 | (register, 0x4000, 4) | ? | — | 109 | 116 | 7 |
| uVar2 | (register, 0x4000, 4) | ? | — | 121 | 128 | 7 |
| uVar2 | (register, 0x4000, 4) | ? | — | 133 | 137 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLint int | 5 |
| y | typedef GLint int | 5 |
| width | typedef GLsizei int | 5 |
| height | typedef GLsizei int | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| x | (unique, 0x82b00, 4) | 0x34ea38 | MULTIEQUAL@0x34ea6c, MULTIEQUAL@0x34ea6c |
| x | (register, 0x40b0, 4) | 0x34ea6c | CALL@0x34ea8c |
| y | (unique, 0x82b00, 4) | 0x34ea4c | MULTIEQUAL@0x34ea6c, MULTIEQUAL@0x34ea6c |
| y | (register, 0x40a8, 4) | 0x34ea6c | CALL@0x34ea8c |
| width | (unique, 0x82b00, 4) | 0x34ea5c | MULTIEQUAL@0x34ea6c, MULTIEQUAL@0x34ea6c |
| width | (register, 0x40a0, 4) | 0x34ea6c | CALL@0x34ea8c |
| height | (register, 0x4098, 4) | 0x34ea6c | CALL@0x34ea8c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 65

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34e9b4 | — |
| block_1 | BlockNode | B1 | 0x34e9e8 | — |
| block_2 | BlockNode | B2 | 0x34e9f8 | — |
| block_3 | BlockNode | B3 | 0x34ea08 | — |
| block_4 | BlockNode | B4 | 0x34ea1c | — |
| block_5 | BlockNode | B5 | 0x34ea38 | — |
| block_6 | BlockNode | B6 | 0x34ea38 | — |
| block_7 | BlockNode | B7 | 0x34ea4c | — |
| block_8 | BlockNode | B8 | 0x34ea4c | — |
| block_9 | BlockNode | B9 | 0x34ea5c | — |
| block_10 | BlockNode | B10 | 0x34ea5c | — |
| block_11 | BlockNode | B11 | 0x34ea68 | — |
| block_12 | BlockNode | B12 | 0x34ea6c | — |
| stmt_0 | StmtNode | assignment | 0x34e9e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x991010, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x34e9e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x34ea6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34e9f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0x991018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x34e9f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x34ea6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x34ea04 | 4 |
| expr_9 | ExprNode | None (ram, 0x34ea1c, 1), (ram, 0x991050, 1) | — | — |
| stmt_10 | StmtNode | return | 0x34ea18 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34ea18 | 6 |
| expr_13 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ea18 | 7 |
| expr_15 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34ea18 | 8 |
| expr_17 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34ea18 | 9 |
| expr_19 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34ea18 | 10 |
| expr_21 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ea28 | 11 |
| expr_23 | ExprNode | (unique, 0x55e00, 4) (ram, 0x991048, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x34ea2c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34ea2c | 13 |
| expr_27 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x5e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ea2c | 14 |
| expr_29 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x5e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34ea2c | 15 |
| expr_31 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x5e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34ea2c | 16 |
| expr_33 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x5e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34ea2c | 17 |
| expr_35 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x5e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34ea38 | 18 |
| expr_37 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34ea38 | 19 |
| expr_39 | ExprNode | (unique, 0x82c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x34ea38 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x34ea38 | 21 |
| expr_43 | ExprNode | (unique, 0x82b00, 4) (unique, 0x55e00, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34ea38 | 22 |
| expr_45 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34ea40 | 23 |
| expr_47 | ExprNode | (unique, 0x55e00, 4) (ram, 0x99104c, 4), (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | call | 0x34ea44 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34ea44 | 25 |
| expr_51 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x6d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34ea44 | 26 |
| expr_53 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x6d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34ea44 | 27 |
| expr_55 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34ea44 | 28 |
| expr_57 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34ea44 | 29 |
| expr_59 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x6d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34ea4c | 30 |
| expr_61 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34ea4c | 31 |
| expr_63 | ExprNode | (unique, 0x82c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x34ea4c | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x34ea4c | 33 |
| expr_67 | ExprNode | (unique, 0x82b00, 4) (unique, 0x55e00, 4), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34ea4c | 34 |
| expr_69 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34ea50 | 35 |
| expr_71 | ExprNode | (unique, 0x55e00, 4) (ram, 0x991048, 4), (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | call | 0x34ea54 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34ea54 | 37 |
| expr_75 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x79, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34ea54 | 38 |
| expr_77 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x79, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34ea54 | 39 |
| expr_79 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x79, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34ea54 | 40 |
| expr_81 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x79, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34ea54 | 41 |
| expr_83 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x79, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34ea5c | 42 |
| expr_85 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34ea5c | 43 |
| expr_87 | ExprNode | (unique, 0x82c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x34ea5c | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x34ea5c | 45 |
| expr_91 | ExprNode | (unique, 0x82b00, 4) (unique, 0x55e00, 4), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34ea5c | 46 |
| expr_93 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34ea60 | 47 |
| expr_95 | ExprNode | (unique, 0x55e00, 4) (ram, 0x99104c, 4), (register, 0x4018, 4) | — | — |
| stmt_96 | StmtNode | call | 0x34ea64 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34ea64 | 49 |
| expr_99 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x85, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34ea64 | 50 |
| expr_101 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x85, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34ea64 | 51 |
| expr_103 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x85, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34ea64 | 52 |
| expr_105 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34ea64 | 53 |
| expr_107 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34ea68 | 54 |
| expr_109 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34ea68 | 55 |
| expr_111 | ExprNode | (unique, 0x82c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x34ea68 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x34ea68 | 57 |
| expr_115 | ExprNode | (unique, 0x82b00, 4) (unique, 0x55e00, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34ea6c | 58 |
| expr_117 | ExprNode | (register, 0x4098, 4) (register, 0x4018, 4), (register, 0x4018, 4), (unique, ... | — | — |
| stmt_118 | StmtNode | assignment | 0x34ea6c | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 4) (register, 0x4010, 4), (register, 0x4010, 4), (unique, ... | — | — |
| stmt_120 | StmtNode | assignment | 0x34ea6c | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_122 | StmtNode | assignment | 0x34ea6c | 61 |
| expr_123 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_124 | StmtNode | assignment | 0x34ea6c | 62 |
| expr_125 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1)... | — | — |
| stmt_126 | StmtNode | assignment | 0x34ea6c | 63 |
| expr_127 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)... | — | — |
| stmt_128 | StmtNode | assignment | 0x34ea6c | 64 |
| expr_129 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4)... | — | — |
| stmt_130 | StmtNode | assignment | 0x34ea6c | 65 |
| expr_131 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4)... | — | — |
| stmt_132 | StmtNode | assignment | 0x34ea6c | 66 |
| expr_133 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x991050, 1)... | — | — |
| stmt_134 | StmtNode | call | 0x34ea8c | 67 |
| expr_135 | ExprNode | None (ram, 0x31c6e0, 8), (register, 0x40b0, 4), (register, 0x40a8, 4), (regis... | — | — |
| stmt_136 | StmtNode | return | 0x34ea8c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34ea8c | 69 |
| expr_139 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0xa8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34ea8c | 70 |
| expr_141 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x34ea8c | 71 |
| expr_143 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34ea8c | 72 |
| expr_145 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x34ea8c | 73 |
| expr_147 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34ea8c | 74 |
| expr_149 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34ea8c | 75 |
| expr_151 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34ea8c | 76 |
| expr_153 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34ea8c | 77 |
| expr_155 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0xa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34ea8c | 78 |
| expr_157 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34e9e4 | (unique, 0x31300, 1) = bool_negate((ram, 0x991010, 1)) | (unique, 0x31300, 1) | (ram, 0x991010, 1) | inferred |
| 1 | 0x34e9e4 | if ((unique, 0x31300, 1)) goto (ram, 0x34ea6c, 1) |  | (ram, 0x34ea6c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x34e9f4 | (unique, 0x31600, 1) = int_notequal((ram, 0x991018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x34e9f4 | if ((unique, 0x31600, 1)) goto (ram, 0x34ea6c, 1) |  | (ram, 0x34ea6c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x34ea04 | if ((ram, 0x991050, 1)) goto (ram, 0x34ea1c, 1) |  | (ram, 0x34ea1c, 1), (ram, 0x991050, 1) | inferred |
| 5 | 0x34ea18 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x34ea18 | (ram, 0x991010, 1) = copy((ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1) | inferred |
| 7 | 0x34ea18 | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |
| 8 | 0x34ea18 | (ram, 0x991048, 4) = copy((ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4) | inferred |
| 9 | 0x34ea18 | (ram, 0x99104c, 4) = copy((ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4) | inferred |
| 10 | 0x34ea18 | (ram, 0x991050, 1) = copy((ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1) | inferred |
| 11 | 0x34ea28 | (unique, 0x55e00, 4) = int_mult((ram, 0x991048, 4), (register, 0x4000, 4)) | (unique, 0x55e00, 4) | (ram, 0x991048, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x34ea2c | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 13 | 0x34ea2c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x5e, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x5e, 4) | inferred |
| 14 | 0x34ea2c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x5e, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x5e, 4) | inferred |
| 15 | 0x34ea2c | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x5e, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x5e, 4) | inferred |
| 16 | 0x34ea2c | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x5e, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x5e, 4) | inferred |
| 17 | 0x34ea2c | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x5e, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x5e, 4) | inferred |
| 18 | 0x34ea38 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x34ea38 | (unique, 0x82c00, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x34ea38 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 21 | 0x34ea38 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (register, 0x4000, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x34ea38 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 23 | 0x34ea40 | (unique, 0x55e00, 4) = int_mult((ram, 0x99104c, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (ram, 0x99104c, 4), (register, 0x4008, 4) | inferred |
| 24 | 0x34ea44 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 25 | 0x34ea44 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x6d, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x6d, 4) | inferred |
| 26 | 0x34ea44 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x6d, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x6d, 4) | inferred |
| 27 | 0x34ea44 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x6d, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x6d, 4) | inferred |
| 28 | 0x34ea44 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x6d, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x6d, 4) | inferred |
| 29 | 0x34ea44 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x6d, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x6d, 4) | inferred |
| 30 | 0x34ea4c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x34ea4c | (unique, 0x82c00, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x34ea4c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 33 | 0x34ea4c | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (register, 0x4000, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (register, 0x4000, 4) | inferred |
| 34 | 0x34ea4c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 35 | 0x34ea50 | (unique, 0x55e00, 4) = int_mult((ram, 0x991048, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (ram, 0x991048, 4), (register, 0x4010, 4) | inferred |
| 36 | 0x34ea54 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 37 | 0x34ea54 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x79, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x79, 4) | inferred |
| 38 | 0x34ea54 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x79, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x79, 4) | inferred |
| 39 | 0x34ea54 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x79, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x79, 4) | inferred |
| 40 | 0x34ea54 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x79, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x79, 4) | inferred |
| 41 | 0x34ea54 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x79, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x79, 4) | inferred |
| 42 | 0x34ea5c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x34ea5c | (unique, 0x82c00, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x34ea5c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 45 | 0x34ea5c | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (register, 0x4000, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (register, 0x4000, 4) | inferred |
| 46 | 0x34ea5c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 47 | 0x34ea60 | (unique, 0x55e00, 4) = int_mult((ram, 0x99104c, 4), (register, 0x4018, 4)) | (unique, 0x55e00, 4) | (ram, 0x99104c, 4), (register, 0x4018, 4) | inferred |
| 48 | 0x34ea64 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 49 | 0x34ea64 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x85, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x85, 4) | inferred |
| 50 | 0x34ea64 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x85, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x85, 4) | inferred |
| 51 | 0x34ea64 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x85, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x85, 4) | inferred |
| 52 | 0x34ea64 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x85, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x85, 4) | inferred |
| 53 | 0x34ea64 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x85, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x85, 4) | inferred |
| 54 | 0x34ea68 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x34ea68 | (unique, 0x82c00, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x34ea68 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 57 | 0x34ea68 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (register, 0x4000, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x34ea6c | (register, 0x4098, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4098, 4) | (register, 0x4018, 4), (register, 0x4018, 4), (unique, 0x82b00, 4),... | inferred |
| 59 | 0x34ea6c | (register, 0x40a0, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x40a0, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x82b00, 4),... | inferred |
| 60 | 0x34ea6c | (register, 0x40a8, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x40a8, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x82b00, 4),... | inferred |
| 61 | 0x34ea6c | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x82b00, 4),... | inferred |
| 62 | 0x34ea6c | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0... | inferred |
| 63 | 0x34ea6c | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0... | inferred |
| 64 | 0x34ea6c | (ram, 0x991048, 4) = phi((ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0... | inferred |
| 65 | 0x34ea6c | (ram, 0x99104c, 4) = phi((ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0... | inferred |
| 66 | 0x34ea6c | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0... | inferred |
| 67 | 0x34ea8c | (ram, 0x31c6e0, 8)((register, 0x40b0, 4), (register, 0x40a8, 4), (register, 0x40a0, 4), (register, 0x4098, 4)) |  | (ram, 0x31c6e0, 8), (register, 0x40b0, 4), (register, 0x40a8, 4), (... | inferred |
| 68 | 0x34ea8c | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x34ea8c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xa8, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xa8, 4) | inferred |
| 70 | 0x34ea8c | (ram, 0x991010, 1) = copy((ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1) | inferred |
| 71 | 0x34ea8c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xa8, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xa8, 4) | inferred |
| 72 | 0x34ea8c | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |
| 73 | 0x34ea8c | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0xa8, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0xa8, 4) | inferred |
| 74 | 0x34ea8c | (ram, 0x991048, 4) = copy((ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4) | inferred |
| 75 | 0x34ea8c | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0xa8, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0xa8, 4) | inferred |
| 76 | 0x34ea8c | (ram, 0x99104c, 4) = copy((ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4) | inferred |
| 77 | 0x34ea8c | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xa8, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xa8, 4) | inferred |
| 78 | 0x34ea8c | (ram, 0x991050, 1) = copy((ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x34e9b4\n0x34e9e4"]
    BB1["Block 1\n0x34e9e8\n0x34e9f4"]
    BB2["Block 2\n0x34e9f8\n0x34ea04"]
    BB3["Block 3\n0x34ea08\n0x34ea18"]
    BB4["Block 4\n0x34ea1c\n0x34ea38"]
    BB5["Block 5\n0x34ea38\n0x34ea38"]
    BB6["Block 6\n0x34ea38\n0x34ea4c"]
    BB7["Block 7\n0x34ea4c\n0x34ea4c"]
    BB8["Block 8\n0x34ea4c\n0x34ea5c"]
    BB9["Block 9\n0x34ea5c\n0x34ea5c"]
    BB10["Block 10\n0x34ea5c\n0x34ea68"]
    BB11["Block 11\n0x34ea68\n0x34ea68"]
    BB12["Block 12\n0x34ea6c\n0x34ea8c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34e9b4 | 0x34e9e4 | 0 | 2 |
| 1 | 0x34e9e8 | 0x34e9f4 | 1 | 2 |
| 2 | 0x34e9f8 | 0x34ea04 | 1 | 2 |
| 3 | 0x34ea08 | 0x34ea18 | 1 | 0 |
| 4 | 0x34ea1c | 0x34ea38 | 1 | 2 |
| 5 | 0x34ea38 | 0x34ea38 | 1 | 1 |
| 6 | 0x34ea38 | 0x34ea4c | 2 | 2 |
| 7 | 0x34ea4c | 0x34ea4c | 1 | 1 |
| 8 | 0x34ea4c | 0x34ea5c | 2 | 2 |
| 9 | 0x34ea5c | 0x34ea5c | 1 | 1 |
| 10 | 0x34ea5c | 0x34ea68 | 2 | 2 |
| 11 | 0x34ea68 | 0x34ea68 | 1 | 1 |
| 12 | 0x34ea6c | 0x34ea8c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x34e9b4\n0x34e9e7"]
    BB1["Block 1\n0x34e9e8\n0x34e9f7"]
    BB2["Block 2\n0x34e9f8\n0x34ea07"]
    BB3["Block 3\n0x34ea08\n0x34ea1b"]
    BB4["Block 4\n0x34ea1c\n0x34ea6b"]
    BB5["Block 5\n0x34ea6c\n0x34ea8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34e9b4 | 0x34e9e7 | 13 |
| 1 | 0x34e9e8 | 0x34e9f7 | 4 |
| 2 | 0x34e9f8 | 0x34ea07 | 4 |
| 3 | 0x34ea08 | 0x34ea1b | 5 |
| 4 | 0x34ea1c | 0x34ea6b | 20 |
| 5 | 0x34ea6c | 0x34ea8f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLint int |
| parameter | y | typedef GLint int |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x31c6e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glViewport["emu_glViewport"]
    emu_glViewport_caller["emu_glViewport"]
    emu_glViewport_caller --> emu_glViewport
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    emu_glViewport -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    emu_glViewport -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    emu_glViewport -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    emu_glViewport -->|"call"| OS_ScreenGetHeight_callee
    Viewport_callee["Viewport"]
    emu_glViewport -->|"call"| Viewport_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glViewport` | `—` | `0x322ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x34ea2c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x34ea44` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x34ea54` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x34ea64` | No | Yes | OS_ScreenGetHeight |
| `Viewport` | `RQRenderTarget` | `0x31c6e0` | `0x34ea8c` | No | Yes | Viewport |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942680` | — | — | DATA | No | Yes |
| `0x322bac` | emu_glViewport | — | COMPUTED_CALL | Yes | Yes |
| `0x867698` | — | — | INDIRECTION | No | Yes |
| `0x88a708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | emu_glViewport | — | WRITE | Yes | Yes |
