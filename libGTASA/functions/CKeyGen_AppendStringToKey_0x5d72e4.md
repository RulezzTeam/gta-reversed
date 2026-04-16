# Function: `AppendStringToKey`

> **Qualified Name:** `CKeyGen::AppendStringToKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d72e4` |
| **Signature** | `uint32 AppendStringToKey(uint32 key, char * pString)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CKeyGen` |
| **Class** | `CKeyGen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5d72e4` .. `0x5d7313` |

## Function Metadata

**Comment:**

KeyGen.cpp:172
DWARF DIE: 9e68c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d72e4
 * Qualified namespace: CKeyGen
 * Class / struct (namespace): CKeyGen
 * Signature: uint32 AppendStringToKey(uint32 key, char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 */

/* KeyGen.cpp:172
   DWARF DIE: 9e68c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CKeyGen::AppendStringToKey(uint32 key,char *pString)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)(byte)*pString;
  if (*pString != 0) {
    do {
      pString = pString + 1;
      uVar1 = key ^ uVar2;
      uVar2 = (uint)(byte)*pString;
      key = keyTable[uVar1 & 0xff] ^ key >> 8;
    } while (uVar2 != 0);
  }
  return key;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d72e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x5d72e4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000019, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5d72e4` | **CAST** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3 | `0x5d72e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5d72e8` | **CBRANCH** | `` | `(ram, 0x5d7310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d72f4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d72f8` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4000, 4), (register, 0x4050, 4)` | Bitwise exclusive OR |
| 7 | `0x5d72f8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x3fe00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5d72f8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d72f8` | **MULTIEQUAL** | `(unique, 0x10000000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d72fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x5d7300` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5d7300` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x5d7300` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x985dac, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d7300` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5d7304` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 16 | `0x5d7304` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x1000001a, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x5d7304` | **CAST** | `(unique, 0x1000001a, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 18 | `0x5d7308` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x5d7308` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x49a00, 4), (unique, 0x7f00, 4)` | Bitwise exclusive OR |
| 20 | `0x5d730c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x5d730c` | **CBRANCH** | `` | `(ram, 0x5d72f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d7310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x5d7310` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 24 | `0x5d7310` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x3fe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3fe00, 4) | ? | — | 15 | 17 | 2 |
| uVar2 | (register, 0x4050, 4) | ? | — | 15 | 90 | 75 |
| uVar2 | (register, 0x4050, 4) | ? | — | 28 | 90 | 62 |
| uVar2 | (register, 0x4050, 4) | ? | — | 2 | 90 | 88 |
| key | (unique, 0x3fe00, 4) | ? | — | 30 | 85 | 55 |
| key | (register, 0x4000, 4) | ? | — | 15 | 85 | 70 |
| key | (register, 0x4000, 4) | ? | — | 67 | 84 | 17 |
| key | (register, 0x4000, 4) | ? | — | 84 | 85 | 1 |
| pString | (unique, 0x10000000, 8) | ? | — | 11 | 93 | 82 |
| pString | (register, 0x4008, 8) | ? | — | 1 | 93 | 92 |
| pString | (register, 0x4040, 8) | ? | — | 11 | 93 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 4 |
| pString | char * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key | typedef uint32 dword | (register, 0x4000, 4) |
| key | typedef uint32 dword | (register, 0x4000, 4) |
| key | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4050, 4) | 0x5d72f8 | INT_XOR@0x5d72f8 |
| key | (register, 0x4000, 4) | 0x5d72f8 | INT_XOR@0x5d72f8, INT_RIGHT@0x5d7308 |
| key | (register, 0x4000, 4) | 0x5d7310 | COPY@0x5d7310 |
| pString | (unique, 0x10000000, 8) | 0x5d72f8 | PTRADD@0x5d72f4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d72e4 | — |
| block_1 | BlockNode | B1 | 0x5d72f8 | — |
| block_2 | BlockNode | B2 | 0x5d7310 | — |
| stmt_0 | StmtNode | load | 0x5d72e4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d72e4 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 4) (unique, 0x10000019, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d72e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d72e8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5d72e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5d7310, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d72f4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d72f8 | 6 |
| expr_13 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4000, 4), (register, 0x4050, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d72f8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x3fe00, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d72f8 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d72f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d72fc | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d7300 | 11 |
| expr_23 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5d7300 | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d7300 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x985dac, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d7300 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | load | 0x5d7304 | 15 |
| expr_31 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d7304 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (unique, 0x1000001a, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d7304 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x49f00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d7308 | 18 |
| expr_37 | ExprNode | (unique, 0x7f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7308 | 19 |
| expr_39 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x49a00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d730c | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5d730c | 21 |
| expr_43 | ExprNode | None (ram, 0x5d72f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5d7310 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d7310 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d7310 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x3fe00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d72e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x5d72e4 | (register, 0x4050, 4) = int_zext((unique, 0x10000019, 1)) | (register, 0x4050, 4) | (unique, 0x10000019, 1) | inferred |
| 2 | 0x5d72e4 | (unique, 0x10000019, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x5d72e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5d72e8 | if ((unique, 0x31500, 1)) goto (ram, 0x5d7310, 1) |  | (ram, 0x5d7310, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5d72f4 | (register, 0x4040, 8) = ptradd((unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5d72f8 | (unique, 0x3fe00, 4) = int_xor((register, 0x4000, 4), (register, 0x4050, 4)) | (unique, 0x3fe00, 4) | (register, 0x4000, 4), (register, 0x4050, 4) | inferred |
| 7 | 0x5d72f8 | (register, 0x4000, 4) = phi((unique, 0x3fe00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x3fe00, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x5d72f8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 9 | 0x5d72f8 | (unique, 0x10000000, 8) = phi((register, 0x4040, 8), (register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x5d72fc | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xff, 4) | inferred |
| 11 | 0x5d7300 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 12 | 0x5d7300 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x5d7300 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x985dac, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x985dac, 8) | inferred |
| 14 | 0x5d7300 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5d7304 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 16 | 0x5d7304 | (register, 0x4050, 4) = int_zext((unique, 0x1000001a, 1)) | (register, 0x4050, 4) | (unique, 0x1000001a, 1) | inferred |
| 17 | 0x5d7304 | (unique, 0x1000001a, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x1000001a, 1) | (unique, 0x49f00, 1) | inferred |
| 18 | 0x5d7308 | (unique, 0x7f00, 4) = int_right((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 19 | 0x5d7308 | (unique, 0x3fe00, 4) = int_xor((unique, 0x49a00, 4), (unique, 0x7f00, 4)) | (unique, 0x3fe00, 4) | (unique, 0x49a00, 4), (unique, 0x7f00, 4) | inferred |
| 20 | 0x5d730c | (unique, 0x31300, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 21 | 0x5d730c | if ((unique, 0x31300, 1)) goto (ram, 0x5d72f8, 1) |  | (ram, 0x5d72f8, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x5d7310 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x5d7310 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x5d7310 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x3fe00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x3fe00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d72e4\n0x5d72e8"]
    BB1["Block 1\n0x5d72f8\n0x5d730c"]
    BB2["Block 2\n0x5d7310\n0x5d7310"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d72e4 | 0x5d72e8 | 0 | 2 |
| 1 | 0x5d72f8 | 0x5d730c | 2 | 2 |
| 2 | 0x5d7310 | 0x5d7310 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d72e4\n0x5d72eb"]
    BB1["Block 1\n0x5d72ec\n0x5d72f7"]
    BB2["Block 2\n0x5d72f8\n0x5d730f"]
    BB3["Block 3\n0x5d7310\n0x5d7313"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d72e4 | 0x5d72eb | 2 |
| 1 | 0x5d72ec | 0x5d72f7 | 3 |
| 2 | 0x5d72f8 | 0x5d730f | 6 |
| 3 | 0x5d7310 | 0x5d7313 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef uint32 dword |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AppendStringToKey["AppendStringToKey"]
    AppendStringToKey_caller["AppendStringToKey"]
    AppendStringToKey_caller --> AppendStringToKey
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AppendStringToKey` | `CKeyGen` | `0x320a60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415e0` | — | — | DATA | No | Yes |
| `0x320a6c` | CKeyGen::AppendStringToKey | CKeyGen | COMPUTED_CALL | Yes | Yes |
| `0x8787a0` | — | — | INDIRECTION | No | Yes |
| `0x8cffd0` | — | — | DATA | No | Yes |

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

