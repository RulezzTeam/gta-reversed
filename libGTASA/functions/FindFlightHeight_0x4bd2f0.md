# Function: `FindFlightHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bd2f0` |
| **Signature** | `float FindFlightHeight(CPlane * pPlane, float Orientation)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x4bd2f0` .. `0x4bd3f7` |

## Function Metadata

**Comment:**

carctrl.cpp:10416
DWARF DIE: 4ded85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bd2f0
 * Signature: float FindFlightHeight(CPlane * pPlane, float Orientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindHeightForVerticalAngle @ 0x4bd1a4 | (global)
 * TYPE: float | float
 * TYPE: CPlane * | CPlane
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10416
   DWARF DIE: 4ded85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float FindFlightHeight(CPlane *pPlane,float Orientation)

{
  bool bVar1;
  float fVar2;
  float local_14;
  
                    /* Unresolved local var: float[6] AnglesToTest@[???]
                       Unresolved local var: float Result@[???]
                       Unresolved local var: float HighestHeight@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  bVar1 = FindHeightForVerticalAngle(pPlane,0.10471976,Orientation,&local_14);
  if (bVar1) {
    fVar2 = 100000.0;
  }
  else {
    bVar1 = FindHeightForVerticalAngle(pPlane,0.05235988,Orientation,&local_14);
    fVar2 = 0.0;
    if ((bVar1) && (fVar2 = local_14, local_14 <= 0.0)) {
      fVar2 = 0.0;
    }
    bVar1 = FindHeightForVerticalAngle(pPlane,0.0,Orientation,&local_14);
    if ((bVar1) && (fVar2 <= local_14)) {
      fVar2 = local_14;
    }
    bVar1 = FindHeightForVerticalAngle(pPlane,-0.34906587,Orientation,&local_14);
    if ((bVar1) && (fVar2 <= local_14)) {
      fVar2 = local_14;
    }
    bVar1 = FindHeightForVerticalAngle(pPlane,-0.69813174,Orientation,&local_14);
    if ((bVar1) && (fVar2 <= local_14)) {
      fVar2 = local_14;
    }
    bVar1 = FindHeightForVerticalAngle(pPlane,-1.0471976,Orientation,&local_14);
    if ((bVar1) && (fVar2 <= local_14)) {
      fVar2 = local_14;
    }
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bd30c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4bd318` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0x3dd67750, 4), (r...` | Direct function call |
| 2 | `0x4bd318` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4bd31c` | **CBRANCH** | `` | `(ram, 0x4bd32c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4bd324` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| 5 | `0x4bd328` | **BRANCH** | `` | `(ram, 0x4bd3e4, 1)` | Unconditional jump to target address |
| 6 | `0x4bd328` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 7 | `0x4bd334` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bd340` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0x3d567750, 4), (r...` | Direct function call |
| 9 | `0x4bd340` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4bd344` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4bd348` | **CBRANCH** | `` | `(ram, 0x4bd358, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4bd348` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 13 | `0x4bd354` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 14 | `0x4bd354` | **CBRANCH** | `` | `(ram, 0x4bd358, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4bd354` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x4bd354` | **COPY** | `(unique, 0x100000fc, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 17 | `0x4bd358` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4bd35c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bd368` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 20 | `0x4bd368` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4bd36c` | **CBRANCH** | `` | `(ram, 0x4bd378, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4bd36c` | **COPY** | `(unique, 0x100000ec, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 23 | `0x4bd374` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than-or-equal |
| 24 | `0x4bd374` | **CBRANCH** | `` | `(ram, 0x4bd378, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4bd374` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 26 | `0x4bd374` | **COPY** | `(unique, 0x100000f4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 27 | `0x4bd378` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000f0, 4), (unique, 0x100000f4...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4bd380` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4bd38c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0xbeb2b8c3, 4), (r...` | Direct function call |
| 30 | `0x4bd38c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4bd390` | **CBRANCH** | `` | `(ram, 0x4bd39c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4bd390` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 33 | `0x4bd398` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than-or-equal |
| 34 | `0x4bd398` | **CBRANCH** | `` | `(ram, 0x4bd39c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4bd398` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 36 | `0x4bd398` | **COPY** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 37 | `0x4bd39c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4), (unique, 0x100000e8...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4bd3a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bd3b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0xbf32b8c3, 4), (r...` | Direct function call |
| 40 | `0x4bd3b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4bd3b4` | **CBRANCH** | `` | `(ram, 0x4bd3c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4bd3b4` | **COPY** | `(unique, 0x100000d4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 43 | `0x4bd3bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than-or-equal |
| 44 | `0x4bd3bc` | **CBRANCH** | `` | `(ram, 0x4bd3c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4bd3bc` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 46 | `0x4bd3bc` | **COPY** | `(unique, 0x100000dc, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 47 | `0x4bd3c0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d8, 4), (unique, 0x100000dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4bd3c8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bd3d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0xbf860a92, 4), (r...` | Direct function call |
| 50 | `0x4bd3d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4bd3d8` | **CBRANCH** | `` | `(ram, 0x4bd3e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4bd3d8` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 53 | `0x4bd3e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than-or-equal |
| 54 | `0x4bd3e0` | **CBRANCH** | `` | `(ram, 0x4bd3e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4bd3e0` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 56 | `0x4bd3e0` | **COPY** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 57 | `0x4bd3e4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (unique, 0x100000cc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4bd3f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 59 | `0x4bd3f4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 746 | 746 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 746 | 747 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 115 | 797 | 682 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 151 | 795 | 644 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 188 | 792 | 604 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 225 | 789 | 564 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 262 | 786 | 524 |
| pPlane | (register, 0x4000, 8) | ? | — | 35 | 245 | 210 |
| fVar2 | (unique, 0x100000c4, 4) | ? | — | 671 | 783 | 112 |
| fVar2 | (unique, 0x100000c8, 4) | ? | — | 671 | 784 | 113 |
| fVar2 | (unique, 0x100000cc, 4) | ? | — | 671 | 785 | 114 |
| fVar2 | (unique, 0x100000d0, 4) | ? | — | 671 | 786 | 115 |
| fVar2 | (unique, 0x100000d4, 4) | ? | — | 675 | 787 | 112 |
| fVar2 | (unique, 0x100000d8, 4) | ? | — | 675 | 788 | 113 |
| fVar2 | (unique, 0x100000dc, 4) | ? | — | 675 | 789 | 114 |
| fVar2 | (unique, 0x100000e0, 4) | ? | — | 678 | 790 | 112 |
| fVar2 | (unique, 0x100000e4, 4) | ? | — | 678 | 791 | 113 |
| fVar2 | (unique, 0x100000e8, 4) | ? | — | 678 | 792 | 114 |
| fVar2 | (unique, 0x100000ec, 4) | ? | — | 681 | 793 | 112 |
| fVar2 | (unique, 0x100000f0, 4) | ? | — | 681 | 794 | 113 |
| fVar2 | (unique, 0x100000f4, 4) | ? | — | 681 | 795 | 114 |
| fVar2 | (unique, 0x100000f8, 4) | ? | — | 684 | 796 | 112 |
| fVar2 | (unique, 0x100000fc, 4) | ? | — | 684 | 797 | 113 |
| fVar2 | (register, 0x5120, 4) | ? | — | 412 | 671 | 259 |
| fVar2 | (register, 0x5120, 4) | ? | — | 262 | 785 | 523 |
| fVar2 | (register, 0x5120, 4) | ? | — | 225 | 788 | 563 |
| fVar2 | (register, 0x5120, 4) | ? | — | 188 | 791 | 603 |
| fVar2 | (register, 0x5120, 4) | ? | — | 151 | 794 | 643 |
| fVar2 | (register, 0x5120, 4) | ? | — | 684 | 685 | 1 |
| Orientation | (register, 0x5000, 4) | ? | — | 35 | 245 | 210 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 40 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 86 | 97 | 11 |
| bVar1 | (register, 0x4000, 1) | ? | — | 134 | 139 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 171 | 176 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 208 | 213 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 245 | 250 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlane | CPlane * | 1 |
| Orientation | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Orientation | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5120, 4) | 0x4bd3e4 | COPY@0x4bd3f4 |
| fVar2 | (register, 0x5120, 4) | 0x4bd3c0 | COPY@0x4bd3d8, FLOAT_LESSEQUAL@0x4bd3e0, COPY@0x4bd3e0 |
| fVar2 | (register, 0x5120, 4) | 0x4bd39c | COPY@0x4bd3b4, FLOAT_LESSEQUAL@0x4bd3bc, COPY@0x4bd3bc |
| fVar2 | (register, 0x5120, 4) | 0x4bd378 | COPY@0x4bd390, FLOAT_LESSEQUAL@0x4bd398, COPY@0x4bd398 |
| fVar2 | (register, 0x5120, 4) | 0x4bd358 | COPY@0x4bd36c, FLOAT_LESSEQUAL@0x4bd374, COPY@0x4bd374 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 96

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bd2f0 | — |
| block_1 | BlockNode | B1 | 0x4bd32c | — |
| block_2 | BlockNode | B2 | 0x4bd34c | — |
| block_3 | BlockNode | B3 | 0x4bd354 | — |
| block_4 | BlockNode | B4 | 0x4bd358 | — |
| block_5 | BlockNode | B5 | 0x4bd370 | — |
| block_6 | BlockNode | B6 | 0x4bd374 | — |
| block_7 | BlockNode | B7 | 0x4bd378 | — |
| block_8 | BlockNode | B8 | 0x4bd394 | — |
| block_9 | BlockNode | B9 | 0x4bd398 | — |
| block_10 | BlockNode | B10 | 0x4bd39c | — |
| block_11 | BlockNode | B11 | 0x4bd3b8 | — |
| block_12 | BlockNode | B12 | 0x4bd3bc | — |
| block_13 | BlockNode | B13 | 0x4bd3c0 | — |
| block_14 | BlockNode | B14 | 0x4bd3dc | — |
| block_15 | BlockNode | B15 | 0x4bd3e0 | — |
| block_16 | BlockNode | B16 | 0x4bd320 | — |
| block_17 | BlockNode | B17 | 0x4bd3e4 | — |
| stmt_0 | StmtNode | assignment | 0x4bd30c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4bd318 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0x3d... | — | — |
| stmt_4 | StmtNode | assignment | 0x4bd318 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4bd31c | 3 |
| expr_7 | ExprNode | None (ram, 0x4bd32c, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bd324 | 4 |
| expr_9 | ExprNode | (register, 0x5120, 4) (const, 0x47c35000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4bd328 | 5 |
| expr_11 | ExprNode | None (ram, 0x4bd3e4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bd328 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c4, 4) (register, 0x5120, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bd334 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4bd340 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0x3d... | — | — |
| stmt_18 | StmtNode | assignment | 0x4bd340 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x56, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bd344 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4bd348 | 11 |
| expr_23 | ExprNode | None (ram, 0x4bd358, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bd348 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f8, 4) (register, 0x5120, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bd354 | 13 |
| expr_27 | ExprNode | (unique, 0x177b00, 1) (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4bd354 | 14 |
| expr_29 | ExprNode | None (ram, 0x4bd358, 1), (unique, 0x177b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bd354 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bd354 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fc, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bd358 | 17 |
| expr_35 | ExprNode | (register, 0x5120, 4) (unique, 0x100000f8, 4), (unique, 0x100000fc, 4), (regi... | — | — |
| stmt_36 | StmtNode | assignment | 0x4bd35c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4bd368 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_40 | StmtNode | assignment | 0x4bd368 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x86, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4bd36c | 21 |
| expr_43 | ExprNode | None (ram, 0x4bd378, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bd36c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ec, 4) (register, 0x5120, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bd374 | 23 |
| expr_47 | ExprNode | (unique, 0x177b00, 1) (register, 0x5120, 4), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4bd374 | 24 |
| expr_49 | ExprNode | None (ram, 0x4bd378, 1), (unique, 0x177b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bd374 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f0, 4) (register, 0x5120, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bd374 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f4, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bd378 | 27 |
| expr_55 | ExprNode | (register, 0x5120, 4) (unique, 0x100000ec, 4), (unique, 0x100000f0, 4), (uniq... | — | — |
| stmt_56 | StmtNode | assignment | 0x4bd380 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_58 | StmtNode | call | 0x4bd38c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0xbe... | — | — |
| stmt_60 | StmtNode | assignment | 0x4bd38c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0xab, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4bd390 | 31 |
| expr_63 | ExprNode | None (ram, 0x4bd39c, 1), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bd390 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e0, 4) (register, 0x5120, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bd398 | 33 |
| expr_67 | ExprNode | (unique, 0x177b00, 1) (register, 0x5120, 4), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4bd398 | 34 |
| expr_69 | ExprNode | None (ram, 0x4bd39c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bd398 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e4, 4) (register, 0x5120, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bd398 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e8, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bd39c | 37 |
| expr_75 | ExprNode | (register, 0x5120, 4) (unique, 0x100000e0, 4), (unique, 0x100000e4, 4), (uniq... | — | — |
| stmt_76 | StmtNode | assignment | 0x4bd3a4 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4bd3b0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0xbf... | — | — |
| stmt_80 | StmtNode | assignment | 0x4bd3b0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0xd0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4bd3b4 | 41 |
| expr_83 | ExprNode | None (ram, 0x4bd3c0, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bd3b4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d4, 4) (register, 0x5120, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bd3bc | 43 |
| expr_87 | ExprNode | (unique, 0x177b00, 1) (register, 0x5120, 4), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4bd3bc | 44 |
| expr_89 | ExprNode | None (ram, 0x4bd3c0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bd3bc | 45 |
| expr_91 | ExprNode | (unique, 0x100000d8, 4) (register, 0x5120, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bd3bc | 46 |
| expr_93 | ExprNode | (unique, 0x100000dc, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bd3c0 | 47 |
| expr_95 | ExprNode | (register, 0x5120, 4) (unique, 0x100000d4, 4), (unique, 0x100000d8, 4), (uniq... | — | — |
| stmt_96 | StmtNode | assignment | 0x4bd3c8 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4bd3d4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0xbf... | — | — |
| stmt_100 | StmtNode | assignment | 0x4bd3d4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0xf5, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4bd3d8 | 51 |
| expr_103 | ExprNode | None (ram, 0x4bd3e4, 1), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bd3d8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c8, 4) (register, 0x5120, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bd3e0 | 53 |
| expr_107 | ExprNode | (unique, 0x177b00, 1) (register, 0x5120, 4), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4bd3e0 | 54 |
| expr_109 | ExprNode | None (ram, 0x4bd3e4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bd3e0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cc, 4) (register, 0x5120, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bd3e0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d0, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bd3e4 | 57 |
| expr_115 | ExprNode | (register, 0x5120, 4) (unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (uniq... | — | — |
| stmt_116 | StmtNode | return | 0x4bd3f4 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bd3f4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bd30c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x4bd318 | (register, 0x4000, 1) = (ram, 0x4bd1a4, 8)((register, 0x4000, 8), (const, 0x3dd67750, 4), (register, 0x5000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0x3dd67750, 4), ... | inferred |
| 2 | 0x4bd318 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x23, 4) | inferred |
| 3 | 0x4bd31c | if ((register, 0x4000, 1)) goto (ram, 0x4bd32c, 1) |  | (ram, 0x4bd32c, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x4bd324 | (register, 0x5120, 4) = copy((const, 0x47c35000, 4)) | (register, 0x5120, 4) | (const, 0x47c35000, 4) | inferred |
| 5 | 0x4bd328 | branch((ram, 0x4bd3e4, 1)) |  | (ram, 0x4bd3e4, 1) | inferred |
| 6 | 0x4bd328 | (unique, 0x100000c4, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000c4, 4) | (register, 0x5120, 4) | inferred |
| 7 | 0x4bd334 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 8 | 0x4bd340 | (register, 0x4000, 1) = (ram, 0x4bd1a4, 8)((register, 0x4000, 8), (const, 0x3d567750, 4), (register, 0x5000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0x3d567750, 4), ... | inferred |
| 9 | 0x4bd340 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x56, 4) | inferred |
| 10 | 0x4bd344 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x4bd348 | if ((register, 0x4000, 1)) goto (ram, 0x4bd358, 1) |  | (ram, 0x4bd358, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x4bd348 | (unique, 0x100000f8, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000f8, 4) | (register, 0x5120, 4) | inferred |
| 13 | 0x4bd354 | (unique, 0x177b00, 1) = float_lessequal((stack, 0xffffffffffffffec, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4bd354 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd358, 1) |  | (ram, 0x4bd358, 1), (unique, 0x177b00, 1) | inferred |
| 15 | 0x4bd354 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x4bd354 | (unique, 0x100000fc, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x100000fc, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 17 | 0x4bd358 | (register, 0x5120, 4) = phi((unique, 0x100000f8, 4), (unique, 0x100000fc, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100000f8, 4), (unique, 0x100000fc, 4), (register, 0x5120... | inferred |
| 18 | 0x4bd35c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 19 | 0x4bd368 | (register, 0x4000, 1) = (ram, 0x4bd1a4, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x5000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 20 | 0x4bd368 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x86, 4) | inferred |
| 21 | 0x4bd36c | if ((register, 0x4000, 1)) goto (ram, 0x4bd378, 1) |  | (ram, 0x4bd378, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x4bd36c | (unique, 0x100000ec, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000ec, 4) | (register, 0x5120, 4) | inferred |
| 23 | 0x4bd374 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (stack, 0xffffffffffffffec, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 24 | 0x4bd374 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd378, 1) |  | (ram, 0x4bd378, 1), (unique, 0x177b00, 1) | inferred |
| 25 | 0x4bd374 | (unique, 0x100000f0, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000f0, 4) | (register, 0x5120, 4) | inferred |
| 26 | 0x4bd374 | (unique, 0x100000f4, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x100000f4, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 27 | 0x4bd378 | (register, 0x5120, 4) = phi((unique, 0x100000ec, 4), (unique, 0x100000f0, 4), (unique, 0x100000f4, 4)) | (register, 0x5120, 4) | (unique, 0x100000ec, 4), (unique, 0x100000f0, 4), (unique, 0x100000... | inferred |
| 28 | 0x4bd380 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 29 | 0x4bd38c | (register, 0x4000, 1) = (ram, 0x4bd1a4, 8)((register, 0x4000, 8), (const, 0xbeb2b8c3, 4), (register, 0x5000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0xbeb2b8c3, 4), ... | inferred |
| 30 | 0x4bd38c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0xab, 4) | inferred |
| 31 | 0x4bd390 | if ((register, 0x4000, 1)) goto (ram, 0x4bd39c, 1) |  | (ram, 0x4bd39c, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x4bd390 | (unique, 0x100000e0, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000e0, 4) | (register, 0x5120, 4) | inferred |
| 33 | 0x4bd398 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (stack, 0xffffffffffffffec, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 34 | 0x4bd398 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd39c, 1) |  | (ram, 0x4bd39c, 1), (unique, 0x177b00, 1) | inferred |
| 35 | 0x4bd398 | (unique, 0x100000e4, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000e4, 4) | (register, 0x5120, 4) | inferred |
| 36 | 0x4bd398 | (unique, 0x100000e8, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x100000e8, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 37 | 0x4bd39c | (register, 0x5120, 4) = phi((unique, 0x100000e0, 4), (unique, 0x100000e4, 4), (unique, 0x100000e8, 4)) | (register, 0x5120, 4) | (unique, 0x100000e0, 4), (unique, 0x100000e4, 4), (unique, 0x100000... | inferred |
| 38 | 0x4bd3a4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 39 | 0x4bd3b0 | (register, 0x4000, 1) = (ram, 0x4bd1a4, 8)((register, 0x4000, 8), (const, 0xbf32b8c3, 4), (register, 0x5000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0xbf32b8c3, 4), ... | inferred |
| 40 | 0x4bd3b0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0xd0, 4) | inferred |
| 41 | 0x4bd3b4 | if ((register, 0x4000, 1)) goto (ram, 0x4bd3c0, 1) |  | (ram, 0x4bd3c0, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x4bd3b4 | (unique, 0x100000d4, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000d4, 4) | (register, 0x5120, 4) | inferred |
| 43 | 0x4bd3bc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (stack, 0xffffffffffffffec, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 44 | 0x4bd3bc | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd3c0, 1) |  | (ram, 0x4bd3c0, 1), (unique, 0x177b00, 1) | inferred |
| 45 | 0x4bd3bc | (unique, 0x100000d8, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000d8, 4) | (register, 0x5120, 4) | inferred |
| 46 | 0x4bd3bc | (unique, 0x100000dc, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x100000dc, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 47 | 0x4bd3c0 | (register, 0x5120, 4) = phi((unique, 0x100000d4, 4), (unique, 0x100000d8, 4), (unique, 0x100000dc, 4)) | (register, 0x5120, 4) | (unique, 0x100000d4, 4), (unique, 0x100000d8, 4), (unique, 0x100000... | inferred |
| 48 | 0x4bd3c8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 49 | 0x4bd3d4 | (register, 0x4000, 1) = (ram, 0x4bd1a4, 8)((register, 0x4000, 8), (const, 0xbf860a92, 4), (register, 0x5000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4bd1a4, 8), (register, 0x4000, 8), (const, 0xbf860a92, 4), ... | inferred |
| 50 | 0x4bd3d4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0xf5, 4) | inferred |
| 51 | 0x4bd3d8 | if ((register, 0x4000, 1)) goto (ram, 0x4bd3e4, 1) |  | (ram, 0x4bd3e4, 1), (register, 0x4000, 1) | inferred |
| 52 | 0x4bd3d8 | (unique, 0x100000c8, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000c8, 4) | (register, 0x5120, 4) | inferred |
| 53 | 0x4bd3e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (stack, 0xffffffffffffffec, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 54 | 0x4bd3e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd3e4, 1) |  | (ram, 0x4bd3e4, 1), (unique, 0x177b00, 1) | inferred |
| 55 | 0x4bd3e0 | (unique, 0x100000cc, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000cc, 4) | (register, 0x5120, 4) | inferred |
| 56 | 0x4bd3e0 | (unique, 0x100000d0, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x100000d0, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 57 | 0x4bd3e4 | (register, 0x5120, 4) = phi((unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (unique, 0x100000d0, 4)) | (register, 0x5120, 4) | (unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (unique, 0x100000... | inferred |
| 58 | 0x4bd3f4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 59 | 0x4bd3f4 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd2f0\n0x4bd31c"]
    BB1["Block 1\n0x4bd32c\n0x4bd348"]
    BB2["Block 2\n0x4bd34c\n0x4bd354"]
    BB3["Block 3\n0x4bd354\n0x4bd354"]
    BB4["Block 4\n0x4bd358\n0x4bd36c"]
    BB5["Block 5\n0x4bd370\n0x4bd374"]
    BB6["Block 6\n0x4bd374\n0x4bd374"]
    BB7["Block 7\n0x4bd378\n0x4bd390"]
    BB8["Block 8\n0x4bd394\n0x4bd398"]
    BB9["Block 9\n0x4bd398\n0x4bd398"]
    BB10["Block 10\n0x4bd39c\n0x4bd3b4"]
    BB11["Block 11\n0x4bd3b8\n0x4bd3bc"]
    BB12["Block 12\n0x4bd3bc\n0x4bd3bc"]
    BB13["Block 13\n0x4bd3c0\n0x4bd3d8"]
    BB14["Block 14\n0x4bd3dc\n0x4bd3e0"]
    BB15["Block 15\n0x4bd3e0\n0x4bd3e0"]
    BB16["Block 16\n0x4bd320\n0x4bd328"]
    BB17["Block 17\n0x4bd3e4\n0x4bd3f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bd2f0 | 0x4bd31c | 0 | 2 |
| 1 | 0x4bd32c | 0x4bd348 | 1 | 2 |
| 2 | 0x4bd34c | 0x4bd354 | 1 | 2 |
| 3 | 0x4bd354 | 0x4bd354 | 1 | 1 |
| 4 | 0x4bd358 | 0x4bd36c | 3 | 2 |
| 5 | 0x4bd370 | 0x4bd374 | 1 | 2 |
| 6 | 0x4bd374 | 0x4bd374 | 1 | 1 |
| 7 | 0x4bd378 | 0x4bd390 | 3 | 2 |
| 8 | 0x4bd394 | 0x4bd398 | 1 | 2 |
| 9 | 0x4bd398 | 0x4bd398 | 1 | 1 |
| 10 | 0x4bd39c | 0x4bd3b4 | 3 | 2 |
| 11 | 0x4bd3b8 | 0x4bd3bc | 1 | 2 |
| 12 | 0x4bd3bc | 0x4bd3bc | 1 | 1 |
| 13 | 0x4bd3c0 | 0x4bd3d8 | 3 | 2 |
| 14 | 0x4bd3dc | 0x4bd3e0 | 1 | 2 |
| 15 | 0x4bd3e0 | 0x4bd3e0 | 1 | 1 |
| 16 | 0x4bd320 | 0x4bd328 | 1 | 1 |
| 17 | 0x4bd3e4 | 0x4bd3f4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd2f0\n0x4bd31f"]
    BB1["Block 1\n0x4bd320\n0x4bd32b"]
    BB2["Block 2\n0x4bd32c\n0x4bd34b"]
    BB3["Block 3\n0x4bd34c\n0x4bd357"]
    BB4["Block 4\n0x4bd358\n0x4bd36f"]
    BB5["Block 5\n0x4bd370\n0x4bd377"]
    BB6["Block 6\n0x4bd378\n0x4bd393"]
    BB7["Block 7\n0x4bd394\n0x4bd39b"]
    BB8["Block 8\n0x4bd39c\n0x4bd3b7"]
    BB9["Block 9\n0x4bd3b8\n0x4bd3bf"]
    BB10["Block 10\n0x4bd3c0\n0x4bd3db"]
    BB11["Block 11\n0x4bd3dc\n0x4bd3e3"]
    BB12["Block 12\n0x4bd3e4\n0x4bd3f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bd2f0 | 0x4bd31f | 12 |
| 1 | 0x4bd320 | 0x4bd32b | 3 |
| 2 | 0x4bd32c | 0x4bd34b | 8 |
| 3 | 0x4bd34c | 0x4bd357 | 3 |
| 4 | 0x4bd358 | 0x4bd36f | 6 |
| 5 | 0x4bd370 | 0x4bd377 | 2 |
| 6 | 0x4bd378 | 0x4bd393 | 7 |
| 7 | 0x4bd394 | 0x4bd39b | 2 |
| 8 | 0x4bd39c | 0x4bd3b7 | 7 |
| 9 | 0x4bd3b8 | 0x4bd3bf | 2 |
| 10 | 0x4bd3c0 | 0x4bd3db | 7 |
| 11 | 0x4bd3dc | 0x4bd3e3 | 2 |
| 12 | 0x4bd3e4 | 0x4bd3f7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlane | CPlane * |
| parameter | Orientation | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bd1a4, 8) |
| call_arg | callee: (ram, 0x4bd1a4, 8) |
| call_arg | callee: (ram, 0x4bd1a4, 8) |
| call_arg | callee: (ram, 0x4bd1a4, 8) |
| call_arg | callee: (ram, 0x4bd1a4, 8) |
| call_arg | callee: (ram, 0x4bd1a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindFlightHeight["FindFlightHeight"]
    FlyAIPlaneInCertainDirection_caller["FlyAIPlaneInCertainDirection"]
    FlyAIPlaneInCertainDirection_caller --> FindFlightHeight
    FindHeightForVerticalAngle_callee["FindHeightForVerticalAngle"]
    FindFlightHeight -->|"call"| FindHeightForVerticalAngle_callee
    FindHeightForVerticalAngle_callee["FindHeightForVerticalAngle"]
    FindFlightHeight -->|"call"| FindHeightForVerticalAngle_callee
    FindHeightForVerticalAngle_callee["FindHeightForVerticalAngle"]
    FindFlightHeight -->|"call"| FindHeightForVerticalAngle_callee
    FindHeightForVerticalAngle_callee["FindHeightForVerticalAngle"]
    FindFlightHeight -->|"call"| FindHeightForVerticalAngle_callee
    FindHeightForVerticalAngle_callee["FindHeightForVerticalAngle"]
    FindFlightHeight -->|"call"| FindHeightForVerticalAngle_callee
    FindHeightForVerticalAngle_callee["FindHeightForVerticalAngle"]
    FindFlightHeight -->|"call"| FindHeightForVerticalAngle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindHeightForVerticalAngle` | `—` | `0x4bd1a4` | `0x4bd318` | No | No |  |
| `FindHeightForVerticalAngle` | `—` | `0x4bd1a4` | `0x4bd340` | No | No |  |
| `FindHeightForVerticalAngle` | `—` | `0x4bd1a4` | `0x4bd368` | No | No |  |
| `FindHeightForVerticalAngle` | `—` | `0x4bd1a4` | `0x4bd38c` | No | No |  |
| `FindHeightForVerticalAngle` | `—` | `0x4bd1a4` | `0x4bd3b0` | No | No |  |
| `FindHeightForVerticalAngle` | `—` | `0x4bd1a4` | `0x4bd3d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871558` | — | — | INDIRECTION | No | Yes |
| `0x8b3468` | — | — | DATA | No | Yes |
| `0x4bd584` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd60c` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FindFlightHeight | — | WRITE | Yes | Yes |
