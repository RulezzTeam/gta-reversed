# Function: `RenderAllHeliSearchLights`

> **Qualified Name:** `CHeli::RenderAllHeliSearchLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x795d64` |
| **Signature** | `void RenderAllHeliSearchLights(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x795d64` .. `0x795e03` |

## Function Metadata

**Comment:**

Heli.cpp:1255
DWARF DIE: 114f9e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x795d64
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void RenderAllHeliSearchLights(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SearchLightCone @ 0x795e04 | CHeli
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* Heli.cpp:1255
   DWARF DIE: 114f9e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHeli::RenderAllHeliSearchLights(void)

{
  uint uVar1;
  bool8 in_w1;
  bool8 extraout_w1;
  uint uVar2;
  float in_stack_ffffffffffffffa8;
  float in_stack_ffffffffffffffb0;
  float in_stack_ffffffffffffffb8;
  
                    /* Unresolved local var: UInt8 loop@[???] */
  if (NumberOfSearchLights != 0) {
    uVar2 = 0;
    do {
      uVar1 = uVar2 & 0xff;
      SearchLightCone(HeliSearchLights[uVar1].UniqueID,
                      (CVector)HeliSearchLights[uVar1].vecSourcePosition.super_RwV3d,
                      (CVector)HeliSearchLights[uVar1].vecTargetPosition.super_RwV3d,
                      HeliSearchLights[uVar1].radius,HeliSearchLights[uVar1].brightness,in_w1,
                      HeliSearchLights[uVar1].bRenderGroundLight,
                      &HeliSearchLights[uVar1].vecEllipseCentre,
                      &HeliSearchLights[uVar1].vecEllipseForward,
                      &HeliSearchLights[uVar1].vecEllipseSide,false,0.05,in_stack_ffffffffffffffa8,
                      in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8);
      uVar2 = uVar2 + 1;
      in_w1 = extraout_w1;
    } while ((uVar2 & 0xff) < NumberOfSearchLights);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x795d88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdb2fa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x795d88` | **CBRANCH** | `` | `(ram, 0x795dec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x795d98` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x795da4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Bitwise AND |
| 4 | `0x795da4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (unique, 0x10000235, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x795da4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x795da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x795da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x795da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x795da4` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x795da8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x795da8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000085, 8), (unique, 0x100001ed, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x795da8` | **INT_ZEXT** | `(unique, 0x100001ed, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x795da8` | **INT_ZEXT** | `(unique, 0x100001f5, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x795da8` | **INT_ZEXT** | `(unique, 0x100001fd, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x795da8` | **INT_ZEXT** | `(unique, 0x10000205, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x795da8` | **INT_ZEXT** | `(unique, 0x1000020d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x795da8` | **INT_ZEXT** | `(unique, 0x10000215, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x795da8` | **INT_ZEXT** | `(unique, 0x1000021d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x795da8` | **INT_ZEXT** | `(unique, 0x10000225, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x795da8` | **INT_ZEXT** | `(unique, 0x1000022d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x795dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x795dac` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x795dac` | **PTRADD** | `(unique, 0x10000155, 8)` | `(unique, 0x100000bd, 8), (unique, 0x100001f5, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x795dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000155, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x795db4` | **LOAD** | `(unique, 0x1000006c, 12)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 26 | `0x795db4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x795db4` | **PTRADD** | `(unique, 0x10000165, 8)` | `(unique, 0x1000008d, 8), (unique, 0x100001fd, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x795db4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000165, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x795db4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x795db4` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x795db8` | **LOAD** | `(unique, 0x10000078, 12)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 32 | `0x795db8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x795dbc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 34 | `0x795dbc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x795dbc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x795dbc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x795dbc` | **PTRADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000009d, 8), (unique, 0x10000205, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x795dbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000175, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x795dbc` | **PTRADD** | `(unique, 0x10000185, 8)` | `(unique, 0x100000ad, 8), (unique, 0x1000020d, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x795dbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000185, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x795dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x795dc0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x795dc0` | **PTRADD** | `(unique, 0x10000195, 8)` | `(unique, 0x100000cd, 8), (unique, 0x10000215, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x795dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x795dc4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x795dc4` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000dd, 8), (unique, 0x1000021d, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x795dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x795dc8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x795dc8` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000ed, 8), (unique, 0x10000225, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x795dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b5, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x795dcc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xdb2e78, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x795dcc` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000fd, 8), (unique, 0x1000022d, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x795dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x795dd8` | **CALL** | `` | `(ram, 0x795e04, 8), (unique, 0x48f00, 4), (unique, 0x10000236, 12), (...` | Direct function call |
| 55 | `0x795dd8` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x795dd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x795dd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x795dd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x795dd8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x795dd8` | **CAST** | `(unique, 0x10000236, 12)` | `(unique, 0x1000006c, 12)` | Type cast without changing bit representation |
| 61 | `0x795dd8` | **CAST** | `(unique, 0x10000242, 12)` | `(unique, 0x10000078, 12)` | Type cast without changing bit representation |
| 62 | `0x795de0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x795de4` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 64 | `0x795de8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9400, 4), (ram, 0xdb2fa8, 4)` | Unsigned integer less-than (<) |
| 65 | `0x795de8` | **CBRANCH** | `` | `(ram, 0x795da4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x795de8` | **COPY** | `(unique, 0x10000235, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 67 | `0x795dec` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x795e00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x795e00` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 46 | 558 | 512 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 139 | 454 | 315 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 46 | 454 | 408 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 453 | 454 | 1 |
| in_stack_ffffffffffffffa8 | (stack, 0xffffffffffffffa8, 4) | ? | — | 470 | 472 | 2 |
| in_stack_ffffffffffffffa8 | (stack, 0xffffffffffffffa8, 4) | ? | — | 132 | 472 | 340 |
| in_stack_ffffffffffffffa8 | (stack, 0xffffffffffffffa8, 4) | ? | — | 472 | 472 | 0 |
| in_w1 | (unique, 0x10000235, 1) | ? | — | 290 | 559 | 269 |
| in_w1 | (register, 0x4008, 1) | ? | — | 132 | 290 | 158 |
| in_w1 | (register, 0x4008, 1) | ? | — | 290 | 290 | 0 |
| extraout_w1 | (register, 0x4008, 1) | ? | — | 288 | 559 | 271 |
| in_stack_ffffffffffffffb0 | (stack, 0xffffffffffffffb0, 4) | ? | — | 473 | 475 | 2 |
| in_stack_ffffffffffffffb0 | (stack, 0xffffffffffffffb0, 4) | ? | — | 132 | 475 | 343 |
| in_stack_ffffffffffffffb0 | (stack, 0xffffffffffffffb0, 4) | ? | — | 475 | 475 | 0 |
| in_stack_ffffffffffffffb8 | (stack, 0xffffffffffffffb8, 4) | ? | — | 476 | 478 | 2 |
| in_stack_ffffffffffffffb8 | (stack, 0xffffffffffffffb8, 4) | ? | — | 132 | 478 | 346 |
| in_stack_ffffffffffffffb8 | (stack, 0xffffffffffffffb8, 4) | ? | — | 478 | 478 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40a0, 4) | 0x795da4 | INT_AND@0x795da4, INT_ADD@0x795de0 |
| in_stack_ffffffffffffffa8 | (stack, 0xffffffffffffffa8, 4) | 0x795da4 | INDIRECT@0x795dd8, CALL@0x795dd8 |
| in_w1 | (register, 0x4008, 1) | 0x795da4 | CALL@0x795dd8 |
| in_stack_ffffffffffffffb0 | (stack, 0xffffffffffffffb0, 4) | 0x795da4 | INDIRECT@0x795dd8, CALL@0x795dd8 |
| in_stack_ffffffffffffffb8 | (stack, 0xffffffffffffffb8, 4) | 0x795da4 | INDIRECT@0x795dd8, CALL@0x795dd8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 43

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x795d64 | — |
| block_1 | BlockNode | B1 | 0x795d8c | — |
| block_2 | BlockNode | B2 | 0x795da4 | — |
| block_3 | BlockNode | B3 | 0x795dec | — |
| stmt_0 | StmtNode | assignment | 0x795d88 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xdb2fa8, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x795d88 | 1 |
| expr_3 | ExprNode | None (ram, 0x795dec, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x795d98 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x795da4 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0xff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x795da4 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (unique, 0x10000235, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x795da4 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x795da4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x795da4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x795da4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x795da4 | 9 |
| expr_19 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x795da8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x795da8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x10000085, 8), (unique, 0x100001ed, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x795da8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x795da8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x795da8 | 14 |
| expr_29 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x795da8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000205, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x795da8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x24300, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x795da8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000215, 8) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x795da8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x795da8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000225, 8) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x795da8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | load | 0x795dac | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x795dac | 22 |
| expr_45 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x795dac | 23 |
| expr_47 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000bd, 8), (unique, 0x100001f5, 8), (co... | — | — |
| stmt_48 | StmtNode | assignment | 0x795dac | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000155, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | load | 0x795db4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 12) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x795db4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x795db4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000008d, 8), (unique, 0x100001fd, 8), (co... | — | — |
| stmt_56 | StmtNode | assignment | 0x795db4 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000165, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x795db4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x795db4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x795db8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 12) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x795db8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x795dbc | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x795dbc | 34 |
| expr_69 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x795dbc | 35 |
| expr_71 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x795dbc | 36 |
| expr_73 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x795dbc | 37 |
| expr_75 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000009d, 8), (unique, 0x10000205, 8), (co... | — | — |
| stmt_76 | StmtNode | assignment | 0x795dbc | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000175, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x795dbc | 39 |
| expr_79 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000ad, 8), (unique, 0x1000020d, 8), (co... | — | — |
| stmt_80 | StmtNode | assignment | 0x795dbc | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000185, 8), (const, 0x1c, 8) | — | — |
| stmt_82 | StmtNode | load | 0x795dc0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x795dc0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x795dc0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000cd, 8), (unique, 0x10000215, 8), (co... | — | — |
| stmt_88 | StmtNode | assignment | 0x795dc0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8), (const, 0x25, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x795dc4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x795dc4 | 46 |
| expr_93 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000dd, 8), (unique, 0x1000021d, 8), (co... | — | — |
| stmt_94 | StmtNode | assignment | 0x795dc4 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a5, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x795dc8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x795dc8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000ed, 8), (unique, 0x10000225, 8), (co... | — | — |
| stmt_100 | StmtNode | assignment | 0x795dc8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b5, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x795dcc | 51 |
| expr_103 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xdb2e78, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x795dcc | 52 |
| expr_105 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000fd, 8), (unique, 0x1000022d, 8), (co... | — | — |
| stmt_106 | StmtNode | assignment | 0x795dcc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c5, 8), (const, 0x40, 8) | — | — |
| stmt_108 | StmtNode | call | 0x795dd8 | 54 |
| expr_109 | ExprNode | None (ram, 0x795e04, 8), (unique, 0x48f00, 4), (unique, 0x10000236, 12), (uni... | — | — |
| stmt_110 | StmtNode | assignment | 0x795dd8 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1), (const, 0x84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x795dd8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x84, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x795dd8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x84, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x795dd8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x84, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x795dd8 | 59 |
| expr_119 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x84, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x795dd8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000236, 12) (unique, 0x1000006c, 12) | — | — |
| stmt_122 | StmtNode | assignment | 0x795dd8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000242, 12) (unique, 0x10000078, 12) | — | — |
| stmt_124 | StmtNode | assignment | 0x795de0 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x795de4 | 63 |
| expr_127 | ExprNode | (unique, 0x9400, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x795de8 | 64 |
| expr_129 | ExprNode | (unique, 0x1d00, 1) (unique, 0x9400, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x795de8 | 65 |
| expr_131 | ExprNode | None (ram, 0x795da4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x795de8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000235, 1) (register, 0x4008, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x795dec | 67 |
| expr_135 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_136 | StmtNode | return | 0x795e00 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x795e00 | 69 |
| expr_139 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x795d88 | (unique, 0x31500, 1) = int_notequal((ram, 0xdb2fa8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xdb2fa8, 4), (const, 0x0, 4) | inferred |
| 1 | 0x795d88 | if ((unique, 0x31500, 1)) goto (ram, 0x795dec, 1) |  | (ram, 0x795dec, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x795d98 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x795da4 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0xff, 4) | inferred |
| 4 | 0x795da4 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (unique, 0x10000235, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (unique, 0x10000235, 1) | inferred |
| 5 | 0x795da4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 6 | 0x795da4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 7 | 0x795da4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 8 | 0x795da4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 9 | 0x795da4 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 10 | 0x795da8 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 11 | 0x795da8 | (register, 0x4040, 8) = ptradd((unique, 0x10000085, 8), (unique, 0x100001ed, 8), (const, 0x4c, 8)) | (register, 0x4040, 8) | (unique, 0x10000085, 8), (unique, 0x100001ed, 8), (const, 0x4c, 8) | inferred |
| 12 | 0x795da8 | (unique, 0x100001ed, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100001ed, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x795da8 | (unique, 0x100001f5, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100001f5, 8) | (unique, 0x24300, 4) | inferred |
| 14 | 0x795da8 | (unique, 0x100001fd, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100001fd, 8) | (unique, 0x24300, 4) | inferred |
| 15 | 0x795da8 | (unique, 0x10000205, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000205, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x795da8 | (unique, 0x1000020d, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000020d, 8) | (unique, 0x24300, 4) | inferred |
| 17 | 0x795da8 | (unique, 0x10000215, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000215, 8) | (unique, 0x24300, 4) | inferred |
| 18 | 0x795da8 | (unique, 0x1000021d, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000021d, 8) | (unique, 0x24300, 4) | inferred |
| 19 | 0x795da8 | (unique, 0x10000225, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000225, 8) | (unique, 0x24300, 4) | inferred |
| 20 | 0x795da8 | (unique, 0x1000022d, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000022d, 8) | (unique, 0x24300, 4) | inferred |
| 21 | 0x795dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x795dac | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 23 | 0x795dac | (unique, 0x10000155, 8) = ptradd((unique, 0x100000bd, 8), (unique, 0x100001f5, 8), (const, 0x4c, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000bd, 8), (unique, 0x100001f5, 8), (const, 0x4c, 8) | inferred |
| 24 | 0x795dac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000155, 8), (const, 0x20, 8) | inferred |
| 25 | 0x795db4 | (unique, 0x1000006c, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000006c, 12) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 26 | 0x795db4 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 27 | 0x795db4 | (unique, 0x10000165, 8) = ptradd((unique, 0x1000008d, 8), (unique, 0x100001fd, 8), (const, 0x4c, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000008d, 8), (unique, 0x100001fd, 8), (const, 0x4c, 8) | inferred |
| 28 | 0x795db4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000165, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000165, 8), (const, 0xc, 8) | inferred |
| 29 | 0x795db4 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x795db4 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 31 | 0x795db8 | (unique, 0x10000078, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000078, 12) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 32 | 0x795db8 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 33 | 0x795dbc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 34 | 0x795dbc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x795dbc | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 36 | 0x795dbc | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 37 | 0x795dbc | (unique, 0x10000175, 8) = ptradd((unique, 0x1000009d, 8), (unique, 0x10000205, 8), (const, 0x4c, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000009d, 8), (unique, 0x10000205, 8), (const, 0x4c, 8) | inferred |
| 38 | 0x795dbc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000175, 8), (const, 0x18, 8) | inferred |
| 39 | 0x795dbc | (unique, 0x10000185, 8) = ptradd((unique, 0x100000ad, 8), (unique, 0x1000020d, 8), (const, 0x4c, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000ad, 8), (unique, 0x1000020d, 8), (const, 0x4c, 8) | inferred |
| 40 | 0x795dbc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000185, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x795dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x795dc0 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 43 | 0x795dc0 | (unique, 0x10000195, 8) = ptradd((unique, 0x100000cd, 8), (unique, 0x10000215, 8), (const, 0x4c, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000cd, 8), (unique, 0x10000215, 8), (const, 0x4c, 8) | inferred |
| 44 | 0x795dc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8), (const, 0x25, 8) | inferred |
| 45 | 0x795dc4 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 46 | 0x795dc4 | (unique, 0x100001a5, 8) = ptradd((unique, 0x100000dd, 8), (unique, 0x1000021d, 8), (const, 0x4c, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000dd, 8), (unique, 0x1000021d, 8), (const, 0x4c, 8) | inferred |
| 47 | 0x795dc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a5, 8), (const, 0x28, 8) | inferred |
| 48 | 0x795dc8 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 49 | 0x795dc8 | (unique, 0x100001b5, 8) = ptradd((unique, 0x100000ed, 8), (unique, 0x10000225, 8), (const, 0x4c, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000ed, 8), (unique, 0x10000225, 8), (const, 0x4c, 8) | inferred |
| 50 | 0x795dc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b5, 8), (const, 0x34, 8) | inferred |
| 51 | 0x795dcc | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e78, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xdb2e78, 8) | inferred |
| 52 | 0x795dcc | (unique, 0x100001c5, 8) = ptradd((unique, 0x100000fd, 8), (unique, 0x1000022d, 8), (const, 0x4c, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000fd, 8), (unique, 0x1000022d, 8), (const, 0x4c, 8) | inferred |
| 53 | 0x795dcc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c5, 8), (const, 0x40, 8) | inferred |
| 54 | 0x795dd8 | (ram, 0x795e04, 8)((unique, 0x48f00, 4), (unique, 0x10000236, 12), (unique, 0x10000242, 12), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4008, 1), (unique, 0x4a100, 1), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x3d4ccccd, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb8, 4)) |  | (ram, 0x795e04, 8), (unique, 0x48f00, 4), (unique, 0x10000236, 12),... | inferred |
| 55 | 0x795dd8 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x84, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x84, 4) | inferred |
| 56 | 0x795dd8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x84, 4) | inferred |
| 57 | 0x795dd8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x84, 4) | inferred |
| 58 | 0x795dd8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x84, 4) | inferred |
| 59 | 0x795dd8 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x84, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x84, 4) | inferred |
| 60 | 0x795dd8 | (unique, 0x10000236, 12) = cast((unique, 0x1000006c, 12)) | (unique, 0x10000236, 12) | (unique, 0x1000006c, 12) | inferred |
| 61 | 0x795dd8 | (unique, 0x10000242, 12) = cast((unique, 0x10000078, 12)) | (unique, 0x10000242, 12) | (unique, 0x10000078, 12) | inferred |
| 62 | 0x795de0 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 63 | 0x795de4 | (unique, 0x9400, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 64 | 0x795de8 | (unique, 0x1d00, 1) = int_less((unique, 0x9400, 4), (ram, 0xdb2fa8, 4)) | (unique, 0x1d00, 1) | (unique, 0x9400, 4), (ram, 0xdb2fa8, 4) | inferred |
| 65 | 0x795de8 | if ((unique, 0x1d00, 1)) goto (ram, 0x795da4, 1) |  | (ram, 0x795da4, 1), (unique, 0x1d00, 1) | inferred |
| 66 | 0x795de8 | (unique, 0x10000235, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000235, 1) | (register, 0x4008, 1) | inferred |
| 67 | 0x795dec | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 68 | 0x795e00 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x795e00 | (ram, 0xdb2fa8, 4) = copy((ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x795d64\n0x795d88"]
    BB1["Block 1\n0x795d8c\n0x795da0"]
    BB2["Block 2\n0x795da4\n0x795de8"]
    BB3["Block 3\n0x795dec\n0x795e00"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x795d64 | 0x795d88 | 0 | 2 |
| 1 | 0x795d8c | 0x795da0 | 1 | 1 |
| 2 | 0x795da4 | 0x795de8 | 2 | 2 |
| 3 | 0x795dec | 0x795e00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x795d64\n0x795d8b"]
    BB1["Block 1\n0x795d8c\n0x795da3"]
    BB2["Block 2\n0x795da4\n0x795deb"]
    BB3["Block 3\n0x795dec\n0x795e03"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x795d64 | 0x795d8b | 10 |
| 1 | 0x795d8c | 0x795da3 | 6 |
| 2 | 0x795da4 | 0x795deb | 18 |
| 3 | 0x795dec | 0x795e03 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x795e04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderAllHeliSearchLights["RenderAllHeliSearchLights"]
    RenderAllHeliSearchLights_caller["RenderAllHeliSearchLights"]
    RenderAllHeliSearchLights_caller --> RenderAllHeliSearchLights
    SearchLightCone_callee["SearchLightCone"]
    RenderAllHeliSearchLights -->|"call"| SearchLightCone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderAllHeliSearchLights` | `CHeli` | `0x331900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SearchLightCone` | `CHeli` | `0x795e04` | `0x795dd8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d30` | — | — | DATA | No | Yes |
| `0x33190c` | CHeli::RenderAllHeliSearchLights | CHeli | COMPUTED_CALL | Yes | Yes |
| `0x885308` | — | — | INDIRECTION | No | Yes |
| `0x905370` | — | — | DATA | No | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
