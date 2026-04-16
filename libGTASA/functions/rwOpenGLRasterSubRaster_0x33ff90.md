# Function: `_rwOpenGLRasterSubRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ff90` |
| **Signature** | `RwBool _rwOpenGLRasterSubRaster(void * subRas, void * rasIn, RwInt32 nIn)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x33ff90` .. `0x33fff3` |

## Function Metadata

**Comment:**

baintogl.cpp:1459
DWARF DIE: 16bc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ff90
 * Signature: RwBool _rwOpenGLRasterSubRaster(void * subRas, void * rasIn, RwInt32 nIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baintogl.cpp:1459
   DWARF DIE: 16bc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterSubRaster(void *subRas,void *rasIn,RwInt32 nIn)

{
  byte bVar1;
  
                    /* Unresolved local var: RwRaster * rasterIn@[???]
                       Unresolved local var: RwRaster * subRaster@[???] */
  *(undefined4 *)((long)subRas + 0x24) = *(undefined4 *)((long)rasIn + 0x24);
  *(undefined4 *)((long)subRas + 0x20) = *(undefined4 *)((long)rasIn + 0x20);
  bVar1 = *(byte *)((long)rasIn + 0x2c);
  *(byte *)((long)subRas + 0x2c) = bVar1;
  *(undefined1 *)((long)subRas + 0x2e) = *(undefined1 *)((long)rasIn + 0x2e);
  if ((bVar1 | 4) == 4) {
    RwRasterLock(subRas,'\0',1);
    RwRasterUnlock(subRas);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ff9c` | **INT_ADD** | `(unique, 0x1000001f, 8)` | `(unique, 0x10000017, 8), (const, 0x24, 8)` | Integer addition |
| 1 | `0x33ff9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x33ff9c` | **CAST** | `(unique, 0x10000017, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x33ff9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 4 | `0x33ffa4` | **INT_ADD** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (const, 0x24, 8)` | Integer addition |
| 5 | `0x33ffa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x33ffa4` | **CAST** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x33ffa4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 8 | `0x33ffa8` | **INT_ADD** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (const, 0x20, 8)` | Integer addition |
| 9 | `0x33ffa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x33ffa8` | **CAST** | `(unique, 0x10000037, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x33ffa8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 12 | `0x33ffac` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000047, 8), (const, 0x20, 8)` | Integer addition |
| 13 | `0x33ffac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x33ffac` | **CAST** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x33ffac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 16 | `0x33ffb0` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000057, 8), (const, 0x2c, 8)` | Integer addition |
| 17 | `0x33ffb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x33ffb0` | **CAST** | `(unique, 0x10000057, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x33ffb0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 20 | `0x33ffb4` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x2c, 8)` | Integer addition |
| 21 | `0x33ffb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 22 | `0x33ffb4` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x33ffb4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 24 | `0x33ffb8` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x2e, 8)` | Integer addition |
| 25 | `0x33ffb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x33ffb8` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x33ffb8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 28 | `0x33ffbc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 29 | `0x33ffc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 30 | `0x33ffc4` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x2e, 8)` | Integer addition |
| 31 | `0x33ffc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 32 | `0x33ffc4` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x33ffc4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 34 | `0x33ffc8` | **CBRANCH** | `` | `(ram, 0x33ffe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x33ffd8` | **CALL** | `` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 36 | `0x33ffe0` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x33fff0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x33fff0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 28 | 153 | 125 |
| subRas | (register, 0x4000, 8) | ? | — | 58 | 169 | 111 |
| rasIn | (register, 0x4008, 8) | ? | — | 155 | 167 | 12 |
| nIn | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| subRas | void * | 1 |
| rasIn | void * | 1 |
| nIn | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ff90 | — |
| block_1 | BlockNode | B1 | 0x33ffcc | — |
| block_2 | BlockNode | B2 | 0x33ffe4 | — |
| stmt_0 | StmtNode | assignment | 0x33ff9c | 0 |
| expr_1 | ExprNode | (unique, 0x1000001f, 8) (unique, 0x10000017, 8), (const, 0x24, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33ff9c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33ff9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33ff9c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33ffa4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | store | 0x33ffa4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33ffa4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33ffa4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33ffa8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x33ffa8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33ffa8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000037, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33ffa8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33ffac | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000047, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | store | 0x33ffac | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33ffac | 14 |
| expr_29 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33ffac | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33ffb0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000057, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x33ffb0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33ffb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000057, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33ffb0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33ffb4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | store | 0x33ffb4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x33ffb4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33ffb4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33ffb8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x2e, 8) | — | — |
| stmt_50 | StmtNode | load | 0x33ffb8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33ffb8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33ffb8 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33ffbc | 28 |
| expr_57 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x33ffc0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x33ffc4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x2e, 8) | — | — |
| stmt_62 | StmtNode | store | 0x33ffc4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x33ffc4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33ffc4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x33ffc8 | 34 |
| expr_69 | ExprNode | None (ram, 0x33ffe4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x33ffd8 | 35 |
| expr_71 | ExprNode | None (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | call | 0x33ffe0 | 36 |
| expr_73 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x33fff0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33fff0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ff9c | (unique, 0x1000001f, 8) = (unique, 0x10000017, 8) + (const, 0x24, 8) | (unique, 0x1000001f, 8) | (unique, 0x10000017, 8), (const, 0x24, 8) | exact |
| 1 | 0x33ff9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x33ff9c | (unique, 0x10000017, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000017, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x33ff9c | (unique, 0xc000, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001f, 8) | inferred |
| 4 | 0x33ffa4 | (unique, 0x1000002f, 8) = (unique, 0x10000027, 8) + (const, 0x24, 8) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (const, 0x24, 8) | exact |
| 5 | 0x33ffa4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x33ffa4 | (unique, 0x10000027, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x33ffa4 | (unique, 0xc000, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002f, 8) | inferred |
| 8 | 0x33ffa8 | (unique, 0x1000003f, 8) = (unique, 0x10000037, 8) + (const, 0x20, 8) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (const, 0x20, 8) | exact |
| 9 | 0x33ffa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x33ffa8 | (unique, 0x10000037, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000037, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x33ffa8 | (unique, 0xc000, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003f, 8) | inferred |
| 12 | 0x33ffac | (unique, 0x1000004f, 8) = (unique, 0x10000047, 8) + (const, 0x20, 8) | (unique, 0x1000004f, 8) | (unique, 0x10000047, 8), (const, 0x20, 8) | exact |
| 13 | 0x33ffac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x33ffac | (unique, 0x10000047, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x33ffac | (unique, 0xc000, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8) | inferred |
| 16 | 0x33ffb0 | (unique, 0x1000005f, 8) = (unique, 0x10000057, 8) + (const, 0x2c, 8) | (unique, 0x1000005f, 8) | (unique, 0x10000057, 8), (const, 0x2c, 8) | exact |
| 17 | 0x33ffb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x33ffb0 | (unique, 0x10000057, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000057, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x33ffb0 | (unique, 0xbc00, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005f, 8) | inferred |
| 20 | 0x33ffb4 | (unique, 0x1000006f, 8) = (unique, 0x10000067, 8) + (const, 0x2c, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x2c, 8) | exact |
| 21 | 0x33ffb4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 22 | 0x33ffb4 | (unique, 0x10000067, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x33ffb4 | (unique, 0xbc00, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8) | inferred |
| 24 | 0x33ffb8 | (unique, 0x1000007f, 8) = (unique, 0x10000077, 8) + (const, 0x2e, 8) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x2e, 8) | exact |
| 25 | 0x33ffb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x33ffb8 | (unique, 0x10000077, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x33ffb8 | (unique, 0xbc00, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8) | inferred |
| 28 | 0x33ffbc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 29 | 0x33ffc0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x4, 1) | inferred |
| 30 | 0x33ffc4 | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (const, 0x2e, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x2e, 8) | exact |
| 31 | 0x33ffc4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 32 | 0x33ffc4 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x33ffc4 | (unique, 0xbc00, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8) | inferred |
| 34 | 0x33ffc8 | if ((register, 0x108, 1)) goto (ram, 0x33ffe4, 1) |  | (ram, 0x33ffe4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x33ffd8 | (ram, 0x3318d0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 4)) |  | (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 36 | 0x33ffe0 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x33fff0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x33fff0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33ff90\n0x33ffc8"]
    BB1["Block 1\n0x33ffcc\n0x33ffe0"]
    BB2["Block 2\n0x33ffe4\n0x33fff0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ff90 | 0x33ffc8 | 0 | 2 |
| 1 | 0x33ffcc | 0x33ffe0 | 1 | 1 |
| 2 | 0x33ffe4 | 0x33fff0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33ff90\n0x33ffcb"]
    BB1["Block 1\n0x33ffcc\n0x33ffe3"]
    BB2["Block 2\n0x33ffe4\n0x33fff3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ff90 | 0x33ffcb | 15 |
| 1 | 0x33ffcc | 0x33ffe3 | 6 |
| 2 | 0x33ffe4 | 0x33fff3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | subRas | void * |
| parameter | rasIn | void * |
| parameter | nIn | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterSubRaster["_rwOpenGLRasterSubRaster"]
    RwRasterLock_callee["RwRasterLock"]
    _rwOpenGLRasterSubRaster -->|"call"| RwRasterLock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    _rwOpenGLRasterSubRaster -->|"call"| RwRasterUnlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterLock` | `—` | `0x3318d0` | `0x33ffd8` | No | Yes | RwRasterLock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x33ffe0` | No | Yes | RwRasterUnlock |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922088` | — | — | DATA | No | Yes |
| `0x866f50` | — | — | INDIRECTION | No | Yes |
| `0x888710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwOpenGLRasterSubRaster | — | WRITE | Yes | Yes |
