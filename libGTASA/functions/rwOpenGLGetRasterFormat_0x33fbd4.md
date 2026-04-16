# Function: `_rwOpenGLGetRasterFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33fbd4` |
| **Signature** | `RwBool _rwOpenGLGetRasterFormat(void * inOut, void * ras, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x33fbd4` .. `0x33fcff` |

## Function Metadata

**Comment:**

baintogl.cpp:1019
DWARF DIE: 1693c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33fbd4
 * Signature: RwBool _rwOpenGLGetRasterFormat(void * inOut, void * ras, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: _rwOpenGLGetEngineZBufferDepth @ 0x320f50 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: void * | void
 */

/* baintogl.cpp:1019
   DWARF DIE: 1693c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLGetRasterFormat(void *inOut,void *ras,RwInt32 flags)

{
  uint uVar1;
  RwInt32 RVar2;
  byte bVar3;
  RwError local_28;
  
                    /* Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwInt32 format@[???] */
  uVar1 = flags & 0xff00;
  bVar3 = (byte)(uVar1 >> 8);
  *(char *)((long)ras + 0x2c) = (char)(flags & 7U);
  *(byte *)((long)ras + 0x2d) = (byte)flags & 0xf8;
  switch(flags & 7U) {
  case 0:
  case 2:
  case 5:
    bVar3 = 5;
    RVar2 = 0x20;
    if ((uVar1 != 0) && (uVar1 != 0x500)) {
LAB_0033fc2c:
      local_28.pluginID = 0;
      local_28.errorCode = _rwerror(-0x7ffffff3);
      RwErrorSet(&local_28);
      return 0;
    }
    break;
  case 1:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32 zdepth@[???] */
    RVar2 = _rwOpenGLGetEngineZBufferDepth();
    if (uVar1 == 0) {
      if (RVar2 != 0x10) {
        if (RVar2 == 0x20) {
          bVar3 = 9;
        }
        else {
          if (RVar2 != 0x18) goto LAB_0033fc2c;
          bVar3 = 8;
        }
        break;
      }
    }
    else if ((uVar1 != 0x700) || (RVar2 != 0x10)) goto LAB_0033fc2c;
    bVar3 = 7;
    break;
  default:
    goto switchD_0033fc14_caseD_3;
  case 4:
    if ((flags & 0xf00U) == 0) {
      bVar3 = bVar3 | 5;
      RVar2 = 0x20;
    }
    else if ((flags & 0x600U) == 0) {
      if ((flags & 0x500U) == 0) goto LAB_0033fc2c;
      RVar2 = 0x20;
    }
    else {
      RVar2 = 0x18;
    }
  }
  *(RwInt32 *)((long)ras + 0x20) = RVar2;
switchD_0033fc14_caseD_3:
  *(byte *)((long)ras + 0x2e) = bVar3;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33fbe4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x7, 4)` | Bitwise AND |
| 1 | `0x33fbec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xff00, 4)` | Bitwise AND |
| 2 | `0x33fbec` | **SUBPIECE** | `(unique, 0x24301, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x33fbec` | **INT_RIGHT** | `(unique, 0x10000053, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x33fbf0` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x1000003f, 1), (const, 0xf8, 1)` | Bitwise AND |
| 5 | `0x33fbf8` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000057, 8), (const, 0x2c, 8)` | Integer addition |
| 6 | `0x33fbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 7 | `0x33fbf8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x33fbf8` | **CAST** | `(unique, 0x10000057, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x33fbf8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 10 | `0x33fbfc` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x2d, 8)` | Integer addition |
| 11 | `0x33fbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 12 | `0x33fbfc` | **SUBPIECE** | `(unique, 0x1000003f, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x33fbfc` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x33fbfc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 15 | `0x33fc14` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 16 | `0x33fc18` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 17 | `0x33fc1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 18 | `0x33fc20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x33fc20` | **CBRANCH** | `` | `(ram, 0x33fcdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x33fc24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| 21 | `0x33fc28` | **CBRANCH** | `` | `(ram, 0x33fcdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x33fc34` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x33fc38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 24 | `0x33fc38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x33fc40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x33fc44` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x33fc44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x33fc44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x33fc50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320f50, 8)` | Direct function call |
| 30 | `0x33fc54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x33fc54` | **CBRANCH** | `` | `(ram, 0x33fc88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x33fc58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x700, 4)` | Integer inequality comparison (!=) |
| 33 | `0x33fc5c` | **CBRANCH** | `` | `(ram, 0x33fc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x33fc60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 35 | `0x33fc64` | **CBRANCH** | `` | `(ram, 0x33fca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x33fc6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xf00, 4)` | Bitwise AND |
| 37 | `0x33fc70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x33fc70` | **CBRANCH** | `` | `(ram, 0x33fcb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x33fc74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x600, 4)` | Bitwise AND |
| 40 | `0x33fc78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x33fc78` | **CBRANCH** | `` | `(ram, 0x33fcc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x33fc7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 43 | `0x33fc84` | **BRANCH** | `` | `(ram, 0x33fcdc, 1)` | Unconditional jump to target address |
| 44 | `0x33fc88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 45 | `0x33fc8c` | **CBRANCH** | `` | `(ram, 0x33fca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x33fc90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 47 | `0x33fc94` | **CBRANCH** | `` | `(ram, 0x33fcd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x33fc98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| 49 | `0x33fc9c` | **CBRANCH** | `` | `(ram, 0x33fc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x33fca0` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 51 | `0x33fca4` | **BRANCH** | `` | `(ram, 0x33fcdc, 1)` | Unconditional jump to target address |
| 52 | `0x33fca8` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 53 | `0x33fcac` | **BRANCH** | `` | `(ram, 0x33fcdc, 1)` | Unconditional jump to target address |
| 54 | `0x33fcb4` | **INT_OR** | `(unique, 0x5a101, 1)` | `(unique, 0x24301, 1), (const, 0x5, 1)` | Bitwise OR |
| 55 | `0x33fcb8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 56 | `0x33fcbc` | **BRANCH** | `` | `(ram, 0x33fcdc, 1)` | Unconditional jump to target address |
| 57 | `0x33fcc4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0x500, 4)` | Bitwise AND |
| 58 | `0x33fcc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x33fcc8` | **CBRANCH** | `` | `(ram, 0x33fc2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x33fccc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 61 | `0x33fcd4` | **BRANCH** | `` | `(ram, 0x33fcdc, 1)` | Unconditional jump to target address |
| 62 | `0x33fcd8` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 63 | `0x33fcdc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x33fcdc` | **MULTIEQUAL** | `(register, 0x4041, 1)` | `(register, 0x4041, 1), (register, 0x4041, 1), (unique, 0x24301, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x33fce0` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x20, 8)` | Integer addition |
| 66 | `0x33fce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 67 | `0x33fce0` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x33fce0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 69 | `0x33fce4` | **MULTIEQUAL** | `(register, 0x40a1, 1)` | `(unique, 0x24301, 1), (register, 0x4041, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x33fcec` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x2e, 8)` | Integer addition |
| 71 | `0x33fcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a1, 1)` | Store value to memory address |
| 72 | `0x33fcec` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x33fcec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 74 | `0x33fcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 75 | `0x33fcfc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 76 | `0x33fcfc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x33fcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x24301, 1) | ? | — | 159 | 565 | 406 |
| bVar3 | (unique, 0x5a101, 1) | ? | — | 159 | 565 | 406 |
| bVar3 | (register, 0x4041, 1) | ? | — | 559 | 565 | 6 |
| bVar3 | (register, 0x4041, 1) | ? | — | 560 | 565 | 5 |
| bVar3 | (register, 0x4041, 1) | ? | — | 562 | 565 | 3 |
| bVar3 | (register, 0x4041, 1) | ? | — | 563 | 565 | 2 |
| bVar3 | (register, 0x4041, 1) | ? | — | 564 | 565 | 1 |
| bVar3 | (register, 0x40a1, 1) | ? | — | 74 | 559 | 485 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 23 | 575 | 552 |
| RVar2 | (register, 0x4000, 4) | ? | — | 136 | 485 | 349 |
| RVar2 | (register, 0x4000, 4) | ? | — | 485 | 489 | 4 |
| RVar2 | (register, 0x4000, 4) | ? | — | 485 | 488 | 3 |
| RVar2 | (register, 0x4000, 4) | ? | — | 485 | 487 | 2 |
| RVar2 | (register, 0x4000, 4) | ? | — | 485 | 486 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 164 | 485 | 321 |
| local_28 | (register, 0x4000, 4) | ? | — | 119 | 519 | 400 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 519 | 519 | 0 |
| inOut | (register, 0x4000, 8) | ? | — | — | — | — |
| ras | (register, 0x4008, 8) | ? | — | 576 | 582 | 6 |
| flags | (register, 0x4010, 4) | ? | — | 20 | 508 | 488 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inOut | void * | 1 |
| ras | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4041, 1) | 0x33fcdc | MULTIEQUAL@0x33fce4 |
| bVar3 | (register, 0x40a1, 1) | 0x33fce4 | STORE@0x33fcec |
| RVar2 | (register, 0x4000, 4) | 0x33fcdc | STORE@0x33fce0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 58

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33fbd4 | — |
| block_1 | BlockNode | B1 | 0x33fc6c | — |
| block_2 | BlockNode | B2 | 0x33fcb0 | — |
| block_3 | BlockNode | B3 | 0x33fc74 | — |
| block_4 | BlockNode | B4 | 0x33fcc0 | — |
| block_5 | BlockNode | B5 | 0x33fccc | — |
| block_6 | BlockNode | B6 | 0x33fc7c | — |
| block_7 | BlockNode | B7 | 0x33fc50 | — |
| block_8 | BlockNode | B8 | 0x33fc58 | — |
| block_9 | BlockNode | B9 | 0x33fc60 | — |
| block_10 | BlockNode | B10 | 0x33fc88 | — |
| block_11 | BlockNode | B11 | 0x33fc90 | — |
| block_12 | BlockNode | B12 | 0x33fcd8 | — |
| block_13 | BlockNode | B13 | 0x33fc98 | — |
| block_14 | BlockNode | B14 | 0x33fca0 | — |
| block_15 | BlockNode | B15 | 0x33fca8 | — |
| block_16 | BlockNode | B16 | 0x33fc18 | — |
| block_17 | BlockNode | B17 | 0x33fc24 | — |
| block_18 | BlockNode | B18 | 0x33fc2c | — |
| block_19 | BlockNode | B19 | 0x33fcdc | — |
| block_20 | BlockNode | B20 | 0x33fce4 | — |
| stmt_0 | StmtNode | assignment | 0x33fbe4 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x33fbec | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xff00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33fbec | 2 |
| expr_5 | ExprNode | (unique, 0x24301, 1) (unique, 0x10000053, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33fbec | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33fbf0 | 4 |
| expr_9 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003f, 1), (const, 0xf8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x33fbf8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000057, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x33fbf8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x33fbf8 | 7 |
| expr_15 | ExprNode | (unique, 0x74700, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33fbf8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33fbf8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33fbfc | 10 |
| expr_21 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x2d, 8) | — | — |
| stmt_22 | StmtNode | store | 0x33fbfc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x33fbfc | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33fbfc | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33fbfc | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x33fc14 | 15 |
| expr_31 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33fc18 | 16 |
| expr_33 | ExprNode | (register, 0x4041, 1) (const, 0x5, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x33fc1c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33fc20 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x33fc20 | 19 |
| expr_39 | ExprNode | None (ram, 0x33fcdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x33fc24 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x500, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x33fc28 | 21 |
| expr_43 | ExprNode | None (ram, 0x33fcdc, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x33fc34 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x33fc38 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000000d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33fc38 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x77, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33fc40 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x33fc44 | 26 |
| expr_53 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33fc44 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33fc44 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x82, 4) | — | — |
| stmt_58 | StmtNode | call | 0x33fc50 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x320f50, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33fc54 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x33fc54 | 31 |
| expr_63 | ExprNode | None (ram, 0x33fc88, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x33fc58 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x700, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x33fc5c | 33 |
| expr_67 | ExprNode | None (ram, 0x33fc2c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x33fc60 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x33fc64 | 35 |
| expr_71 | ExprNode | None (ram, 0x33fca8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x33fc6c | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xf00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33fc70 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x33fc70 | 38 |
| expr_77 | ExprNode | None (ram, 0x33fcb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x33fc74 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x600, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33fc78 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x33fc78 | 41 |
| expr_83 | ExprNode | None (ram, 0x33fcc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x33fc7c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0x18, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x33fc84 | 43 |
| expr_87 | ExprNode | None (ram, 0x33fcdc, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x33fc88 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x33fc8c | 45 |
| expr_91 | ExprNode | None (ram, 0x33fca8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x33fc90 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x33fc94 | 47 |
| expr_95 | ExprNode | None (ram, 0x33fcd8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x33fc98 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x18, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x33fc9c | 49 |
| expr_99 | ExprNode | None (ram, 0x33fc2c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x33fca0 | 50 |
| expr_101 | ExprNode | (register, 0x4041, 1) (const, 0x8, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x33fca4 | 51 |
| expr_103 | ExprNode | None (ram, 0x33fcdc, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x33fca8 | 52 |
| expr_105 | ExprNode | (register, 0x4041, 1) (const, 0x7, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x33fcac | 53 |
| expr_107 | ExprNode | None (ram, 0x33fcdc, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x33fcb4 | 54 |
| expr_109 | ExprNode | (unique, 0x5a101, 1) (unique, 0x24301, 1), (const, 0x5, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x33fcb8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x20, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x33fcbc | 56 |
| expr_113 | ExprNode | None (ram, 0x33fcdc, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x33fcc4 | 57 |
| expr_115 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (const, 0x500, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33fcc8 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x33fcc8 | 59 |
| expr_119 | ExprNode | None (ram, 0x33fc2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x33fccc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (const, 0x20, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x33fcd4 | 61 |
| expr_123 | ExprNode | None (ram, 0x33fcdc, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x33fcd8 | 62 |
| expr_125 | ExprNode | (register, 0x4041, 1) (const, 0x9, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x33fcdc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x33fcdc | 64 |
| expr_129 | ExprNode | (register, 0x4041, 1) (register, 0x4041, 1), (register, 0x4041, 1), (unique, ... | — | — |
| stmt_130 | StmtNode | assignment | 0x33fce0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | store | 0x33fce0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33fce0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33fce0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33fce4 | 69 |
| expr_139 | ExprNode | (register, 0x40a1, 1) (unique, 0x24301, 1), (register, 0x4041, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x33fcec | 70 |
| expr_141 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x2e, 8) | — | — |
| stmt_142 | StmtNode | store | 0x33fcec | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x33fcec | 72 |
| expr_145 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33fcec | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_148 | StmtNode | return | 0x33fcfc | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33fcfc | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33fcfc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | return | 0x33fcfc | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33fbe4 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x7, 4) | inferred |
| 1 | 0x33fbec | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xff00, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xff00, 4) | inferred |
| 2 | 0x33fbec | (unique, 0x24301, 1) = subpiece((unique, 0x10000053, 4), (const, 0x0, 4)) | (unique, 0x24301, 1) | (unique, 0x10000053, 4), (const, 0x0, 4) | inferred |
| 3 | 0x33fbec | (unique, 0x10000053, 4) = int_right((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x10000053, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 4 | 0x33fbf0 | (unique, 0x74700, 1) = int_and((unique, 0x1000003f, 1), (const, 0xf8, 1)) | (unique, 0x74700, 1) | (unique, 0x1000003f, 1), (const, 0xf8, 1) | inferred |
| 5 | 0x33fbf8 | (unique, 0x1000005f, 8) = (unique, 0x10000057, 8) + (const, 0x2c, 8) | (unique, 0x1000005f, 8) | (unique, 0x10000057, 8), (const, 0x2c, 8) | exact |
| 6 | 0x33fbf8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 7 | 0x33fbf8 | (unique, 0x74700, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 8 | 0x33fbf8 | (unique, 0x10000057, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000057, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x33fbf8 | (unique, 0xbc00, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005f, 8) | inferred |
| 10 | 0x33fbfc | (unique, 0x1000006f, 8) = (unique, 0x10000067, 8) + (const, 0x2d, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x2d, 8) | exact |
| 11 | 0x33fbfc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 12 | 0x33fbfc | (unique, 0x1000003f, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x1000003f, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 13 | 0x33fbfc | (unique, 0x10000067, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x33fbfc | (unique, 0xbc00, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8) | inferred |
| 15 | 0x33fc14 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 16 | 0x33fc18 | (register, 0x4041, 1) = copy((const, 0x5, 1)) | (register, 0x4041, 1) | (const, 0x5, 1) | inferred |
| 17 | 0x33fc1c | (register, 0x4000, 4) = copy((const, 0x20, 4)) | (register, 0x4000, 4) | (const, 0x20, 4) | inferred |
| 18 | 0x33fc20 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 19 | 0x33fc20 | if ((unique, 0x31500, 1)) goto (ram, 0x33fcdc, 1) |  | (ram, 0x33fcdc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x33fc24 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x500, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x500, 4) | inferred |
| 21 | 0x33fc28 | if ((register, 0x108, 1)) goto (ram, 0x33fcdc, 1) |  | (ram, 0x33fcdc, 1), (register, 0x108, 1) | inferred |
| 22 | 0x33fc34 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x33fc38 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 24 | 0x33fc38 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x77, 4) | inferred |
| 25 | 0x33fc40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 26 | 0x33fc44 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x33fc44 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | inferred |
| 28 | 0x33fc44 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x82, 4) | inferred |
| 29 | 0x33fc50 | (register, 0x4000, 4) = (ram, 0x320f50, 8)() | (register, 0x4000, 4) | (ram, 0x320f50, 8) | inferred |
| 30 | 0x33fc54 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 31 | 0x33fc54 | if ((unique, 0x31500, 1)) goto (ram, 0x33fc88, 1) |  | (ram, 0x33fc88, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x33fc58 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x700, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x700, 4) | inferred |
| 33 | 0x33fc5c | if ((register, 0x108, 1)) goto (ram, 0x33fc2c, 1) |  | (ram, 0x33fc2c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x33fc60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 35 | 0x33fc64 | if ((register, 0x108, 1)) goto (ram, 0x33fca8, 1) |  | (ram, 0x33fca8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x33fc6c | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xf00, 4) | inferred |
| 37 | 0x33fc70 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 38 | 0x33fc70 | if ((unique, 0x31500, 1)) goto (ram, 0x33fcb0, 1) |  | (ram, 0x33fcb0, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x33fc74 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x600, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x600, 4) | inferred |
| 40 | 0x33fc78 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 41 | 0x33fc78 | if ((unique, 0x31500, 1)) goto (ram, 0x33fcc0, 1) |  | (ram, 0x33fcc0, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x33fc7c | (register, 0x4000, 4) = copy((const, 0x18, 4)) | (register, 0x4000, 4) | (const, 0x18, 4) | inferred |
| 43 | 0x33fc84 | branch((ram, 0x33fcdc, 1)) |  | (ram, 0x33fcdc, 1) | inferred |
| 44 | 0x33fc88 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 45 | 0x33fc8c | if ((register, 0x108, 1)) goto (ram, 0x33fca8, 1) |  | (ram, 0x33fca8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x33fc90 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 47 | 0x33fc94 | if ((register, 0x108, 1)) goto (ram, 0x33fcd8, 1) |  | (ram, 0x33fcd8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x33fc98 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x18, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 49 | 0x33fc9c | if ((register, 0x108, 1)) goto (ram, 0x33fc2c, 1) |  | (ram, 0x33fc2c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x33fca0 | (register, 0x4041, 1) = copy((const, 0x8, 1)) | (register, 0x4041, 1) | (const, 0x8, 1) | inferred |
| 51 | 0x33fca4 | branch((ram, 0x33fcdc, 1)) |  | (ram, 0x33fcdc, 1) | inferred |
| 52 | 0x33fca8 | (register, 0x4041, 1) = copy((const, 0x7, 1)) | (register, 0x4041, 1) | (const, 0x7, 1) | inferred |
| 53 | 0x33fcac | branch((ram, 0x33fcdc, 1)) |  | (ram, 0x33fcdc, 1) | inferred |
| 54 | 0x33fcb4 | (unique, 0x5a101, 1) = int_or((unique, 0x24301, 1), (const, 0x5, 1)) | (unique, 0x5a101, 1) | (unique, 0x24301, 1), (const, 0x5, 1) | inferred |
| 55 | 0x33fcb8 | (register, 0x4000, 4) = copy((const, 0x20, 4)) | (register, 0x4000, 4) | (const, 0x20, 4) | inferred |
| 56 | 0x33fcbc | branch((ram, 0x33fcdc, 1)) |  | (ram, 0x33fcdc, 1) | inferred |
| 57 | 0x33fcc4 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0x500, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0x500, 4) | inferred |
| 58 | 0x33fcc8 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 59 | 0x33fcc8 | if ((unique, 0x31500, 1)) goto (ram, 0x33fc2c, 1) |  | (ram, 0x33fc2c, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x33fccc | (register, 0x4000, 4) = copy((const, 0x20, 4)) | (register, 0x4000, 4) | (const, 0x20, 4) | inferred |
| 61 | 0x33fcd4 | branch((ram, 0x33fcdc, 1)) |  | (ram, 0x33fcdc, 1) | inferred |
| 62 | 0x33fcd8 | (register, 0x4041, 1) = copy((const, 0x9, 1)) | (register, 0x4041, 1) | (const, 0x9, 1) | inferred |
| 63 | 0x33fcdc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 64 | 0x33fcdc | (register, 0x4041, 1) = phi((register, 0x4041, 1), (register, 0x4041, 1), (unique, 0x24301, 1), (unique, 0x24301, 1), (unique, 0x5a101, 1), (register, 0x4041, 1), (register, 0x4041, 1), (register, 0x4041, 1)) | (register, 0x4041, 1) | (register, 0x4041, 1), (register, 0x4041, 1), (unique, 0x24301, 1),... | inferred |
| 65 | 0x33fce0 | (unique, 0x1000007f, 8) = (unique, 0x10000077, 8) + (const, 0x20, 8) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x20, 8) | exact |
| 66 | 0x33fce0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 67 | 0x33fce0 | (unique, 0x10000077, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x33fce0 | (unique, 0xc000, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8) | inferred |
| 69 | 0x33fce4 | (register, 0x40a1, 1) = phi((unique, 0x24301, 1), (register, 0x4041, 1)) | (register, 0x40a1, 1) | (unique, 0x24301, 1), (register, 0x4041, 1) | inferred |
| 70 | 0x33fcec | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (const, 0x2e, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x2e, 8) | exact |
| 71 | 0x33fcec | *((unique, 0xbc00, 8)) = (register, 0x40a1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a1, 1) | exact |
| 72 | 0x33fcec | (unique, 0x10000087, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x33fcec | (unique, 0xbc00, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8) | inferred |
| 74 | 0x33fcfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x33fcfc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 76 | 0x33fcfc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x33fcfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x33fbd4\n0x33fc14"]
    BB1["Block 1\n0x33fc6c\n0x33fc70"]
    BB2["Block 2\n0x33fcb0\n0x33fcbc"]
    BB3["Block 3\n0x33fc74\n0x33fc78"]
    BB4["Block 4\n0x33fcc0\n0x33fcc8"]
    BB5["Block 5\n0x33fccc\n0x33fcd4"]
    BB6["Block 6\n0x33fc7c\n0x33fc84"]
    BB7["Block 7\n0x33fc50\n0x33fc54"]
    BB8["Block 8\n0x33fc58\n0x33fc5c"]
    BB9["Block 9\n0x33fc60\n0x33fc64"]
    BB10["Block 10\n0x33fc88\n0x33fc8c"]
    BB11["Block 11\n0x33fc90\n0x33fc94"]
    BB12["Block 12\n0x33fcd8\n0x33fcd8"]
    BB13["Block 13\n0x33fc98\n0x33fc9c"]
    BB14["Block 14\n0x33fca0\n0x33fca4"]
    BB15["Block 15\n0x33fca8\n0x33fcac"]
    BB16["Block 16\n0x33fc18\n0x33fc20"]
    BB17["Block 17\n0x33fc24\n0x33fc28"]
    BB18["Block 18\n0x33fc2c\n0x33fcfc"]
    BB19["Block 19\n0x33fcdc\n0x33fce0"]
    BB20["Block 20\n0x33fce4\n0x33fcfc"]
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33fbd4 | 0x33fc14 | 0 | 4 |
| 1 | 0x33fc6c | 0x33fc70 | 1 | 2 |
| 2 | 0x33fcb0 | 0x33fcbc | 1 | 1 |
| 3 | 0x33fc74 | 0x33fc78 | 1 | 2 |
| 4 | 0x33fcc0 | 0x33fcc8 | 1 | 2 |
| 5 | 0x33fccc | 0x33fcd4 | 1 | 1 |
| 6 | 0x33fc7c | 0x33fc84 | 1 | 1 |
| 7 | 0x33fc50 | 0x33fc54 | 1 | 2 |
| 8 | 0x33fc58 | 0x33fc5c | 1 | 2 |
| 9 | 0x33fc60 | 0x33fc64 | 1 | 2 |
| 10 | 0x33fc88 | 0x33fc8c | 1 | 2 |
| 11 | 0x33fc90 | 0x33fc94 | 1 | 2 |
| 12 | 0x33fcd8 | 0x33fcd8 | 1 | 1 |
| 13 | 0x33fc98 | 0x33fc9c | 1 | 2 |
| 14 | 0x33fca0 | 0x33fca4 | 1 | 1 |
| 15 | 0x33fca8 | 0x33fcac | 2 | 1 |
| 16 | 0x33fc18 | 0x33fc20 | 1 | 2 |
| 17 | 0x33fc24 | 0x33fc28 | 1 | 2 |
| 18 | 0x33fc2c | 0x33fcfc | 5 | 0 |
| 19 | 0x33fcdc | 0x33fce0 | 8 | 1 |
| 20 | 0x33fce4 | 0x33fcfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x33fbd4\n0x33fc03"]
    BB1["Block 1\n0x33fc04\n0x33fc13"]
    BB2["Block 2\n0x33fc14\n0x33fc17"]
    BB3["Block 3\n0x33fc18\n0x33fc23"]
    BB4["Block 4\n0x33fc24\n0x33fc2b"]
    BB5["Block 5\n0x33fc2c\n0x33fc4f"]
    BB6["Block 6\n0x33fc50\n0x33fc57"]
    BB7["Block 7\n0x33fc58\n0x33fc5f"]
    BB8["Block 8\n0x33fc60\n0x33fc67"]
    BB9["Block 9\n0x33fc68\n0x33fc6b"]
    BB10["Block 10\n0x33fc6c\n0x33fc73"]
    BB11["Block 11\n0x33fc74\n0x33fc7b"]
    BB12["Block 12\n0x33fc7c\n0x33fc87"]
    BB13["Block 13\n0x33fc88\n0x33fc8f"]
    BB14["Block 14\n0x33fc90\n0x33fc97"]
    BB15["Block 15\n0x33fc98\n0x33fc9f"]
    BB16["Block 16\n0x33fca0\n0x33fca7"]
    BB17["Block 17\n0x33fca8\n0x33fcaf"]
    BB18["Block 18\n0x33fcb0\n0x33fcbf"]
    BB19["Block 19\n0x33fcc0\n0x33fccb"]
    BB20["Block 20\n0x33fccc\n0x33fcd7"]
    BB21["Block 21\n0x33fcd8\n0x33fcdb"]
    BB22["Block 22\n0x33fcdc\n0x33fce3"]
    BB23["Block 23\n0x33fce4\n0x33fcef"]
    BB24["Block 24\n0x33fcf0\n0x33fcff"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB24
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB5
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33fbd4 | 0x33fc03 | 12 |
| 1 | 0x33fc04 | 0x33fc13 | 4 |
| 2 | 0x33fc14 | 0x33fc17 | 1 |
| 3 | 0x33fc18 | 0x33fc23 | 3 |
| 4 | 0x33fc24 | 0x33fc2b | 2 |
| 5 | 0x33fc2c | 0x33fc4f | 9 |
| 6 | 0x33fc50 | 0x33fc57 | 2 |
| 7 | 0x33fc58 | 0x33fc5f | 2 |
| 8 | 0x33fc60 | 0x33fc67 | 2 |
| 9 | 0x33fc68 | 0x33fc6b | 1 |
| 10 | 0x33fc6c | 0x33fc73 | 2 |
| 11 | 0x33fc74 | 0x33fc7b | 2 |
| 12 | 0x33fc7c | 0x33fc87 | 3 |
| 13 | 0x33fc88 | 0x33fc8f | 2 |
| 14 | 0x33fc90 | 0x33fc97 | 2 |
| 15 | 0x33fc98 | 0x33fc9f | 2 |
| 16 | 0x33fca0 | 0x33fca7 | 2 |
| 17 | 0x33fca8 | 0x33fcaf | 2 |
| 18 | 0x33fcb0 | 0x33fcbf | 4 |
| 19 | 0x33fcc0 | 0x33fccb | 3 |
| 20 | 0x33fccc | 0x33fcd7 | 3 |
| 21 | 0x33fcd8 | 0x33fcdb | 1 |
| 22 | 0x33fcdc | 0x33fce3 | 2 |
| 23 | 0x33fce4 | 0x33fcef | 3 |
| 24 | 0x33fcf0 | 0x33fcff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 7 | 15 |
| 0 | 16 |
| 16 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 4 | 0..3 | 16, 7, 20, 1 | out_edges=4 |
| indirect_branch | 0 | 0x33fc14 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inOut | void * |
| parameter | ras | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x320f50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetRasterFormat["_rwOpenGLGetRasterFormat"]
    _rwOpenGLGetRasterFormat_caller["_rwOpenGLGetRasterFormat"]
    _rwOpenGLGetRasterFormat_caller --> _rwOpenGLGetRasterFormat
    _rwOpenGLRasterCreate_caller["_rwOpenGLRasterCreate"]
    _rwOpenGLRasterCreate_caller --> _rwOpenGLGetRasterFormat
    _rwerror_callee["_rwerror"]
    _rwOpenGLGetRasterFormat -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLGetRasterFormat -->|"call"| RwErrorSet_callee
    _rwOpenGLGetEngineZBufferDepth_callee["_rwOpenGLGetEngineZBufferDepth"]
    _rwOpenGLGetRasterFormat -->|"call"| _rwOpenGLGetEngineZBufferDepth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLGetRasterFormat` | `—` | `0x324020` |
| `_rwOpenGLRasterCreate` | `—` | `0x33fd34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x33fc38` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33fc44` | No | Yes | RwErrorSet |
| `_rwOpenGLGetEngineZBufferDepth` | `—` | `0x320f50` | `0x33fc50` | No | Yes | _rwOpenGLGetEngineZBufferDepth |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430c0` | — | — | DATA | No | Yes |
| `0x32402c` | _rwOpenGLGetRasterFormat | — | COMPUTED_CALL | Yes | Yes |
| `0x866f20` | — | — | INDIRECTION | No | Yes |
| `0x888668` | — | — | DATA | No | Yes |
| `0x33fd54` | _rwOpenGLRasterCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
