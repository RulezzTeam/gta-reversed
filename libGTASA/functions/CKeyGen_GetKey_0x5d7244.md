# Function: `GetKey`

> **Qualified Name:** `CKeyGen::GetKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7244` |
| **Signature** | `uint32 GetKey(char * pString)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CKeyGen` |
| **Class** | `CKeyGen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5d7244` .. `0x5d727f` |

## Function Metadata

**Comment:**

KeyGen.cpp:137
DWARF DIE: 9e685d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7244
 * Qualified namespace: CKeyGen
 * Class / struct (namespace): CKeyGen
 * Signature: uint32 GetKey(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: char * | char
 */

/* KeyGen.cpp:137
   DWARF DIE: 9e685d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CKeyGen::GetKey(char *pString)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
                    /* Unresolved local var: uint32 crc@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value] */
  uVar3 = (uint)(byte)*pString;
  if (*pString != 0) {
    uVar2 = 0xffffffff;
    do {
      pString = pString + 1;
      uVar1 = uVar2 ^ uVar3;
      uVar3 = (uint)(byte)*pString;
      uVar2 = keyTable[uVar1 & 0xff] ^ uVar2 >> 8;
    } while (uVar3 != 0);
    return uVar2;
  }
  return 0xffffffff;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x5d7244` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000019, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5d7244` | **CAST** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3 | `0x5d7248` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5d7248` | **CBRANCH** | `` | `(ram, 0x5d7278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d7254` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d7258` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x5d725c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4000, 4), (register, 0x4048, 4)` | Bitwise exclusive OR |
| 8 | `0x5d725c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x3fe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d725c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d725c` | **MULTIEQUAL** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5d7260` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xff, 4)` | Bitwise AND |
| 12 | `0x5d7264` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5d7264` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x5d7264` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x985dac, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d7264` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5d7268` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17 | `0x5d7268` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000001a, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5d7268` | **CAST** | `(unique, 0x1000001a, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 19 | `0x5d726c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x5d726c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x49a00, 4), (unique, 0x7f00, 4)` | Bitwise exclusive OR |
| 21 | `0x5d7270` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5d7270` | **CBRANCH** | `` | `(ram, 0x5d725c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5d7274` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x5d7274` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3fe00, 4)` | Direct copy/assignment of a value |
| 25 | `0x5d727c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x5d727c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 4) | ? | — | 16 | 70 | 54 |
| uVar3 | (register, 0x4048, 4) | ? | — | 2 | 70 | 68 |
| uVar3 | (register, 0x4048, 4) | ? | — | 29 | 70 | 41 |
| uVar2 | (unique, 0x3fe00, 4) | ? | — | 31 | 65 | 34 |
| uVar2 | (register, 0x4000, 4) | ? | — | 16 | 65 | 49 |
| uVar2 | (register, 0x4000, 4) | ? | — | 65 | 67 | 2 |
| uVar1 | (unique, 0x3fe00, 4) | ? | — | 16 | 18 | 2 |
| pString | (unique, 0x10000000, 8) | ? | — | 11 | 73 | 62 |
| pString | (register, 0x4000, 8) | ? | — | 1 | 73 | 72 |
| pString | (register, 0x4040, 8) | ? | — | 11 | 73 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 4) | 0x5d725c | INT_XOR@0x5d725c |
| uVar2 | (register, 0x4000, 4) | 0x5d725c | INT_XOR@0x5d725c, INT_RIGHT@0x5d726c |
| pString | (unique, 0x10000000, 8) | 0x5d725c | PTRADD@0x5d7254 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7244 | — |
| block_1 | BlockNode | B1 | 0x5d7278 | — |
| block_2 | BlockNode | B2 | 0x5d724c | — |
| block_3 | BlockNode | B3 | 0x5d725c | — |
| block_4 | BlockNode | B4 | 0x5d7274 | — |
| stmt_0 | StmtNode | load | 0x5d7244 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7244 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 4) (unique, 0x10000019, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7244 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7248 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5d7248 | 4 |
| expr_9 | ExprNode | None (ram, 0x5d7278, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d7254 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d7258 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d725c | 7 |
| expr_15 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4000, 4), (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d725c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x3fe00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d725c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d725c | 10 |
| expr_21 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d7260 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7264 | 12 |
| expr_25 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | load | 0x5d7264 | 13 |
| expr_27 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d7264 | 14 |
| expr_29 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x985dac, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d7264 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_32 | StmtNode | load | 0x5d7268 | 16 |
| expr_33 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d7268 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001a, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d7268 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x49f00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d726c | 19 |
| expr_39 | ExprNode | (unique, 0x7f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d726c | 20 |
| expr_41 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x49a00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d7270 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5d7270 | 22 |
| expr_45 | ExprNode | None (ram, 0x5d725c, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | return | 0x5d7274 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d7274 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x3fe00, 4) | — | — |
| stmt_50 | StmtNode | return | 0x5d727c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d727c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7244 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x5d7244 | (register, 0x4048, 4) = int_zext((unique, 0x10000019, 1)) | (register, 0x4048, 4) | (unique, 0x10000019, 1) | inferred |
| 2 | 0x5d7244 | (unique, 0x10000019, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x5d7248 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5d7248 | if ((unique, 0x31500, 1)) goto (ram, 0x5d7278, 1) |  | (ram, 0x5d7278, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5d7254 | (register, 0x4040, 8) = ptradd((unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5d7258 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x5d725c | (unique, 0x3fe00, 4) = int_xor((register, 0x4000, 4), (register, 0x4048, 4)) | (unique, 0x3fe00, 4) | (register, 0x4000, 4), (register, 0x4048, 4) | inferred |
| 8 | 0x5d725c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x3fe00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x3fe00, 4) | inferred |
| 9 | 0x5d725c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 10 | 0x5d725c | (unique, 0x10000000, 8) = phi((register, 0x4000, 8), (register, 0x4040, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x5d7260 | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xff, 4) | inferred |
| 12 | 0x5d7264 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x5d7264 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x5d7264 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x985dac, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x985dac, 8) | inferred |
| 15 | 0x5d7264 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5d7268 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 17 | 0x5d7268 | (register, 0x4048, 4) = int_zext((unique, 0x1000001a, 1)) | (register, 0x4048, 4) | (unique, 0x1000001a, 1) | inferred |
| 18 | 0x5d7268 | (unique, 0x1000001a, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x1000001a, 1) | (unique, 0x49f00, 1) | inferred |
| 19 | 0x5d726c | (unique, 0x7f00, 4) = int_right((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 20 | 0x5d726c | (unique, 0x3fe00, 4) = int_xor((unique, 0x49a00, 4), (unique, 0x7f00, 4)) | (unique, 0x3fe00, 4) | (unique, 0x49a00, 4), (unique, 0x7f00, 4) | inferred |
| 21 | 0x5d7270 | (unique, 0x31300, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 22 | 0x5d7270 | if ((unique, 0x31300, 1)) goto (ram, 0x5d725c, 1) |  | (ram, 0x5d725c, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x5d7274 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x5d7274 | (register, 0x4000, 4) = copy((unique, 0x3fe00, 4)) | (register, 0x4000, 4) | (unique, 0x3fe00, 4) | inferred |
| 25 | 0x5d727c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x5d727c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7244\n0x5d7248"]
    BB1["Block 1\n0x5d7278\n0x5d727c"]
    BB2["Block 2\n0x5d724c\n0x5d7258"]
    BB3["Block 3\n0x5d725c\n0x5d7270"]
    BB4["Block 4\n0x5d7274\n0x5d7274"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7244 | 0x5d7248 | 0 | 2 |
| 1 | 0x5d7278 | 0x5d727c | 1 | 0 |
| 2 | 0x5d724c | 0x5d7258 | 1 | 1 |
| 3 | 0x5d725c | 0x5d7270 | 2 | 2 |
| 4 | 0x5d7274 | 0x5d7274 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7244\n0x5d724b"]
    BB1["Block 1\n0x5d724c\n0x5d725b"]
    BB2["Block 2\n0x5d725c\n0x5d7273"]
    BB3["Block 3\n0x5d7274\n0x5d7277"]
    BB4["Block 4\n0x5d7278\n0x5d727f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7244 | 0x5d724b | 2 |
| 1 | 0x5d724c | 0x5d725b | 4 |
| 2 | 0x5d725c | 0x5d7273 | 6 |
| 3 | 0x5d7274 | 0x5d7277 | 1 |
| 4 | 0x5d7278 | 0x5d727f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetKey["GetKey"]
    GetKey_caller["GetKey"]
    GetKey_caller --> GetKey
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetKey` | `CKeyGen` | `0x324360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943260` | — | — | DATA | No | Yes |
| `0x32436c` | CKeyGen::GetKey | CKeyGen | COMPUTED_CALL | Yes | Yes |
| `0x878790` | — | — | INDIRECTION | No | Yes |
| `0x8cff98` | — | — | DATA | No | Yes |

## Class Context: `CKeyGen`

```mermaid
classDiagram
    class CKeyGen {
        undefined ?
        AppendStringToKey()
        GetKey()
        GetUppercaseKey()
        GetKey()
        GetKey()
    }
    note "No inheritance relations found"
```

