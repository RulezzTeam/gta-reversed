# Function: `RQ_Command_rqIndexBufferUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360984` |
| **Signature** | `void RQ_Command_rqIndexBufferUpdate(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x360984` .. `0x3609db` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:244
DWARF DIE: a38d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360984
 * Signature: void RQ_Command_rqIndexBufferUpdate(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBufferData @ 0x327db0 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* RQES2Buffer.cpp:244
   DWARF DIE: a38d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqIndexBufferUpdate(char **qData)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
                    /* Unresolved local var: ES2IndexBuffer * buff@[???]
                       Unresolved local var: uint size@[???] */
                    /* Begin: inline ES2IndexBuffer * RQ_PopFromQueue<ES2IndexBuffer_*>(char * *
                       data)
                       Unresolved local var: ES2IndexBuffer * ret@[???] */
  plVar5 = (long *)*qData;
  lVar4 = *plVar5;
  *qData = (char *)(plVar5 + 1);
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar2 = *(uint *)(plVar5 + 1);
  *qData = (char *)((long)plVar5 + 0xc);
  if (uVar2 != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: void * dataPtr@[???]
                       Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
    uVar3 = (ulong)((long)plVar5 + 0x13U) & 0xfffffffffffffff8;
    uVar1 = uVar2;
    if ((uVar2 & 7) != 0) {
      uVar1 = uVar2 + 7 & 0xfffffff8;
    }
                    /* Begin: inline void SetData(ES2IndexBuffer * this, void * data, uint withSize)
                        */
    *qData = (char *)(uVar3 + uVar1);
    *(uint *)(lVar4 + 0xc) = uVar2;
    glBufferData(0x8893,uVar2,uVar3,0x88e4);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360988` | **LOAD** | `(unique, 0x1000002f, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x360988` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 2 | `0x360990` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x360994` | **INT_ADD** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (const, 0xc, 8)` | Integer addition |
| 4 | `0x360994` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 5 | `0x360994` | **CAST** | `(unique, 0x10000037, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 6 | `0x360994` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 7 | `0x360998` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000047, 8)` | Store value to memory address |
| 8 | `0x360998` | **CAST** | `(unique, 0x10000047, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x36099c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 10 | `0x36099c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x36099c` | **CAST** | `(unique, 0x1000004f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 12 | `0x3609a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8)` | Store value to memory address |
| 13 | `0x3609a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x3609a4` | **CBRANCH** | `` | `(ram, 0x3609d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3609a8` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000057, 8), (const, 0x13, 8)` | Integer addition |
| 16 | `0x3609a8` | **CAST** | `(unique, 0x10000057, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 17 | `0x3609a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 18 | `0x3609ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 19 | `0x3609b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000011, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x3609b0` | **INT_AND** | `(unique, 0x10000011, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 21 | `0x3609b4` | **INT_AND** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 22 | `0x3609b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 23 | `0x3609bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3609bc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3609bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000027, 4), (unique, 0x1000002b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3609bc` | **COPY** | `(unique, 0x10000027, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 27 | `0x3609bc` | **COPY** | `(unique, 0x1000002b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 28 | `0x3609c8` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(register, 0x4010, 8), (register, 0x4050, 8)` | Integer addition |
| 29 | `0x3609c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 30 | `0x3609cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 31 | `0x3609d0` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 32 | `0x3609d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x3609d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 34 | `0x3609d4` | **CALL** | `` | `(ram, 0x327db0, 8), (const, 0x8893, 8), (unique, 0x48f00, 4), (regist...` | Direct function call |
| 35 | `0x3609d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x3609d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 2 | 61 | 59 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 17 | 107 | 90 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 50 | 70 | 20 |
| uVar1 | (unique, 0x10000027, 4) | ? | — | 70 | 107 | 37 |
| uVar1 | (unique, 0x1000002b, 4) | ? | — | 70 | 108 | 38 |
| lVar4 | (register, 0x4048, 8) | ? | — | 13 | 62 | 49 |
| uVar3 | (register, 0x4010, 8) | ? | — | 44 | 64 | 20 |
| plVar5 | (register, 0x4058, 8) | ? | — | 13 | 114 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3609bc | INT_ZEXT@0x3609bc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 28

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360984 | — |
| block_1 | BlockNode | B1 | 0x3609d8 | — |
| block_2 | BlockNode | B2 | 0x3609a8 | — |
| block_3 | BlockNode | B3 | 0x3609bc | — |
| block_4 | BlockNode | B4 | 0x3609bc | — |
| stmt_0 | StmtNode | load | 0x360988 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002f, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x360988 | 1 |
| expr_3 | ExprNode | (register, 0x4058, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x360990 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x360994 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x360994 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x360994 | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (register, 0x4058, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x360994 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_14 | StmtNode | store | 0x360998 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000047, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x360998 | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x36099c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36099c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36099c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3609a0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3609a4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3609a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3609d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3609a8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000057, 8), (const, 0x13, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3609a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000057, 8) (register, 0x4058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3609a8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3609ac | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3609b0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x10000011, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3609b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000011, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3609b4 | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3609b8 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3609bc | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3609bc | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3609bc | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000027, 4), (unique, 0x1000002b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3609bc | 26 |
| expr_53 | ExprNode | (unique, 0x10000027, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3609bc | 27 |
| expr_55 | ExprNode | (unique, 0x1000002b, 4) (unique, 0x24300, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3609c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000067, 8) (register, 0x4010, 8), (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3609c8 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000067, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3609cc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3609d0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3609d0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3609d0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3609d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x327db0, 8), (const, 0x8893, 8), (unique, 0x48f00, 4), (register,... | — | — |
| stmt_70 | StmtNode | return | 0x3609d4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x3609d8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360988 | (unique, 0x1000002f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000002f, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x360988 | (register, 0x4058, 8) = cast((unique, 0x1000002f, 8)) | (register, 0x4058, 8) | (unique, 0x1000002f, 8) | inferred |
| 2 | 0x360990 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 3 | 0x360994 | (unique, 0x1000003f, 8) = (unique, 0x10000037, 8) + (const, 0xc, 8) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (const, 0xc, 8) | exact |
| 4 | 0x360994 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 5 | 0x360994 | (unique, 0x10000037, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000037, 8) | (register, 0x4058, 8) | inferred |
| 6 | 0x360994 | (register, 0x4050, 8) = cast((unique, 0x1000003f, 8)) | (register, 0x4050, 8) | (unique, 0x1000003f, 8) | inferred |
| 7 | 0x360998 | *((register, 0x4000, 8)) = (unique, 0x10000047, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000047, 8) | exact |
| 8 | 0x360998 | (unique, 0x10000047, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000047, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x36099c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 10 | 0x36099c | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x36099c | (unique, 0x1000004f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000004f, 8) | (unique, 0xc000, 8) | inferred |
| 12 | 0x3609a0 | *((register, 0x4000, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | exact |
| 13 | 0x3609a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3609a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3609d8, 1) |  | (ram, 0x3609d8, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3609a8 | (unique, 0x1000005f, 8) = (unique, 0x10000057, 8) + (const, 0x13, 8) | (unique, 0x1000005f, 8) | (unique, 0x10000057, 8), (const, 0x13, 8) | exact |
| 16 | 0x3609a8 | (unique, 0x10000057, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000057, 8) | (register, 0x4058, 8) | inferred |
| 17 | 0x3609a8 | (unique, 0x23700, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005f, 8) | inferred |
| 18 | 0x3609ac | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 19 | 0x3609b0 | (register, 0x108, 1) = int_notequal((unique, 0x10000011, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000011, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3609b0 | (unique, 0x10000011, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x10000011, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 21 | 0x3609b4 | (register, 0x4010, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 22 | 0x3609b8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 23 | 0x3609bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3609bc | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 25 | 0x3609bc | (unique, 0x3b200, 4) = phi((unique, 0x10000027, 4), (unique, 0x1000002b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000027, 4), (unique, 0x1000002b, 4) | inferred |
| 26 | 0x3609bc | (unique, 0x10000027, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000027, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x3609bc | (unique, 0x1000002b, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000002b, 4) | (unique, 0x24300, 4) | inferred |
| 28 | 0x3609c8 | (unique, 0x10000067, 8) = (register, 0x4010, 8) + (register, 0x4050, 8) | (unique, 0x10000067, 8) | (register, 0x4010, 8), (register, 0x4050, 8) | exact |
| 29 | 0x3609c8 | (unique, 0x24100, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x24100, 8) | (unique, 0x10000067, 8) | inferred |
| 30 | 0x3609cc | *((register, 0x4000, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | exact |
| 31 | 0x3609d0 | (unique, 0x1000006f, 8) = (register, 0x4048, 8) + (const, 0xc, 8) | (unique, 0x1000006f, 8) | (register, 0x4048, 8), (const, 0xc, 8) | exact |
| 32 | 0x3609d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x3609d0 | (unique, 0xc000, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8) | inferred |
| 34 | 0x3609d4 | (ram, 0x327db0, 8)((const, 0x8893, 8), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x88e4, 8)) |  | (ram, 0x327db0, 8), (const, 0x8893, 8), (unique, 0x48f00, 4), (regi... | inferred |
| 35 | 0x3609d4 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x3609d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x360984\n0x3609a4"]
    BB1["Block 1\n0x3609d8\n0x3609d8"]
    BB2["Block 2\n0x3609a8\n0x3609bc"]
    BB3["Block 3\n0x3609bc\n0x3609bc"]
    BB4["Block 4\n0x3609bc\n0x3609d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360984 | 0x3609a4 | 0 | 2 |
| 1 | 0x3609d8 | 0x3609d8 | 1 | 0 |
| 2 | 0x3609a8 | 0x3609bc | 1 | 2 |
| 3 | 0x3609bc | 0x3609bc | 1 | 1 |
| 4 | 0x3609bc | 0x3609d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x360984\n0x3609a7"]
    BB1["Block 1\n0x3609a8\n0x3609d7"]
    BB2["Block 2\n0x3609d8\n0x3609db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360984 | 0x3609a7 | 9 |
| 1 | 0x3609a8 | 0x3609d7 | 12 |
| 2 | 0x3609d8 | 0x3609db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327db0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqIndexBufferUpdate["RQ_Command_rqIndexBufferUpdate"]
    glBufferData_callee["glBufferData"]
    RQ_Command_rqIndexBufferUpdate -->|"call"| glBufferData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBufferData` | `<EXTERNAL>` | `0x327db0` | `0x3609d4` | No | Yes | glBufferData |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94db98` | — | — | DATA | No | Yes |
| `0x868290` | — | — | INDIRECTION | No | Yes |
| `0x88d4c0` | — | — | DATA | No | Yes |
