# Function: `RpUVAnimParamKeyFrameApply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e568` |
| **Signature** | `void RpUVAnimParamKeyFrameApply(void * pMatrix, void * pVoidIFrame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x35e568` .. `0x35e633` |

## Function Metadata

**Comment:**

param.cpp:101
DWARF DIE: 97fda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e568
 * Signature: void RpUVAnimParamKeyFrameApply(void * pMatrix, void * pVoidIFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * TYPE: undefined4 | undefined4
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
 * TYPE: void * | void
 */

/* param.cpp:101
   DWARF DIE: 97fda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpUVAnimParamKeyFrameApply(void *pMatrix,void *pVoidIFrame)

{
  undefined4 uVar1;
  RwV3d local_30;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RwV3d zAxis@[???]
                       Unresolved local var: RpUVAnimParamKeyFrameData * param@[???] */
  local_30.z = 1.0;
  local_30.x = 0.0;
  local_30.y = 0.0;
  *(undefined4 *)pMatrix = *(undefined4 *)((long)pVoidIFrame + 0x10);
  uVar1 = *(undefined4 *)((long)pVoidIFrame + 0x18);
  *(undefined4 *)((long)pMatrix + 0x10) = 0;
  *(undefined4 *)((long)pMatrix + 4) = uVar1;
  *(undefined4 *)((long)pMatrix + 8) = 0;
  uVar1 = *(undefined4 *)((long)pVoidIFrame + 0x14);
  *(undefined8 *)((long)pMatrix + 0x20) = 0;
  *(undefined4 *)((long)pMatrix + 0x28) = 0;
  *(undefined4 *)((long)pMatrix + 0x14) = uVar1;
  *(undefined4 *)((long)pMatrix + 0x18) = 0;
  *(undefined4 *)((long)pMatrix + 0x30) = *(undefined4 *)((long)pVoidIFrame + 0x1c);
  *(undefined4 *)((long)pMatrix + 0x34) = *(undefined4 *)((long)pVoidIFrame + 0x20);
  *(undefined4 *)((long)pMatrix + 0x38) = 0;
  RwMatrixUpdate(pMatrix);
  RwMatrixTranslate(pMatrix,&rpUVAnimPivot,rwCOMBINEPOSTCONCAT);
  RwMatrixRotate(pMatrix,&local_30,(*(float *)((long)pVoidIFrame + 0xc) / 3.1415927) * 180.0,
                 rwCOMBINEPOSTCONCAT);
  RwMatrixTranslate(pMatrix,&rpUVAnimInvPivot,rwCOMBINEPOSTCONCAT);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e568` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35e590` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2 | `0x35e594` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 3 | `0x35e594` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x35e594` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x35e598` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x10, 8)` | Integer addition |
| 6 | `0x35e598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x35e598` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x35e598` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 9 | `0x35e59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x35e59c` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x35e5a0` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x18, 8)` | Integer addition |
| 12 | `0x35e5a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x35e5a0` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x35e5a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 15 | `0x35e5a4` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x10, 8)` | Integer addition |
| 16 | `0x35e5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x35e5a4` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x35e5a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 19 | `0x35e5a8` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x35e5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x35e5a8` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Integer addition |
| 22 | `0x35e5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x35e5a8` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x35e5a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 25 | `0x35e5a8` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x35e5a8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 27 | `0x35e5ac` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x14, 8)` | Integer addition |
| 28 | `0x35e5ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x35e5ac` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x35e5ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 31 | `0x35e5b0` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x20, 8)` | Integer addition |
| 32 | `0x35e5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x35e5b0` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x35e5b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 35 | `0x35e5b4` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x28, 8)` | Integer addition |
| 36 | `0x35e5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x35e5b4` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x35e5b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 39 | `0x35e5b8` | **INT_ADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x14, 8)` | Integer addition |
| 40 | `0x35e5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x35e5b8` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x18, 8)` | Integer addition |
| 42 | `0x35e5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x35e5b8` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x35e5b8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 45 | `0x35e5b8` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x35e5b8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 47 | `0x35e5bc` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x1c, 8)` | Integer addition |
| 48 | `0x35e5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x35e5bc` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x35e5bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 51 | `0x35e5c0` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x30, 8)` | Integer addition |
| 52 | `0x35e5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 53 | `0x35e5c0` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x35e5c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 55 | `0x35e5c4` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x20, 8)` | Integer addition |
| 56 | `0x35e5c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x35e5c4` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 58 | `0x35e5c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 59 | `0x35e5c8` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x34, 8)` | Integer addition |
| 60 | `0x35e5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 61 | `0x35e5c8` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x38, 8)` | Integer addition |
| 62 | `0x35e5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x35e5c8` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x35e5c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 65 | `0x35e5c8` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x35e5c8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 67 | `0x35e5cc` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x35e5cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35e5cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x35e5e0` | **CALL** | `` | `(ram, 0x3202d0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8), (...` | Direct function call |
| 71 | `0x35e5e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x35e5e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x35e5e0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x810b08, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x35e5e8` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0xc, 8)` | Integer addition |
| 75 | `0x35e5e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x35e5e8` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 77 | `0x35e5e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 78 | `0x35e5fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 79 | `0x35e604` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 80 | `0x35e60c` | **CALL** | `` | `(ram, 0x31a630, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 81 | `0x35e60c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x35e60c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35e620` | **CALL** | `` | `(ram, 0x3202d0, 8), (register, 0x4000, 8), (unique, 0x10000034, 8), (...` | Direct function call |
| 84 | `0x35e620` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35e620` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x35e620` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x810b14, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x35e630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 45 | 54 | 9 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 58 | 70 | 12 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 280 | 307 | 27 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 280 | 281 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 281 | 282 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 282 | 283 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 283 | 283 | 0 |
| pMatrix | (register, 0x4000, 8) | ? | — | 89 | 339 | 250 |
| pVoidIFrame | (register, 0x4008, 8) | ? | — | 310 | 341 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | void * | 1 |
| pVoidIFrame | void * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e568 | — |
| stmt_0 | StmtNode | assignment | 0x35e568 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35e590 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e594 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x35e594 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e594 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e598 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x35e598 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e598 | 7 |
| expr_15 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e598 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x35e59c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e59c | 10 |
| expr_21 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35e5a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x35e5a0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e5a0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35e5a0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e5a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | store | 0x35e5a4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e5a4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e5a4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e5a8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x35e5a8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35e5a8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x35e5a8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35e5a8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e5a8 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000084, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e5a8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35e5a8 | 26 |
| expr_53 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000094, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35e5ac | 27 |
| expr_55 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | load | 0x35e5ac | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35e5ac | 29 |
| expr_59 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e5ac | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35e5b0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | store | 0x35e5b0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35e5b0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35e5b0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35e5b4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | store | 0x35e5b4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35e5b4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35e5b4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35e5b8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | store | 0x35e5b8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35e5b8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | store | 0x35e5b8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35e5b8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35e5b8 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35e5b8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35e5b8 | 46 |
| expr_93 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35e5bc | 47 |
| expr_95 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x1c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x35e5bc | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35e5bc | 49 |
| expr_99 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35e5bc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35e5c0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | store | 0x35e5c0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35e5c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35e5c0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35e5c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | load | 0x35e5c4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35e5c4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35e5c4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35e5c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x34, 8) | — | — |
| stmt_120 | StmtNode | store | 0x35e5c8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35e5c8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | store | 0x35e5c8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35e5c8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35e5c8 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000124, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35e5c8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35e5c8 | 66 |
| expr_133 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_134 | StmtNode | call | 0x35e5cc | 67 |
| expr_135 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35e5cc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x59, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35e5cc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | — | — |
| stmt_140 | StmtNode | call | 0x35e5e0 | 70 |
| expr_141 | ExprNode | None (ram, 0x3202d0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8), (con... | — | — |
| stmt_142 | StmtNode | assignment | 0x35e5e0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x35e5e0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35e5e0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x810b08, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35e5e8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | load | 0x35e5e8 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35e5e8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35e5e8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35e5fc | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35e604 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_160 | StmtNode | call | 0x35e60c | 80 |
| expr_161 | ExprNode | None (ram, 0x31a630, 8), (register, 0x4000, 8), (register, 0x8, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x35e60c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35e60c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | call | 0x35e620 | 83 |
| expr_167 | ExprNode | None (ram, 0x3202d0, 8), (register, 0x4000, 8), (unique, 0x10000034, 8), (con... | — | — |
| stmt_168 | StmtNode | assignment | 0x35e620 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35e620 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35e620 | 86 |
| expr_173 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x810b14, 8) | — | — |
| stmt_174 | StmtNode | return | 0x35e630 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e568 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x35e590 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x3f800000, 4) | inferred |
| 2 | 0x35e594 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 3 | 0x35e594 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x35e594 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x35e598 | (unique, 0x1000004c, 8) = (unique, 0x10000044, 8) + (const, 0x10, 8) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x10, 8) | exact |
| 6 | 0x35e598 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x35e598 | (unique, 0x10000044, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x35e598 | (unique, 0xc000, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8) | inferred |
| 9 | 0x35e59c | *((unique, 0x10000054, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x35e59c | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x35e5a0 | (unique, 0x10000064, 8) = (unique, 0x1000005c, 8) + (const, 0x18, 8) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x18, 8) | exact |
| 12 | 0x35e5a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x35e5a0 | (unique, 0x1000005c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x35e5a0 | (unique, 0xc000, 8) = cast((unique, 0x10000064, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8) | inferred |
| 15 | 0x35e5a4 | (unique, 0x10000074, 8) = (unique, 0x1000006c, 8) + (const, 0x10, 8) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x10, 8) | exact |
| 16 | 0x35e5a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x35e5a4 | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x35e5a4 | (unique, 0xc000, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8) | inferred |
| 19 | 0x35e5a8 | (unique, 0x10000084, 8) = (unique, 0x1000007c, 8) + (const, 0x4, 8) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x4, 8) | exact |
| 20 | 0x35e5a8 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x35e5a8 | (unique, 0x10000094, 8) = (unique, 0x1000008c, 8) + (const, 0x8, 8) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | exact |
| 22 | 0x35e5a8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 23 | 0x35e5a8 | (unique, 0x1000007c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x35e5a8 | (unique, 0xef00, 8) = cast((unique, 0x10000084, 8)) | (unique, 0xef00, 8) | (unique, 0x10000084, 8) | inferred |
| 25 | 0x35e5a8 | (unique, 0x1000008c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x35e5a8 | (unique, 0x73e00, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000094, 8) | inferred |
| 27 | 0x35e5ac | (unique, 0x100000a4, 8) = (unique, 0x1000009c, 8) + (const, 0x14, 8) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x14, 8) | exact |
| 28 | 0x35e5ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x35e5ac | (unique, 0x1000009c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x35e5ac | (unique, 0xc000, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8) | inferred |
| 31 | 0x35e5b0 | (unique, 0x100000b4, 8) = (unique, 0x100000ac, 8) + (const, 0x20, 8) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x20, 8) | exact |
| 32 | 0x35e5b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x35e5b0 | (unique, 0x100000ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x35e5b0 | (unique, 0xc200, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8) | inferred |
| 35 | 0x35e5b4 | (unique, 0x100000c4, 8) = (unique, 0x100000bc, 8) + (const, 0x28, 8) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x28, 8) | exact |
| 36 | 0x35e5b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x35e5b4 | (unique, 0x100000bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x35e5b4 | (unique, 0xc000, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8) | inferred |
| 39 | 0x35e5b8 | (unique, 0x100000d4, 8) = (unique, 0x100000cc, 8) + (const, 0x14, 8) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x14, 8) | exact |
| 40 | 0x35e5b8 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x35e5b8 | (unique, 0x100000e4, 8) = (unique, 0x100000dc, 8) + (const, 0x18, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x18, 8) | exact |
| 42 | 0x35e5b8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 43 | 0x35e5b8 | (unique, 0x100000cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x35e5b8 | (unique, 0xef00, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d4, 8) | inferred |
| 45 | 0x35e5b8 | (unique, 0x100000dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x35e5b8 | (unique, 0x73e00, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000e4, 8) | inferred |
| 47 | 0x35e5bc | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (const, 0x1c, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x1c, 8) | exact |
| 48 | 0x35e5bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x35e5bc | (unique, 0x100000ec, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x35e5bc | (unique, 0xc000, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8) | inferred |
| 51 | 0x35e5c0 | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (const, 0x30, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x30, 8) | exact |
| 52 | 0x35e5c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 53 | 0x35e5c0 | (unique, 0x100000fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x35e5c0 | (unique, 0xc000, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8) | inferred |
| 55 | 0x35e5c4 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (const, 0x20, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x20, 8) | exact |
| 56 | 0x35e5c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x35e5c4 | (unique, 0x1000010c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8) | inferred |
| 58 | 0x35e5c4 | (unique, 0xc000, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8) | inferred |
| 59 | 0x35e5c8 | (unique, 0x10000124, 8) = (unique, 0x1000011c, 8) + (const, 0x34, 8) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x34, 8) | exact |
| 60 | 0x35e5c8 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 61 | 0x35e5c8 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x38, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x38, 8) | exact |
| 62 | 0x35e5c8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 63 | 0x35e5c8 | (unique, 0x1000011c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x35e5c8 | (unique, 0xef00, 8) = cast((unique, 0x10000124, 8)) | (unique, 0xef00, 8) | (unique, 0x10000124, 8) | inferred |
| 65 | 0x35e5c8 | (unique, 0x1000012c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x35e5c8 | (unique, 0x73e00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000134, 8) | inferred |
| 67 | 0x35e5cc | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x35e5cc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x59, 4) | inferred |
| 69 | 0x35e5cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | inferred |
| 70 | 0x35e5e0 | (ram, 0x3202d0, 8)((register, 0x4000, 8), (unique, 0x1000002c, 8), (const, 0x2, 4)) |  | (ram, 0x3202d0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8),... | inferred |
| 71 | 0x35e5e0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | inferred |
| 72 | 0x35e5e0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | inferred |
| 73 | 0x35e5e0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x810b08, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x810b08, 8) | inferred |
| 74 | 0x35e5e8 | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (const, 0xc, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0xc, 8) | exact |
| 75 | 0x35e5e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x35e5e8 | (unique, 0x1000013c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x35e5e8 | (unique, 0xc000, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8) | inferred |
| 78 | 0x35e5fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 79 | 0x35e604 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 80 | 0x35e60c | (ram, 0x31a630, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31a630, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 81 | 0x35e60c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x83, 4) | inferred |
| 82 | 0x35e60c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x83, 4) | inferred |
| 83 | 0x35e620 | (ram, 0x3202d0, 8)((register, 0x4000, 8), (unique, 0x10000034, 8), (const, 0x2, 4)) |  | (ram, 0x3202d0, 8), (register, 0x4000, 8), (unique, 0x10000034, 8),... | inferred |
| 84 | 0x35e620 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8a, 4) | inferred |
| 85 | 0x35e620 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4) | inferred |
| 86 | 0x35e620 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x810b14, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x810b14, 8) | inferred |
| 87 | 0x35e630 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e568\n0x35e630"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e568 | 0x35e630 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e568\n0x35e633"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e568 | 0x35e633 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | void * |
| parameter | pVoidIFrame | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimParamKeyFrameApply["RpUVAnimParamKeyFrameApply"]
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    RpUVAnimParamKeyFrameApply -->|"call"| RwMatrixUpdate_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RpUVAnimParamKeyFrameApply -->|"call"| RwMatrixTranslate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RpUVAnimParamKeyFrameApply -->|"call"| RwMatrixRotate_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RpUVAnimParamKeyFrameApply -->|"call"| RwMatrixTranslate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x35e5cc` | No | Yes | RwMatrixUpdate |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x35e5e0` | No | Yes | RwMatrixTranslate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x35e60c` | No | Yes | RwMatrixRotate |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x35e620` | No | Yes | RwMatrixTranslate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950798` | — | — | DATA | No | Yes |
| `0x9522b8` | — | — | DATA | No | Yes |
| `0x8680e8` | — | — | INDIRECTION | No | Yes |
| `0x88ce40` | — | — | DATA | No | Yes |
