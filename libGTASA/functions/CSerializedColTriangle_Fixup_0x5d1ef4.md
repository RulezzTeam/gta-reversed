# Function: `Fixup`

> **Qualified Name:** `CSerializedColTriangle::Fixup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1ef4` |
| **Signature** | `CColTriangle * Fixup(CSerializedColTriangle * fromArray, int num)` |
| **Return Type** | `CColTriangle *` |
| **Namespace** | `CSerializedColTriangle` |
| **Class** | `CSerializedColTriangle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x5d1ef4` .. `0x5d1f63` |

## Function Metadata

**Comment:**

FileLoader.cpp:1920
DWARF DIE: 9c3a52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d1ef4
 * Qualified namespace: CSerializedColTriangle
 * Class / struct (namespace): CSerializedColTriangle
 * Signature: CColTriangle * Fixup(CSerializedColTriangle * fromArray, int num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: uint8 * | uint8
 * TYPE: uint16 * | uint16
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: ulong | ulong
 * TYPE: CSerializedColTriangle * | CSerializedColTriangle
 * TYPE: int | int
 */

/* FileLoader.cpp:1920
   DWARF DIE: 9c3a52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CColTriangle * CSerializedColTriangle::Fixup(CSerializedColTriangle *fromArray,int num)

{
  uint8 *puVar1;
  CColTriangle *pCVar2;
  uint8 *puVar3;
  uint16 *puVar4;
  ulong uVar5;
  
                    /* Unresolved local var: CColTriangle * ret@[???] */
  uVar5 = (ulong)(uint)num;
  pCVar2 = malloc(-(ulong)((uint)num >> 0x1f) & 0xfffffff000000000 | uVar5 << 4);
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (0 < num) {
    puVar4 = &fromArray->m_nIndex3;
    puVar3 = &pCVar2->m_nLighting;
    do {
      uVar5 = uVar5 - 1;
      ((CColTriangle *)(puVar3 + -0xd))->m_nIndex1 =
           (uint)((CSerializedColTriangle *)(puVar4 + -2))->m_nIndex1;
      *(uint *)(puVar3 + -9) = (uint)puVar4[-1];
      *(uint *)(puVar3 + -5) = (uint)*puVar4;
      puVar3[-1] = *(uint8 *)(puVar4 + 1);
      puVar1 = (uint8 *)((long)puVar4 + 3);
      puVar4 = puVar4 + 4;
      *puVar3 = *puVar1;
      puVar3 = puVar3 + 0x10;
    } while (uVar5 != 0);
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d1f00` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000086, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5d1f00` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x5d1f08` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Left bit shift |
| 3 | `0x5d1f08` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000015, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5d1f08` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x5d1f08` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 6 | `0x5d1f08` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x5d1f08` | **INT_RIGHT** | `(unique, 0x10000015, 4)` | `(unique, 0x1000008a, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x5d1f08` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x5d1f0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x5d1f14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 11 | `0x5d1f14` | **CBRANCH** | `` | `(ram, 0x5d1f58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d1f1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d1f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d1f20` | **COPY** | `(unique, 0x10000076, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x5d1f24` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 16 | `0x5d1f24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d1f24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000076, 8), (unique, 0x1000007e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5d1f24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5d1f24` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5d1f24` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d1f24` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 22 | `0x5d1f28` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 23 | `0x5d1f2c` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5d1f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4058, 4)` | Store value to memory address |
| 25 | `0x5d1f2c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5d1f2c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d1f2c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 28 | `0x5d1f30` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 29 | `0x5d1f30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5d1f34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5d1f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (register, 0x4058, 4)` | Store value to memory address |
| 32 | `0x5d1f34` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x5d1f34` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 34 | `0x5d1f38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 35 | `0x5d1f3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5d1f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (register, 0x4058, 4)` | Store value to memory address |
| 37 | `0x5d1f3c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5d1f3c` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 39 | `0x5d1f40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 40 | `0x5d1f40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5d1f40` | **CAST** | `(unique, 0x100000ae, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 42 | `0x5d1f44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5d1f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 44 | `0x5d1f48` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x3, 8)` | Integer addition |
| 45 | `0x5d1f48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x5d1f48` | **CAST** | `(unique, 0x100000b6, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 47 | `0x5d1f48` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 48 | `0x5d1f4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5d1f50` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5d1f50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 51 | `0x5d1f54` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x5d1f54` | **CBRANCH** | `` | `(ram, 0x5d1f24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5d1f54` | **COPY** | `(unique, 0x1000007e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 54 | `0x5d1f60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (unique, 0x10000076, 8) | ? | — | 177 | 220 | 43 |
| puVar3 | (unique, 0x1000007e, 8) | ? | — | 177 | 221 | 44 |
| puVar3 | (register, 0x4048, 8) | ? | — | 70 | 177 | 107 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 180 | 213 | 33 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 180 | 219 | 39 |
| puVar4 | (register, 0x4050, 8) | ? | — | 79 | 229 | 150 |
| puVar1 | (unique, 0xbc00, 8) | ? | — | 91 | 230 | 139 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 37 | 212 | 175 |
| uVar5 | (register, 0x4040, 8) | ? | — | 68 | 174 | 106 |
| uVar5 | (register, 0x4040, 8) | ? | — | 68 | 174 | 106 |
| uVar5 | (register, 0x40a0, 8) | ? | — | 19 | 174 | 155 |
| fromArray | (register, 0x4000, 8) | ? | — | 213 | 213 | 0 |
| num | (register, 0x4008, 4) | ? | — | 48 | 223 | 175 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromArray | CSerializedColTriangle * | 1 |
| num | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CColTriangle * | (register, 0x4000, 8) |
| fromArray | CSerializedColTriangle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x4048, 8) | 0x5d1f24 | PTRADD@0x5d1f2c, PTRADD@0x5d1f34, PTRADD@0x5d1f3c, PTRADD@0x5d1f44, PTRADD@0x5d1f50, ST... |
| puVar4 | (register, 0x4050, 8) | 0x5d1f24 | PTRADD@0x5d1f24, PTRADD@0x5d1f30, LOAD@0x5d1f38, PTRADD@0x5d1f40, CAST@0x5d1f48, PTRADD... |
| uVar5 | (register, 0x4040, 8) | 0x5d1f24 | INT_SUB@0x5d1f28 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 39

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d1ef4 | — |
| block_1 | BlockNode | B1 | 0x5d1f18 | — |
| block_2 | BlockNode | B2 | 0x5d1f24 | — |
| block_3 | BlockNode | B3 | 0x5d1f58 | — |
| stmt_0 | StmtNode | assignment | 0x5d1f00 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000086, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d1f00 | 1 |
| expr_3 | ExprNode | (unique, 0x10000086, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d1f08 | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d1f08 | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000015, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d1f08 | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d1f08 | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d1f08 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d1f08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 4) (unique, 0x1000008a, 4), (const, 0x1f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d1f08 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008a, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5d1f0c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d1f14 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5d1f14 | 11 |
| expr_23 | ExprNode | None (ram, 0x5d1f58, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d1f1c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d1f20 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d1f20 | 14 |
| expr_29 | ExprNode | (unique, 0x10000076, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5d1f24 | 15 |
| expr_31 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d1f24 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d1f24 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x10000076, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d1f24 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d1f24 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_40 | StmtNode | assignment | 0x5d1f24 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d1f24 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d1f28 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d1f2c | 23 |
| expr_47 | ExprNode | (unique, 0x10000096, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff3, 8)... | — | — |
| stmt_48 | StmtNode | store | 0x5d1f2c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4058, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d1f2c | 25 |
| expr_51 | ExprNode | (register, 0x4058, 4) (unique, 0x4d600, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d1f2c | 26 |
| expr_53 | ExprNode | (unique, 0x10000056, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d1f2c | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000096, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5d1f30 | 28 |
| expr_57 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d1f30 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_60 | StmtNode | assignment | 0x5d1f34 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_62 | StmtNode | store | 0x5d1f34 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (register, 0x4058, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d1f34 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (unique, 0x4d600, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d1f34 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5d1f38 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d1f3c | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_72 | StmtNode | store | 0x5d1f3c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (register, 0x4058, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d1f3c | 37 |
| expr_75 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d1f3c | 38 |
| expr_77 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5d1f40 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d1f40 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d1f40 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d1f44 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_86 | StmtNode | store | 0x5d1f44 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d1f48 | 44 |
| expr_89 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5d1f48 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d1f48 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d1f48 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000be, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d1f4c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d1f50 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5d1f50 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d1f54 | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5d1f54 | 52 |
| expr_105 | ExprNode | None (ram, 0x5d1f24, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d1f54 | 53 |
| expr_107 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | return | 0x5d1f60 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d1f00 | (register, 0x40a0, 8) = int_zext((unique, 0x10000086, 4)) | (register, 0x40a0, 8) | (unique, 0x10000086, 4) | inferred |
| 1 | 0x5d1f00 | (unique, 0x10000086, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000086, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x5d1f08 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 3 | 0x5d1f08 | (unique, 0x67600, 8) = int_zext((unique, 0x10000015, 4)) | (unique, 0x67600, 8) | (unique, 0x10000015, 4) | inferred |
| 4 | 0x5d1f08 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x5d1f08 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 6 | 0x5d1f08 | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x5d1f08 | (unique, 0x10000015, 4) = int_right((unique, 0x1000008a, 4), (const, 0x1f, 8)) | (unique, 0x10000015, 4) | (unique, 0x1000008a, 4), (const, 0x1f, 8) | inferred |
| 8 | 0x5d1f08 | (unique, 0x1000008a, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000008a, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x5d1f0c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x5d1f14 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 11 | 0x5d1f14 | if ((unique, 0x2400, 1)) goto (ram, 0x5d1f58, 1) |  | (ram, 0x5d1f58, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x5d1f1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 13 | 0x5d1f20 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5d1f20 | (unique, 0x10000076, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000076, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x5d1f24 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 16 | 0x5d1f24 | (register, 0x4040, 8) = phi((register, 0x40a0, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x40a0, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x5d1f24 | (register, 0x4048, 8) = phi((unique, 0x10000076, 8), (unique, 0x1000007e, 8)) | (register, 0x4048, 8) | (unique, 0x10000076, 8), (unique, 0x1000007e, 8) | inferred |
| 18 | 0x5d1f24 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x5d1f24 | (unique, 0x1000008e, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0x1000008e, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 20 | 0x5d1f24 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5d1f24 | (unique, 0xcb00, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000008e, 8) | inferred |
| 22 | 0x5d1f28 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 23 | 0x5d1f2c | (unique, 0x10000096, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0x10000096, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x5d1f2c | *((unique, 0x10000056, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4058, 4) | exact |
| 25 | 0x5d1f2c | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 26 | 0x5d1f2c | (unique, 0x10000056, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5d1f2c | (unique, 0xcb00, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000096, 8) | inferred |
| 28 | 0x5d1f30 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 29 | 0x5d1f30 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 30 | 0x5d1f34 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 31 | 0x5d1f34 | *((unique, 0x1000009e, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (register, 0x4058, 4) | exact |
| 32 | 0x5d1f34 | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 33 | 0x5d1f34 | (unique, 0x1000009e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000009e, 8) | (unique, 0xcb00, 8) | inferred |
| 34 | 0x5d1f38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 35 | 0x5d1f3c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 36 | 0x5d1f3c | *((unique, 0x100000a6, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (register, 0x4058, 4) | exact |
| 37 | 0x5d1f3c | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 38 | 0x5d1f3c | (unique, 0x100000a6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a6, 8) | (unique, 0xcb00, 8) | inferred |
| 39 | 0x5d1f40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 40 | 0x5d1f40 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 41 | 0x5d1f40 | (unique, 0x100000ae, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000ae, 8) | (unique, 0xbc00, 8) | inferred |
| 42 | 0x5d1f44 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 43 | 0x5d1f44 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 44 | 0x5d1f48 | (unique, 0x100000be, 8) = (unique, 0x100000b6, 8) + (const, 0x3, 8) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x3, 8) | exact |
| 45 | 0x5d1f48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x5d1f48 | (unique, 0x100000b6, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000b6, 8) | (register, 0x4050, 8) | inferred |
| 47 | 0x5d1f48 | (unique, 0xbc00, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000be, 8) | inferred |
| 48 | 0x5d1f4c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 49 | 0x5d1f50 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 50 | 0x5d1f50 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 51 | 0x5d1f54 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5d1f54 | if ((unique, 0x31400, 1)) goto (ram, 0x5d1f24, 1) |  | (ram, 0x5d1f24, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x5d1f54 | (unique, 0x1000007e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000007e, 8) | (register, 0x4048, 8) | inferred |
| 54 | 0x5d1f60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1ef4\n0x5d1f14"]
    BB1["Block 1\n0x5d1f18\n0x5d1f20"]
    BB2["Block 2\n0x5d1f24\n0x5d1f54"]
    BB3["Block 3\n0x5d1f58\n0x5d1f60"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1ef4 | 0x5d1f14 | 0 | 2 |
| 1 | 0x5d1f18 | 0x5d1f20 | 1 | 1 |
| 2 | 0x5d1f24 | 0x5d1f54 | 2 | 2 |
| 3 | 0x5d1f58 | 0x5d1f60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1ef4\n0x5d1f17"]
    BB1["Block 1\n0x5d1f18\n0x5d1f23"]
    BB2["Block 2\n0x5d1f24\n0x5d1f57"]
    BB3["Block 3\n0x5d1f58\n0x5d1f63"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d1ef4 | 0x5d1f17 | 9 |
| 1 | 0x5d1f18 | 0x5d1f23 | 3 |
| 2 | 0x5d1f24 | 0x5d1f57 | 13 |
| 3 | 0x5d1f58 | 0x5d1f63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromArray | CSerializedColTriangle * |
| parameter | num | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Fixup["Fixup"]
    malloc_callee["malloc"]
    Fixup -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d1f0c` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8784b0` | — | — | INDIRECTION | No | Yes |
| `0x8cf3e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSerializedColTriangle::Fixup | CSerializedColTriangle | WRITE | Yes | Yes |

## Class Context: `CSerializedColTriangle`

```mermaid
classDiagram
    class CSerializedColTriangle {
        uint16 m_nIndex1
        uint16 m_nIndex2
        uint16 m_nIndex3
        uint8 m_nSurfaceType
        uint8 m_nLighting
        Fixup()
    }
    note "No inheritance relations found"
```

