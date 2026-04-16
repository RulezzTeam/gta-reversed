# Function: `Office_FurnishCenter`

> **Qualified Name:** `Interior_c::Office_FurnishCenter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635404` |
| **Signature** | `void Office_FurnishCenter(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x635404` .. `0x635503` |

## Function Metadata

**Comment:**

InteriorOffice.cpp:364
DWARF DIE: b694a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Office_FurnishCenter(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x635404
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Office_FurnishCenter(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Office_PlaceDeskQuad @ 0x635b20 | Interior_c
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorOffice.cpp:364
   DWARF DIE: b694a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Office_FurnishCenter(Interior_c * this) */

void __thiscall Interior_c::Office_FurnishCenter(Interior_c *this)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int tileY;
  int32 in_w1;
  int32 extraout_w1;
  uint uVar6;
  int iVar7;
  int iVar8;
  
                    /* Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 bottom@[???]
                       Unresolved local var: int32 width@[???]
                       Unresolved local var: int32 height@[???]
                       Unresolved local var: int32 numX@[???]
                       Unresolved local var: int32 numY@[???]
                       Unresolved local var: int32 offY@[???]
                       Unresolved local var: int32 offX@[???]
                       Unresolved local var: int32 right@[???]
                       Unresolved local var: int32 top@[???] */
  uVar6 = (uint)this->m_box->m_width;
  if (0xb < uVar6) {
    bVar1 = this->m_box->m_depth;
    if (6 < bVar1) {
      iVar4 = uVar6 - 6;
      iVar5 = bVar1 - 6;
      iVar2 = iVar5 % 6;
      iVar3 = iVar4 % 6;
      if (iVar2 < 0) {
        iVar2 = iVar2 + 1;
      }
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      iVar7 = 0;
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 j@[???] */
        if (0xb < bVar1) {
          iVar8 = 0;
          tileY = iVar2 >> 1;
          do {
            tileY = tileY + 6;
            Office_PlaceDeskQuad(this,in_w1,(iVar3 >> 1) + 6 + iVar7 * 6,tileY,(int)this->m_style);
            iVar8 = iVar8 + 1;
            in_w1 = extraout_w1;
          } while (iVar8 < iVar5 / 6);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar4 / 6);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635424` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x635424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x635428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x635428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63542c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xb, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 5 | `0x63542c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x635430` | **CBRANCH** | `` | `(ram, 0x6354e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x635434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x635434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x635438` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 10 | `0x635438` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x63543c` | **CBRANCH** | `` | `(ram, 0x6354e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x635444` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer subtraction |
| 13 | `0x63544c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x6, 4)` | Integer subtraction |
| 14 | `0x635460` | **INT_SDIV** | `(unique, 0x10000039, 4)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Signed integer division |
| 15 | `0x63546c` | **INT_SDIV** | `(unique, 0x10000041, 4)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Signed integer division |
| 16 | `0x635474` | **INT_SREM** | `(unique, 0x51400, 4)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Signed integer remainder / modulo |
| 17 | `0x635478` | **INT_SREM** | `(unique, 0x51400, 4)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Signed integer remainder / modulo |
| 18 | `0x63547c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x51400, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x635480` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 20 | `0x635480` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x51400, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x635480` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x51400, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x635484` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x51400, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x635488` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 24 | `0x635488` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x51400, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x635488` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x51400, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x63548c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x635490` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 28 | `0x635494` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x635498` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000035, 4), (const, 0x6, 4)` | Integer addition |
| 30 | `0x63549c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x26500, 4), (const, 0x6, 4)` | Integer addition |
| 31 | `0x6354a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xb, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 32 | `0x6354a0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6354a0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6354a4` | **CBRANCH** | `` | `(ram, 0x6354dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6354ac` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x6354b0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40b8, 4), (const, 0x6, 4)` | Integer multiplication |
| 37 | `0x6354b0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x22f00, 4), (unique, 0x51200, 4)` | Integer addition |
| 38 | `0x6354b4` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 39 | `0x6354b8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x6354b8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6354b8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6354b8` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000029, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6354b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6354c8` | **CALL** | `` | `(ram, 0x635b20, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 45 | `0x6354c8` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6354c8` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 47 | `0x6354cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x6354d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000041, 4)` | Signed integer less-than (<) |
| 49 | `0x6354d8` | **CBRANCH** | `` | `(ram, 0x6354b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6354d8` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 51 | `0x6354dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x6354dc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6354e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000039, 4)` | Signed integer less-than (<) |
| 54 | `0x6354e4` | **CBRANCH** | `` | `(ram, 0x6354a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x635500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_SDIV | Signed integer division |
| INT_SREM | Signed integer remainder / modulo |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 62 | 502 | 440 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 151 | 317 | 166 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 133 | 317 | 184 |
| iVar2 | (unique, 0x51400, 4) | ? | — | 112 | 317 | 205 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 153 | 315 | 162 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 149 | 315 | 166 |
| iVar3 | (unique, 0x51400, 4) | ? | — | 117 | 315 | 198 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 77 | 582 | 505 |
| this | (register, 0x4000, 8) | ? | — | 201 | 654 | 453 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 82 | 584 | 502 |
| tileY | (unique, 0x10000029, 4) | ? | — | 160 | 581 | 421 |
| tileY | (unique, 0x10000035, 4) | ? | — | 160 | 581 | 421 |
| tileY | (unique, 0x10000076, 4) | ? | — | 581 | 657 | 76 |
| in_w1 | (unique, 0x1000006e, 4) | ? | — | 399 | 655 | 256 |
| in_w1 | (register, 0x4008, 4) | ? | — | 201 | 400 | 199 |
| in_w1 | (register, 0x4008, 4) | ? | — | 399 | 402 | 3 |
| in_w1 | (register, 0x4008, 4) | ? | — | 399 | 402 | 3 |
| in_w1 | (register, 0x4008, 4) | ? | — | 402 | 402 | 0 |
| extraout_w1 | (register, 0x4008, 4) | ? | — | 398 | 655 | 257 |
| uVar6 | (register, 0x4040, 4) | ? | — | 50 | 421 | 371 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 230 | 569 | 339 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 188 | 569 | 381 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 568 | 569 | 1 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 205 | 575 | 370 |
| iVar8 | (register, 0x40e0, 4) | ? | — | 205 | 575 | 370 |
| iVar8 | (register, 0x40e0, 4) | ? | — | 574 | 575 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x34700, 4) | 0x635480 | INT_SRIGHT@0x63548c |
| iVar3 | (unique, 0x34700, 4) | 0x635488 | INT_SRIGHT@0x635490 |
| tileY | (unique, 0x10000035, 4) | 0x6354b8 | INT_ADD@0x635498 |
| in_w1 | (register, 0x4008, 4) | 0x6354b8 | CALL@0x6354c8 |
| in_w1 | (register, 0x4008, 4) | 0x6354dc | MULTIEQUAL@0x6354a0 |
| in_w1 | (register, 0x4008, 4) | 0x6354a0 | MULTIEQUAL@0x6354b8, MULTIEQUAL@0x6354dc |
| iVar7 | (register, 0x40b8, 4) | 0x6354a0 | INT_MULT@0x6354b0, INT_ADD@0x6354dc |
| iVar8 | (register, 0x40e0, 4) | 0x6354b8 | INT_ADD@0x6354cc |

### SSA Def-Use Graph

Nodes: 26 | Edges: 66

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x635404 | — |
| block_1 | BlockNode | B1 | 0x635434 | — |
| block_2 | BlockNode | B2 | 0x635440 | — |
| block_3 | BlockNode | B3 | 0x635480 | — |
| block_4 | BlockNode | B4 | 0x635480 | — |
| block_5 | BlockNode | B5 | 0x635488 | — |
| block_6 | BlockNode | B6 | 0x635488 | — |
| block_7 | BlockNode | B7 | 0x6354a0 | — |
| block_8 | BlockNode | B8 | 0x6354a8 | — |
| block_9 | BlockNode | B9 | 0x6354b8 | — |
| block_10 | BlockNode | B10 | 0x6354dc | — |
| block_11 | BlockNode | B11 | 0x6354e8 | — |
| stmt_0 | StmtNode | load | 0x635424 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x635424 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x635428 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x635428 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63542c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0xb, 4), (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x63542c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x635430 | 6 |
| expr_13 | ExprNode | None (ram, 0x6354e8, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | load | 0x635434 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x635434 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x635438 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (register, 0x40b0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x635438 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x63543c | 11 |
| expr_23 | ExprNode | None (ram, 0x6354e8, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x635444 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63544c | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0x6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x635460 | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 4) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63546c | 15 |
| expr_31 | ExprNode | (unique, 0x10000041, 4) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x635474 | 16 |
| expr_33 | ExprNode | (unique, 0x51400, 4) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x635478 | 17 |
| expr_35 | ExprNode | (unique, 0x51400, 4) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63547c | 18 |
| expr_37 | ExprNode | (register, 0x107, 1) (unique, 0x51400, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x635480 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x635480 | 20 |
| expr_41 | ExprNode | (unique, 0x34700, 4) (unique, 0x51400, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x635480 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x51400, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x635484 | 22 |
| expr_45 | ExprNode | (register, 0x107, 1) (unique, 0x51400, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x635488 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x635488 | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x51400, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x635488 | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (unique, 0x51400, 4), (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63548c | 26 |
| expr_53 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x635490 | 27 |
| expr_55 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x635494 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x635498 | 29 |
| expr_59 | ExprNode | (unique, 0x10000029, 4) (unique, 0x10000035, 4), (const, 0x6, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63549c | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (unique, 0x26500, 4), (const, 0x6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6354a0 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (const, 0xb, 1), (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6354a0 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6354a0 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6354a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x6354dc, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6354ac | 35 |
| expr_71 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6354b0 | 36 |
| expr_73 | ExprNode | (unique, 0x51200, 4) (register, 0x40b8, 4), (const, 0x6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6354b0 | 37 |
| expr_75 | ExprNode | (unique, 0x51400, 4) (unique, 0x22f00, 4), (unique, 0x51200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6354b4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000076, 4) (unique, 0x26500, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6354b8 | 39 |
| expr_79 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6354b8 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x1000006e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6354b8 | 41 |
| expr_83 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6354b8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000035, 4) (unique, 0x10000076, 4), (unique, 0x10000029, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6354b8 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6354c8 | 44 |
| expr_89 | ExprNode | None (ram, 0x635b20, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_90 | StmtNode | assignment | 0x6354c8 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4), (const, 0xc9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6354c8 | 46 |
| expr_93 | ExprNode | (register, 0x4020, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6354cc | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6354d8 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000041, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6354d8 | 49 |
| expr_99 | ExprNode | None (ram, 0x6354b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6354d8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006e, 4) (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6354dc | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6354dc | 52 |
| expr_105 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x1000006e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6354e4 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000039, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6354e4 | 54 |
| expr_109 | ExprNode | None (ram, 0x6354a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | return | 0x635500 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x635424 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x635424 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x635428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x635428 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 4 | 0x63542c | (register, 0x105, 1) = int_less((const, 0xb, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0xb, 4), (register, 0x4040, 4) | inferred |
| 5 | 0x63542c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x635430 | if ((register, 0x105, 1)) goto (ram, 0x6354e8, 1) |  | (ram, 0x6354e8, 1), (register, 0x105, 1) | inferred |
| 7 | 0x635434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x635434 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 9 | 0x635438 | (register, 0x105, 1) = int_less((const, 0x6, 4), (register, 0x40b0, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (register, 0x40b0, 4) | inferred |
| 10 | 0x635438 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x63543c | if ((register, 0x105, 1)) goto (ram, 0x6354e8, 1) |  | (ram, 0x6354e8, 1), (register, 0x105, 1) | inferred |
| 12 | 0x635444 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x6, 4) | exact |
| 13 | 0x63544c | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x6, 4) | exact |
| 14 | 0x635460 | (unique, 0x10000039, 4) = int_sdiv((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x10000039, 4) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 15 | 0x63546c | (unique, 0x10000041, 4) = int_sdiv((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x10000041, 4) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 16 | 0x635474 | (unique, 0x51400, 4) = int_srem((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x51400, 4) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 17 | 0x635478 | (unique, 0x51400, 4) = int_srem((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x51400, 4) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 18 | 0x63547c | (register, 0x107, 1) = int_sless((unique, 0x51400, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x51400, 4), (const, 0x0, 4) | inferred |
| 19 | 0x635480 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 20 | 0x635480 | (unique, 0x34700, 4) = (unique, 0x51400, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x51400, 4), (const, 0x1, 4) | exact |
| 21 | 0x635480 | (unique, 0x34700, 4) = phi((unique, 0x51400, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x51400, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x635484 | (register, 0x107, 1) = int_sless((unique, 0x51400, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x51400, 4), (const, 0x0, 4) | inferred |
| 23 | 0x635488 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 24 | 0x635488 | (unique, 0x34700, 4) = (unique, 0x51400, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x51400, 4), (const, 0x1, 4) | exact |
| 25 | 0x635488 | (unique, 0x34700, 4) = phi((unique, 0x51400, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x51400, 4), (unique, 0x34700, 4) | inferred |
| 26 | 0x63548c | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 27 | 0x635490 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 28 | 0x635494 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x635498 | (unique, 0x10000029, 4) = (unique, 0x10000035, 4) + (const, 0x6, 4) | (unique, 0x10000029, 4) | (unique, 0x10000035, 4), (const, 0x6, 4) | exact |
| 30 | 0x63549c | (unique, 0x22f00, 4) = (unique, 0x26500, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x26500, 4), (const, 0x6, 4) | exact |
| 31 | 0x6354a0 | (register, 0x105, 1) = int_less((const, 0xb, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xb, 1), (unique, 0x4a100, 1) | inferred |
| 32 | 0x6354a0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x6354a0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x6354a4 | if ((register, 0x105, 1)) goto (ram, 0x6354dc, 1) |  | (ram, 0x6354dc, 1), (register, 0x105, 1) | inferred |
| 35 | 0x6354ac | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x6354b0 | (unique, 0x51200, 4) = int_mult((register, 0x40b8, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (register, 0x40b8, 4), (const, 0x6, 4) | inferred |
| 37 | 0x6354b0 | (unique, 0x51400, 4) = (unique, 0x22f00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x22f00, 4), (unique, 0x51200, 4) | exact |
| 38 | 0x6354b4 | (unique, 0x10000076, 4) = copy((unique, 0x26500, 4)) | (unique, 0x10000076, 4) | (unique, 0x26500, 4) | inferred |
| 39 | 0x6354b8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x6354b8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x1000006e, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x1000006e, 4) | inferred |
| 41 | 0x6354b8 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 42 | 0x6354b8 | (unique, 0x10000035, 4) = phi((unique, 0x10000076, 4), (unique, 0x10000029, 4)) | (unique, 0x10000035, 4) | (unique, 0x10000076, 4), (unique, 0x10000029, 4) | inferred |
| 43 | 0x6354b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 44 | 0x6354c8 | (ram, 0x635b20, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x51400, 4), (unique, 0x10000029, 4), (register, 0x4020, 4)) |  | (ram, 0x635b20, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 45 | 0x6354c8 | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0xc9, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0xc9, 4) | inferred |
| 46 | 0x6354c8 | (register, 0x4020, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4020, 4) | (unique, 0x4ab00, 1) | inferred |
| 47 | 0x6354cc | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 48 | 0x6354d8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000041, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000041, 4) | inferred |
| 49 | 0x6354d8 | if ((unique, 0x2400, 1)) goto (ram, 0x6354b8, 1) |  | (ram, 0x6354b8, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x6354d8 | (unique, 0x1000006e, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000006e, 4) | (register, 0x4008, 4) | inferred |
| 51 | 0x6354dc | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 52 | 0x6354dc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x1000006e, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x1000006e, 4) | inferred |
| 53 | 0x6354e4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000039, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000039, 4) | inferred |
| 54 | 0x6354e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6354a0, 1) |  | (ram, 0x6354a0, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x635500 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x635404\n0x635430"]
    BB1["Block 1\n0x635434\n0x63543c"]
    BB2["Block 2\n0x635440\n0x635480"]
    BB3["Block 3\n0x635480\n0x635480"]
    BB4["Block 4\n0x635480\n0x635488"]
    BB5["Block 5\n0x635488\n0x635488"]
    BB6["Block 6\n0x635488\n0x63549c"]
    BB7["Block 7\n0x6354a0\n0x6354a4"]
    BB8["Block 8\n0x6354a8\n0x6354b4"]
    BB9["Block 9\n0x6354b8\n0x6354d8"]
    BB10["Block 10\n0x6354dc\n0x6354e4"]
    BB11["Block 11\n0x6354e8\n0x635500"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635404 | 0x635430 | 0 | 2 |
| 1 | 0x635434 | 0x63543c | 1 | 2 |
| 2 | 0x635440 | 0x635480 | 1 | 2 |
| 3 | 0x635480 | 0x635480 | 1 | 1 |
| 4 | 0x635480 | 0x635488 | 2 | 2 |
| 5 | 0x635488 | 0x635488 | 1 | 1 |
| 6 | 0x635488 | 0x63549c | 2 | 1 |
| 7 | 0x6354a0 | 0x6354a4 | 2 | 2 |
| 8 | 0x6354a8 | 0x6354b4 | 1 | 1 |
| 9 | 0x6354b8 | 0x6354d8 | 2 | 2 |
| 10 | 0x6354dc | 0x6354e4 | 2 | 2 |
| 11 | 0x6354e8 | 0x635500 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x635404\n0x635433"]
    BB1["Block 1\n0x635434\n0x63543f"]
    BB2["Block 2\n0x635440\n0x63549f"]
    BB3["Block 3\n0x6354a0\n0x6354a7"]
    BB4["Block 4\n0x6354a8\n0x6354b7"]
    BB5["Block 5\n0x6354b8\n0x6354db"]
    BB6["Block 6\n0x6354dc\n0x6354e7"]
    BB7["Block 7\n0x6354e8\n0x635503"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x635404 | 0x635433 | 12 |
| 1 | 0x635434 | 0x63543f | 3 |
| 2 | 0x635440 | 0x63549f | 24 |
| 3 | 0x6354a0 | 0x6354a7 | 2 |
| 4 | 0x6354a8 | 0x6354b7 | 4 |
| 5 | 0x6354b8 | 0x6354db | 9 |
| 6 | 0x6354dc | 0x6354e7 | 3 |
| 7 | 0x6354e8 | 0x635503 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x635b20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Office_FurnishCenter["Office_FurnishCenter"]
    Office_PlaceDeskQuad_callee["Office_PlaceDeskQuad"]
    Office_FurnishCenter -->|"call"| Office_PlaceDeskQuad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Office_PlaceDeskQuad` | `Interior_c` | `0x635b20` | `0x6354c8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a8d8` | — | — | INDIRECTION | No | Yes |
| `0x8d8d08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | Interior_c::Office_FurnishCenter | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

