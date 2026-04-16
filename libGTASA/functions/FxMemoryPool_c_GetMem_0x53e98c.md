# Function: `GetMem`

> **Qualified Name:** `FxMemoryPool_c::GetMem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e98c` |
| **Signature** | `uint8 * GetMem(FxMemoryPool_c * this, int32 numBytes, int32 alignment)` |
| **Return Type** | `uint8 *` |
| **Namespace** | `FxMemoryPool_c` |
| **Class** | `FxMemoryPool_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x53e98c` .. `0x53e9c3` |

## Function Metadata

**Comment:**

fxMem.cpp:113
DWARF DIE: 785ed5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint8 * GetMem(FxMemoryPool_c * this, int32 numBytes, int32 alignment)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e98c
 * Qualified namespace: FxMemoryPool_c
 * Class / struct (namespace): FxMemoryPool_c
 * Signature: uint8 * GetMem(FxMemoryPool_c * this, int32 numBytes, int32 alignment)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: FxMemoryPool_c * | FxMemoryPool_c
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* fxMem.cpp:113
   DWARF DIE: 785ed5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint8 * GetMem(FxMemoryPool_c * this, int32 numBytes, int32 alignment)
    */

uint8 * __thiscall FxMemoryPool_c::GetMem(FxMemoryPool_c *this,int32 numBytes,int32 alignment)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
                    /* Unresolved local var: uint8 * pMem@[???]
                       Unresolved local var: int32 rem@[???] */
  uVar3 = this->m_currByte;
  uVar2 = 0;
  if (alignment != 0) {
    uVar2 = uVar3 / (uint)alignment;
  }
  iVar1 = uVar3 - uVar2 * alignment;
  if (0 < iVar1) {
    uVar3 = (uVar3 + alignment) - iVar1;
    this->m_currByte = uVar3;
  }
  this->m_currByte = uVar3 + numBytes;
  return this->m_pMem + uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e98c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x53e98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53e990` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x53e990` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x53e990` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x53e990` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000002e, 4)` | Unsigned integer division |
| 6 | `0x53e990` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x53e990` | **CAST** | `(unique, 0x1000002e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 8 | `0x53e994` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4010, 4)` | Integer multiplication |
| 9 | `0x53e994` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 10 | `0x53e99c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55700, 4)` | Signed integer less-than (<) |
| 11 | `0x53e99c` | **CBRANCH** | `` | `(ram, 0x53e9ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x53e9a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 13 | `0x53e9a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 14 | `0x53e9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 15 | `0x53e9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53e9ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 17 | `0x53e9ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x53e9ac` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53e9b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer addition |
| 20 | `0x53e9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 21 | `0x53e9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53e9b8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x53e9b8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x53e9bc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 25 | `0x53e9c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 8 | 64 | 56 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 3 | 64 | 61 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 6 | 64 | 58 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1 | 95 | 94 |
| uVar3 | (unique, 0x79a00, 4) | ? | — | 30 | 95 | 65 |
| uVar3 | (register, 0x4040, 4) | ? | — | 39 | 95 | 56 |
| this | (register, 0x4000, 8) | ? | — | 108 | 111 | 3 |
| iVar1 | (unique, 0x55700, 4) | ? | — | 9 | 30 | 21 |
| alignment | (register, 0x4010, 4) | ? | — | 4 | 112 | 108 |
| numBytes | (register, 0x4008, 4) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxMemoryPool_c * | 1 |
| alignment | typedef int32 sdword | 1 |
| numBytes | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxMemoryPool_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x82b00, 4) | 0x53e990 | INT_MULT@0x53e994 |
| uVar3 | (register, 0x4040, 4) | 0x53e9ac | INT_ADD@0x53e9b0, INT_ZEXT@0x53e9b8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e98c | — |
| block_1 | BlockNode | B1 | 0x53e990 | — |
| block_2 | BlockNode | B2 | 0x53e990 | — |
| block_3 | BlockNode | B3 | 0x53e9a0 | — |
| block_4 | BlockNode | B4 | 0x53e9ac | — |
| stmt_0 | StmtNode | load | 0x53e98c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53e98c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e990 | 2 |
| expr_5 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e990 | 3 |
| expr_7 | ExprNode | (unique, 0x82c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x53e990 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x53e990 | 5 |
| expr_11 | ExprNode | (unique, 0x82b00, 4) (unique, 0x48f00, 4), (unique, 0x1000002e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53e990 | 6 |
| expr_13 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53e990 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 4) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53e994 | 8 |
| expr_17 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e994 | 9 |
| expr_19 | ExprNode | (unique, 0x55700, 4) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53e99c | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55700, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x53e99c | 11 |
| expr_23 | ExprNode | None (ram, 0x53e9ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x53e9a0 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53e9a4 | 13 |
| expr_27 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x55700, 4) | — | — |
| stmt_28 | StmtNode | store | 0x53e9a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53e9a8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | load | 0x53e9ac | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53e9ac | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53e9ac | 18 |
| expr_37 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53e9b0 | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | store | 0x53e9b4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53e9b4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53e9b8 | 22 |
| expr_45 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53e9b8 | 23 |
| expr_47 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53e9bc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x22800, 8) | — | — |
| stmt_50 | StmtNode | return | 0x53e9c0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e98c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x53e98c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x53e990 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x53e990 | (unique, 0x82c00, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 4 | 0x53e990 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 5 | 0x53e990 | (unique, 0x82b00, 4) = int_div((unique, 0x48f00, 4), (unique, 0x1000002e, 4)) | (unique, 0x82b00, 4) | (unique, 0x48f00, 4), (unique, 0x1000002e, 4) | inferred |
| 6 | 0x53e990 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 7 | 0x53e990 | (unique, 0x1000002e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000002e, 4) | (register, 0x4010, 4) | inferred |
| 8 | 0x53e994 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4010, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4010, 4) | inferred |
| 9 | 0x53e994 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 10 | 0x53e99c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55700, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55700, 4) | inferred |
| 11 | 0x53e99c | if ((unique, 0x2400, 1)) goto (ram, 0x53e9ac, 1) |  | (ram, 0x53e9ac, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x53e9a0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 13 | 0x53e9a4 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x55700, 4) | exact |
| 14 | 0x53e9a8 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 15 | 0x53e9a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 16 | 0x53e9ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 17 | 0x53e9ac | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 18 | 0x53e9ac | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x53e9b0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | exact |
| 20 | 0x53e9b4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 21 | 0x53e9b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 22 | 0x53e9b8 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 23 | 0x53e9b8 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 24 | 0x53e9bc | (register, 0x4000, 8) = copy((unique, 0x22800, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8) | inferred |
| 25 | 0x53e9c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53e98c\n0x53e990"]
    BB1["Block 1\n0x53e990\n0x53e990"]
    BB2["Block 2\n0x53e990\n0x53e99c"]
    BB3["Block 3\n0x53e9a0\n0x53e9a8"]
    BB4["Block 4\n0x53e9ac\n0x53e9c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e98c | 0x53e990 | 0 | 2 |
| 1 | 0x53e990 | 0x53e990 | 1 | 1 |
| 2 | 0x53e990 | 0x53e99c | 2 | 2 |
| 3 | 0x53e9a0 | 0x53e9a8 | 1 | 1 |
| 4 | 0x53e9ac | 0x53e9c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53e98c\n0x53e99f"]
    BB1["Block 1\n0x53e9a0\n0x53e9ab"]
    BB2["Block 2\n0x53e9ac\n0x53e9c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e98c | 0x53e99f | 5 |
| 1 | 0x53e9a0 | 0x53e9ab | 3 |
| 2 | 0x53e9ac | 0x53e9c3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxMemoryPool_c * |
| parameter | alignment | typedef int32 sdword |
| parameter | numBytes | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMem["GetMem"]
    GetMem_caller["GetMem"]
    GetMem_caller --> GetMem
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMem` | `FxMemoryPool_c` | `0x319440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dad0` | — | — | DATA | No | Yes |
| `0x31944c` | FxMemoryPool_c::GetMem | FxMemoryPool_c | COMPUTED_CALL | Yes | Yes |
| `0x873d48` | — | — | INDIRECTION | No | Yes |
| `0x8bdbb0` | — | — | DATA | No | Yes |

## Class Context: `FxMemoryPool_c`

```mermaid
classDiagram
    class FxMemoryPool_c {
        uint8 * m_pMem
        uint32 m_size
        uint32 m_currByte
        GetMem()
        Reset()
        Init()
        Optimise()
        Exit()
    }
    note "No inheritance relations found"
```

