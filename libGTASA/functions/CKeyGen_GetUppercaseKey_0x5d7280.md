# Function: `GetUppercaseKey`

> **Qualified Name:** `CKeyGen::GetUppercaseKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7280` |
| **Signature** | `uint32 GetUppercaseKey(char * pString)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CKeyGen` |
| **Class** | `CKeyGen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5d7280` .. `0x5d72e3` |

## Function Metadata

**Comment:**

KeyGen.cpp:156
DWARF DIE: 9e6891
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7280
 * Qualified namespace: CKeyGen
 * Class / struct (namespace): CKeyGen
 * Signature: uint32 GetUppercaseKey(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: toupper @ 0x32d1f0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: uint | uint
 */

/* KeyGen.cpp:156
   DWARF DIE: 9e6891
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint32 CKeyGen::GetUppercaseKey(char *pString)

{
  uint uVar1;
  uint __c;
  uint uVar2;
  
                    /* Unresolved local var: uint32 crc@[???] */
  __c = (uint)(byte)*pString;
  if (*pString == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xffffffff;
    do {
      pString = pString + 1;
      uVar1 = toupper(__c);
      __c = (uint)(byte)*pString;
      uVar2 = keyTable[(uVar1 ^ uVar2) & 0xff] ^ uVar2 >> 8;
    } while (__c != 0);
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x5d7290` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000021, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5d7290` | **CAST** | `(unique, 0x10000021, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3 | `0x5d7294` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5d7294` | **CBRANCH** | `` | `(ram, 0x5d72cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d72a0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d72a4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x5d72a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5d72a8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x3fe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d72a8` | **MULTIEQUAL** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d72ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d1f0, 8), (register, 0x4040, 4)` | Direct function call |
| 11 | `0x5d72b0` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | Bitwise exclusive OR |
| 12 | `0x5d72b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xff, 4)` | Bitwise AND |
| 13 | `0x5d72b8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5d72b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x5d72b8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x985dac, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d72b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5d72bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 18 | `0x5d72bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000022, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5d72bc` | **CAST** | `(unique, 0x10000022, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 20 | `0x5d72c0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4098, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x5d72c0` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x49a00, 4), (unique, 0x7f00, 4)` | Bitwise exclusive OR |
| 22 | `0x5d72c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x5d72c4` | **CBRANCH** | `` | `(ram, 0x5d72a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5d72cc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 25 | `0x5d72d0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x3fe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d72e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x5d72e0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (unique, 0x10000009, 8) | ? | — | 33 | 167 | 134 |
| pString | (register, 0x4000, 8) | ? | — | 23 | 167 | 144 |
| pString | (register, 0x40a0, 8) | ? | — | 33 | 167 | 134 |
| uVar1 | (register, 0x4000, 4) | ? | — | 41 | 42 | 1 |
| uVar2 | (unique, 0x3fe00, 4) | ? | — | 57 | 162 | 105 |
| uVar2 | (register, 0x4098, 4) | ? | — | 123 | 162 | 39 |
| uVar2 | (register, 0x4098, 4) | ? | — | 162 | 163 | 1 |
| uVar2 | (register, 0x4098, 4) | ? | — | 42 | 160 | 118 |
| uVar2 | (register, 0x4098, 4) | ? | — | 160 | 164 | 4 |
| __c | (register, 0x4040, 4) | ? | — | 41 | 155 | 114 |
| __c | (register, 0x4040, 4) | ? | — | 24 | 155 | 131 |
| __c | (register, 0x4040, 4) | ? | — | 55 | 155 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pString | (unique, 0x10000009, 8) | 0x5d72a8 | PTRADD@0x5d72a0 |
| uVar2 | (register, 0x4098, 4) | 0x5d72d0 | COPY@0x5d72e0 |
| uVar2 | (register, 0x4098, 4) | 0x5d72a8 | INT_XOR@0x5d72b0, INT_RIGHT@0x5d72c0 |
| __c | (register, 0x4040, 4) | 0x5d72a8 | CALL@0x5d72ac |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7280 | — |
| block_1 | BlockNode | B1 | 0x5d72cc | — |
| block_2 | BlockNode | B2 | 0x5d7298 | — |
| block_3 | BlockNode | B3 | 0x5d72a8 | — |
| block_4 | BlockNode | B4 | 0x5d72d0 | — |
| stmt_0 | StmtNode | load | 0x5d7290 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7290 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (unique, 0x10000021, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7290 | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7294 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5d7294 | 4 |
| expr_9 | ExprNode | None (ram, 0x5d72cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d72a0 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d72a4 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d72a8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d72a8 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x3fe00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d72a8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5d72ac | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x32d1f0, 8), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d72b0 | 11 |
| expr_23 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4000, 4), (register, 0x4098, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d72b4 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d72b8 | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5d72b8 | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d72b8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x985dac, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d72b8 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | load | 0x5d72bc | 17 |
| expr_35 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d72bc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x10000022, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d72bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000022, 1) (unique, 0x49f00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d72c0 | 20 |
| expr_41 | ExprNode | (unique, 0x7f00, 4) (register, 0x4098, 4), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d72c0 | 21 |
| expr_43 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x49a00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d72c4 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5d72c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x5d72a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d72cc | 24 |
| expr_49 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d72d0 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x3fe00, 4) | — | — |
| stmt_52 | StmtNode | return | 0x5d72e0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d72e0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7290 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x5d7290 | (register, 0x4040, 4) = int_zext((unique, 0x10000021, 1)) | (register, 0x4040, 4) | (unique, 0x10000021, 1) | inferred |
| 2 | 0x5d7290 | (unique, 0x10000021, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000021, 1) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x5d7294 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5d7294 | if ((unique, 0x31500, 1)) goto (ram, 0x5d72cc, 1) |  | (ram, 0x5d72cc, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5d72a0 | (register, 0x40a0, 8) = ptradd((unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5d72a4 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x5d72a8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x5d72a8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x3fe00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x3fe00, 4) | inferred |
| 9 | 0x5d72a8 | (unique, 0x10000009, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x5d72ac | (register, 0x4000, 4) = (ram, 0x32d1f0, 8)((register, 0x4040, 4)) | (register, 0x4000, 4) | (ram, 0x32d1f0, 8), (register, 0x4040, 4) | inferred |
| 11 | 0x5d72b0 | (unique, 0x3fe00, 4) = int_xor((register, 0x4000, 4), (register, 0x4098, 4)) | (unique, 0x3fe00, 4) | (register, 0x4000, 4), (register, 0x4098, 4) | inferred |
| 12 | 0x5d72b4 | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xff, 4) | inferred |
| 13 | 0x5d72b8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 14 | 0x5d72b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x5d72b8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x985dac, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x985dac, 8) | inferred |
| 16 | 0x5d72b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 17 | 0x5d72bc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 18 | 0x5d72bc | (register, 0x4040, 4) = int_zext((unique, 0x10000022, 1)) | (register, 0x4040, 4) | (unique, 0x10000022, 1) | inferred |
| 19 | 0x5d72bc | (unique, 0x10000022, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x10000022, 1) | (unique, 0x49f00, 1) | inferred |
| 20 | 0x5d72c0 | (unique, 0x7f00, 4) = int_right((register, 0x4098, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (register, 0x4098, 4), (const, 0x8, 4) | inferred |
| 21 | 0x5d72c0 | (unique, 0x3fe00, 4) = int_xor((unique, 0x49a00, 4), (unique, 0x7f00, 4)) | (unique, 0x3fe00, 4) | (unique, 0x49a00, 4), (unique, 0x7f00, 4) | inferred |
| 22 | 0x5d72c4 | (unique, 0x31300, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5d72c4 | if ((unique, 0x31300, 1)) goto (ram, 0x5d72a8, 1) |  | (ram, 0x5d72a8, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x5d72cc | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 25 | 0x5d72d0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x3fe00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x3fe00, 4) | inferred |
| 26 | 0x5d72e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x5d72e0 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7280\n0x5d7294"]
    BB1["Block 1\n0x5d72cc\n0x5d72cc"]
    BB2["Block 2\n0x5d7298\n0x5d72a4"]
    BB3["Block 3\n0x5d72a8\n0x5d72c4"]
    BB4["Block 4\n0x5d72d0\n0x5d72e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7280 | 0x5d7294 | 0 | 2 |
| 1 | 0x5d72cc | 0x5d72cc | 1 | 1 |
| 2 | 0x5d7298 | 0x5d72a4 | 1 | 1 |
| 3 | 0x5d72a8 | 0x5d72c4 | 2 | 2 |
| 4 | 0x5d72d0 | 0x5d72e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7280\n0x5d7297"]
    BB1["Block 1\n0x5d7298\n0x5d72a7"]
    BB2["Block 2\n0x5d72a8\n0x5d72c7"]
    BB3["Block 3\n0x5d72c8\n0x5d72cb"]
    BB4["Block 4\n0x5d72cc\n0x5d72cf"]
    BB5["Block 5\n0x5d72d0\n0x5d72e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7280 | 0x5d7297 | 6 |
| 1 | 0x5d7298 | 0x5d72a7 | 4 |
| 2 | 0x5d72a8 | 0x5d72c7 | 8 |
| 3 | 0x5d72c8 | 0x5d72cb | 1 |
| 4 | 0x5d72cc | 0x5d72cf | 1 |
| 5 | 0x5d72d0 | 0x5d72e3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d1f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetUppercaseKey["GetUppercaseKey"]
    GetUppercaseKey_caller["GetUppercaseKey"]
    GetUppercaseKey_caller --> GetUppercaseKey
    toupper_callee["toupper"]
    GetUppercaseKey -->|"call"| toupper_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `toupper` | `<EXTERNAL>` | `0x32d1f0` | `0x5d72ac` | No | Yes | toupper |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d20` | — | — | DATA | No | Yes |
| `0x32d8ec` | CKeyGen::GetUppercaseKey | CKeyGen | COMPUTED_CALL | Yes | Yes |
| `0x878798` | — | — | INDIRECTION | No | Yes |
| `0x8cffb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CKeyGen::GetUppercaseKey | CKeyGen | WRITE | Yes | Yes |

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

