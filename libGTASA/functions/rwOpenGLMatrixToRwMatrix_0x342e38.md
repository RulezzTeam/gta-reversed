# Function: `_rwOpenGLMatrixToRwMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342e38` |
| **Signature** | `RwMatrix * _rwOpenGLMatrixToRwMatrix(void * matrix)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x342e38` .. `0x342eb7` |

## Function Metadata

**Comment:**

bautilgl.cpp:117
DWARF DIE: 240e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342e38
 * Signature: RwMatrix * _rwOpenGLMatrixToRwMatrix(void * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * TYPE: void * | void
 * TYPE: RwMatrix * | RwMatrix
 */

/* bautilgl.cpp:117
   DWARF DIE: 240e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * _rwOpenGLMatrixToRwMatrix(void *matrix)

{
  RwMatrix *pRVar1;
  
                    /* Unresolved local var: GLfloat * glMatrix@[???]
                       Unresolved local var: RwMatrix * rwMatrix@[???] */
  pRVar1 = RwMatrixCreate();
  (pRVar1->right).x = *(RwReal *)matrix;
  (pRVar1->right).y = *(RwReal *)((long)matrix + 4);
  (pRVar1->right).z = *(RwReal *)((long)matrix + 8);
  pRVar1->flags = 0;
  (pRVar1->up).x = *(RwReal *)((long)matrix + 0x10);
  (pRVar1->up).y = *(RwReal *)((long)matrix + 0x14);
  (pRVar1->up).z = *(RwReal *)((long)matrix + 0x18);
  pRVar1->pad1 = 0;
  (pRVar1->at).x = *(RwReal *)((long)matrix + 0x20);
  (pRVar1->at).y = *(RwReal *)((long)matrix + 0x24);
  (pRVar1->at).z = *(RwReal *)((long)matrix + 0x28);
  pRVar1->pad2 = 0;
  (pRVar1->pos).x = *(RwReal *)((long)matrix + 0x30);
  (pRVar1->pos).y = *(RwReal *)((long)matrix + 0x34);
  (pRVar1->pos).z = *(RwReal *)((long)matrix + 0x38);
  pRVar1->pad3 = 0;
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342e48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 1 | `0x342e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 2 | `0x342e4c` | **CAST** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x342e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x342e50` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x342e50` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x342e54` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x4, 8)` | Integer addition |
| 7 | `0x342e54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x342e54` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x342e54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 10 | `0x342e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x342e58` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x342e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x342e5c` | **INT_ADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x342e5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x342e5c` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x342e5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 17 | `0x342e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x342e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x342e60` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x342e60` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x342e60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x342e64` | **INT_ADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x342e64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x342e64` | **CAST** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x342e64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 26 | `0x342e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x342e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x342e68` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x342e6c` | **INT_ADD** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x14, 8)` | Integer addition |
| 30 | `0x342e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x342e6c` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x342e6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 33 | `0x342e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x342e70` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x342e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x342e74` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x18, 8)` | Integer addition |
| 37 | `0x342e74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x342e74` | **CAST** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x342e74` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 40 | `0x342e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x342e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x342e78` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x342e78` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x342e78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x342e7c` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x20, 8)` | Integer addition |
| 46 | `0x342e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x342e7c` | **CAST** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x342e7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 49 | `0x342e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x342e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x342e80` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x342e84` | **INT_ADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x24, 8)` | Integer addition |
| 53 | `0x342e84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x342e84` | **CAST** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x342e84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 56 | `0x342e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x342e88` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x342e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x342e8c` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x28, 8)` | Integer addition |
| 60 | `0x342e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x342e8c` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x342e8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 63 | `0x342e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x342e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x342e90` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x342e90` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x342e90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x342e94` | **INT_ADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x30, 8)` | Integer addition |
| 69 | `0x342e94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x342e94` | **CAST** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x342e94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 72 | `0x342e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x342e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x342e98` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x342e9c` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x34, 8)` | Integer addition |
| 76 | `0x342e9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x342e9c` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x342e9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 79 | `0x342ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 80 | `0x342ea0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x342ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x342ea4` | **INT_ADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x38, 8)` | Integer addition |
| 83 | `0x342ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x342ea4` | **CAST** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x342ea4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 86 | `0x342ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 87 | `0x342ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x342ea8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x342ea8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x342ea8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x342eb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 181 | 202 | 21 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 18 | 171 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | void * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 30

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342e38 | — |
| stmt_0 | StmtNode | call | 0x342e48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_2 | StmtNode | load | 0x342e4c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x342e4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x342e50 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x342e50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x342e50 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x342e54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x342e54 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x342e54 | 8 |
| expr_17 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x342e54 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8) | — | — |
| stmt_20 | StmtNode | store | 0x342e58 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x342e58 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x342e58 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x342e5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x342e5c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x342e5c | 15 |
| expr_31 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x342e5c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000149, 8) | — | — |
| stmt_34 | StmtNode | store | 0x342e60 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | store | 0x342e60 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x342e60 | 19 |
| expr_39 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x342e60 | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x342e60 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x342e64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x342e64 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x342e64 | 24 |
| expr_49 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x342e64 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000159, 8) | — | — |
| stmt_52 | StmtNode | store | 0x342e68 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x342e68 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x342e68 | 28 |
| expr_57 | ExprNode | (unique, 0x10000041, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x342e6c | 29 |
| expr_59 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | load | 0x342e6c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x342e6c | 31 |
| expr_63 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x342e6c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8) | — | — |
| stmt_66 | StmtNode | store | 0x342e70 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x342e70 | 34 |
| expr_69 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x342e70 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x342e74 | 36 |
| expr_73 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x342e74 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x342e74 | 38 |
| expr_77 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x342e74 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8) | — | — |
| stmt_80 | StmtNode | store | 0x342e78 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | store | 0x342e78 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x342e78 | 42 |
| expr_85 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x342e78 | 43 |
| expr_87 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x342e78 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x342e7c | 45 |
| expr_91 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | load | 0x342e7c | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x342e7c | 47 |
| expr_95 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x342e7c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000189, 8) | — | — |
| stmt_98 | StmtNode | store | 0x342e80 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x342e80 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x342e80 | 51 |
| expr_103 | ExprNode | (unique, 0x10000079, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x342e84 | 52 |
| expr_105 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | load | 0x342e84 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x342e84 | 54 |
| expr_109 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x342e84 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000199, 8) | — | — |
| stmt_112 | StmtNode | store | 0x342e88 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x342e88 | 57 |
| expr_115 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x342e88 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x342e8c | 59 |
| expr_119 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x342e8c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x342e8c | 61 |
| expr_123 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x342e8c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_126 | StmtNode | store | 0x342e90 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | store | 0x342e90 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x342e90 | 65 |
| expr_131 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x342e90 | 66 |
| expr_133 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x342e90 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x342e94 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | load | 0x342e94 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x342e94 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x342e94 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_144 | StmtNode | store | 0x342e98 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x342e98 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x342e98 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x342e9c | 75 |
| expr_151 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x34, 8) | — | — |
| stmt_152 | StmtNode | load | 0x342e9c | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x342e9c | 77 |
| expr_155 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x342e9c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_158 | StmtNode | store | 0x342ea0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x342ea0 | 80 |
| expr_161 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x342ea0 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x342ea4 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x38, 8) | — | — |
| stmt_166 | StmtNode | load | 0x342ea4 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x342ea4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x342ea4 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_172 | StmtNode | store | 0x342ea8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | store | 0x342ea8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x342ea8 | 88 |
| expr_177 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x342ea8 | 89 |
| expr_179 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x342ea8 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c9, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | return | 0x342eb4 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342e48 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 1 | 0x342e4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 2 | 0x342e4c | (unique, 0x10000129, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x342e50 | *((unique, 0x100000e1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x342e50 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x342e50 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 6 | 0x342e54 | (unique, 0x10000139, 8) = (unique, 0x10000131, 8) + (const, 0x4, 8) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x4, 8) | exact |
| 7 | 0x342e54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x342e54 | (unique, 0x10000131, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x342e54 | (unique, 0xc000, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8) | inferred |
| 10 | 0x342e58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x342e58 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x342e58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8), (const, 0x4, 8) | inferred |
| 13 | 0x342e5c | (unique, 0x10000149, 8) = (unique, 0x10000141, 8) + (const, 0x8, 8) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | exact |
| 14 | 0x342e5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x342e5c | (unique, 0x10000141, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x342e5c | (unique, 0xc000, 8) = cast((unique, 0x10000149, 8)) | (unique, 0xc000, 8) | (unique, 0x10000149, 8) | inferred |
| 17 | 0x342e60 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x342e60 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 19 | 0x342e60 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x342e60 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 21 | 0x342e60 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 22 | 0x342e64 | (unique, 0x10000159, 8) = (unique, 0x10000151, 8) + (const, 0x10, 8) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x10, 8) | exact |
| 23 | 0x342e64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x342e64 | (unique, 0x10000151, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x342e64 | (unique, 0xc000, 8) = cast((unique, 0x10000159, 8)) | (unique, 0xc000, 8) | (unique, 0x10000159, 8) | inferred |
| 26 | 0x342e68 | *((unique, 0x10000041, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x342e68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x342e68 | (unique, 0x10000041, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x342e6c | (unique, 0x10000169, 8) = (unique, 0x10000161, 8) + (const, 0x14, 8) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x14, 8) | exact |
| 30 | 0x342e6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x342e6c | (unique, 0x10000161, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x342e6c | (unique, 0xc000, 8) = cast((unique, 0x10000169, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8) | inferred |
| 33 | 0x342e70 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x342e70 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 35 | 0x342e70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0x4, 8) | inferred |
| 36 | 0x342e74 | (unique, 0x10000179, 8) = (unique, 0x10000171, 8) + (const, 0x18, 8) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x18, 8) | exact |
| 37 | 0x342e74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x342e74 | (unique, 0x10000171, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x342e74 | (unique, 0xc000, 8) = cast((unique, 0x10000179, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8) | inferred |
| 40 | 0x342e78 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x342e78 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 42 | 0x342e78 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x342e78 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 44 | 0x342e78 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 45 | 0x342e7c | (unique, 0x10000189, 8) = (unique, 0x10000181, 8) + (const, 0x20, 8) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x20, 8) | exact |
| 46 | 0x342e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x342e7c | (unique, 0x10000181, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x342e7c | (unique, 0xc000, 8) = cast((unique, 0x10000189, 8)) | (unique, 0xc000, 8) | (unique, 0x10000189, 8) | inferred |
| 49 | 0x342e80 | *((unique, 0x10000079, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x342e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x342e80 | (unique, 0x10000079, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x342e84 | (unique, 0x10000199, 8) = (unique, 0x10000191, 8) + (const, 0x24, 8) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x24, 8) | exact |
| 53 | 0x342e84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x342e84 | (unique, 0x10000191, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x342e84 | (unique, 0xc000, 8) = cast((unique, 0x10000199, 8)) | (unique, 0xc000, 8) | (unique, 0x10000199, 8) | inferred |
| 56 | 0x342e88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x342e88 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x342e88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 59 | 0x342e8c | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (const, 0x28, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x28, 8) | exact |
| 60 | 0x342e8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x342e8c | (unique, 0x100001a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x342e8c | (unique, 0xc000, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8) | inferred |
| 63 | 0x342e90 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x342e90 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 65 | 0x342e90 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x342e90 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 67 | 0x342e90 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 68 | 0x342e94 | (unique, 0x100001b9, 8) = (unique, 0x100001b1, 8) + (const, 0x30, 8) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x30, 8) | exact |
| 69 | 0x342e94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x342e94 | (unique, 0x100001b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x342e94 | (unique, 0xc000, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8) | inferred |
| 72 | 0x342e98 | *((unique, 0x100000b1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x342e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 74 | 0x342e98 | (unique, 0x100000b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x342e9c | (unique, 0x100001c9, 8) = (unique, 0x100001c1, 8) + (const, 0x34, 8) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x34, 8) | exact |
| 76 | 0x342e9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x342e9c | (unique, 0x100001c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x342e9c | (unique, 0xc000, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8) | inferred |
| 79 | 0x342ea0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 80 | 0x342ea0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 81 | 0x342ea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x4, 8) | inferred |
| 82 | 0x342ea4 | (unique, 0x100001d9, 8) = (unique, 0x100001d1, 8) + (const, 0x38, 8) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x38, 8) | exact |
| 83 | 0x342ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x342ea4 | (unique, 0x100001d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x342ea4 | (unique, 0xc000, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d9, 8) | inferred |
| 86 | 0x342ea8 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 87 | 0x342ea8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 88 | 0x342ea8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 89 | 0x342ea8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 90 | 0x342ea8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c9, 8), (const, 0x8, 8) | inferred |
| 91 | 0x342eb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342e38\n0x342eb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342e38 | 0x342eb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342e38\n0x342eb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342e38 | 0x342eb7 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLMatrixToRwMatrix["_rwOpenGLMatrixToRwMatrix"]
    RwMatrixCreate_callee["RwMatrixCreate"]
    _rwOpenGLMatrixToRwMatrix -->|"call"| RwMatrixCreate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x342e48` | No | Yes | RwMatrixCreate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867080` | — | — | INDIRECTION | No | Yes |
| `0x888b78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwOpenGLMatrixToRwMatrix | — | WRITE | Yes | Yes |
