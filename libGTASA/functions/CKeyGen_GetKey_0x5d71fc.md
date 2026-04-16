# Function: `GetKey`

> **Qualified Name:** `CKeyGen::GetKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d71fc` |
| **Signature** | `uint32 GetKey(char * data, int32 len)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CKeyGen` |
| **Class** | `CKeyGen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5d71fc` .. `0x5d7243` |

## Function Metadata

**Comment:**

KeyGen.cpp:118
DWARF DIE: 9e681c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d71fc
 * Qualified namespace: CKeyGen
 * Class / struct (namespace): CKeyGen
 * Signature: uint32 GetKey(char * data, int32 len)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 */

/* KeyGen.cpp:118
   DWARF DIE: 9e681c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CKeyGen::GetKey(char *data,int32 len)

{
  uint uVar1;
  int iVar2;
  
                    /* Unresolved local var: uint32 crc@[???] */
  if (0 < len) {
    iVar2 = len + 1;
    uVar1 = 0xffffffff;
    do {
      iVar2 = iVar2 + -1;
      uVar1 = keyTable[uVar1 & 0xff ^ (uint)(byte)*data] ^ uVar1 >> 8;
      data = data + 1;
    } while (1 < iVar2);
    return uVar1;
  }
  return 0xffffffff;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7204` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x5d7204` | **CBRANCH** | `` | `(ram, 0x5d723c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d7210` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x5d7214` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x5d7214` | **COPY** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x5d7218` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d7218` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x5d7218` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000001d, 8), (unique, 0x10000025, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5d7218` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d7218` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x3fe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d721c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x5d7220` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x5d7228` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Bitwise exclusive OR |
| 13 | `0x5d7228` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x1000002d, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5d7228` | **CAST** | `(unique, 0x1000002d, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 15 | `0x5d722c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3fe00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5d722c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x5d722c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0x985dac, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d722c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5d7230` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x5d7230` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x49a00, 4), (unique, 0x7f00, 4)` | Bitwise exclusive OR |
| 21 | `0x5d7234` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 22 | `0x5d7234` | **CBRANCH** | `` | `(ram, 0x5d7218, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5d7234` | **COPY** | `(unique, 0x10000025, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 24 | `0x5d7238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x5d7238` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3fe00, 4)` | Direct copy/assignment of a value |
| 26 | `0x5d7240` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x5d7240` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (unique, 0x1000001d, 8) | ? | — | 98 | 126 | 28 |
| data | (unique, 0x10000025, 8) | ? | — | 98 | 127 | 29 |
| data | (register, 0x4000, 8) | ? | — | 126 | 126 | 0 |
| data | (register, 0x4040, 8) | ? | — | 25 | 98 | 73 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 19 | 113 | 94 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 30 | 113 | 83 |
| iVar2 | (register, 0x4048, 4) | ? | — | 30 | 113 | 83 |
| len | (register, 0x4008, 4) | ? | — | 11 | 19 | 8 |
| uVar1 | (unique, 0x3fe00, 4) | ? | — | 51 | 116 | 65 |
| uVar1 | (register, 0x4000, 4) | ? | — | 28 | 116 | 88 |
| uVar1 | (register, 0x4000, 4) | ? | — | 116 | 118 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | char * | 4 |
| len | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| data | (register, 0x4040, 8) | 0x5d7218 | PTRADD@0x5d7218, LOAD@0x5d7218 |
| iVar2 | (register, 0x4048, 4) | 0x5d7218 | INT_ADD@0x5d7220 |
| uVar1 | (register, 0x4000, 4) | 0x5d7218 | INT_AND@0x5d721c, INT_RIGHT@0x5d7230 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d71fc | — |
| block_1 | BlockNode | B1 | 0x5d723c | — |
| block_2 | BlockNode | B2 | 0x5d7208 | — |
| block_3 | BlockNode | B3 | 0x5d7218 | — |
| block_4 | BlockNode | B4 | 0x5d7238 | — |
| stmt_0 | StmtNode | assignment | 0x5d7204 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5d7204 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d723c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7210 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7214 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d7214 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d7218 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5d7218 | 6 |
| expr_13 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d7218 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001d, 8), (unique, 0x10000025, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d7218 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d7218 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x3fe00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d721c | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d7220 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7228 | 12 |
| expr_25 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x24300, 4), (register, 0x4058, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d7228 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 4) (unique, 0x1000002d, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d7228 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x49f00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d722c | 15 |
| expr_31 | ExprNode | (unique, 0xab00, 8) (unique, 0x3fe00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x5d722c | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d722c | 17 |
| expr_35 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0x985dac, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d722c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7230 | 19 |
| expr_39 | ExprNode | (unique, 0x7f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d7230 | 20 |
| expr_41 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x49a00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d7234 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5d7234 | 22 |
| expr_45 | ExprNode | None (ram, 0x5d7218, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d7234 | 23 |
| expr_47 | ExprNode | (unique, 0x10000025, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5d7238 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d7238 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (unique, 0x3fe00, 4) | — | — |
| stmt_52 | StmtNode | return | 0x5d7240 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d7240 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7204 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x5d7204 | if ((unique, 0x2400, 1)) goto (ram, 0x5d723c, 1) |  | (ram, 0x5d723c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x5d7210 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 3 | 0x5d7214 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x5d7214 | (unique, 0x1000001d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x5d7218 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5d7218 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x5d7218 | (register, 0x4040, 8) = phi((unique, 0x1000001d, 8), (unique, 0x10000025, 8)) | (register, 0x4040, 8) | (unique, 0x1000001d, 8), (unique, 0x10000025, 8) | inferred |
| 8 | 0x5d7218 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 9 | 0x5d7218 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x3fe00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x3fe00, 4) | inferred |
| 10 | 0x5d721c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 11 | 0x5d7220 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 12 | 0x5d7228 | (unique, 0x3fe00, 4) = int_xor((unique, 0x24300, 4), (register, 0x4058, 4)) | (unique, 0x3fe00, 4) | (unique, 0x24300, 4), (register, 0x4058, 4) | inferred |
| 13 | 0x5d7228 | (register, 0x4058, 4) = int_zext((unique, 0x1000002d, 1)) | (register, 0x4058, 4) | (unique, 0x1000002d, 1) | inferred |
| 14 | 0x5d7228 | (unique, 0x1000002d, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x1000002d, 1) | (unique, 0x49f00, 1) | inferred |
| 15 | 0x5d722c | (unique, 0xab00, 8) = int_zext((unique, 0x3fe00, 4)) | (unique, 0xab00, 8) | (unique, 0x3fe00, 4) | inferred |
| 16 | 0x5d722c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x5d722c | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0x985dac, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0x985dac, 8) | inferred |
| 18 | 0x5d722c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5d7230 | (unique, 0x7f00, 4) = int_right((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 20 | 0x5d7230 | (unique, 0x3fe00, 4) = int_xor((unique, 0x49a00, 4), (unique, 0x7f00, 4)) | (unique, 0x3fe00, 4) | (unique, 0x49a00, 4), (unique, 0x7f00, 4) | inferred |
| 21 | 0x5d7234 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x5d7234 | if ((unique, 0x2800, 1)) goto (ram, 0x5d7218, 1) |  | (ram, 0x5d7218, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x5d7234 | (unique, 0x10000025, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000025, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x5d7238 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x5d7238 | (register, 0x4000, 4) = copy((unique, 0x3fe00, 4)) | (register, 0x4000, 4) | (unique, 0x3fe00, 4) | inferred |
| 26 | 0x5d7240 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x5d7240 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d71fc\n0x5d7204"]
    BB1["Block 1\n0x5d723c\n0x5d7240"]
    BB2["Block 2\n0x5d7208\n0x5d7214"]
    BB3["Block 3\n0x5d7218\n0x5d7234"]
    BB4["Block 4\n0x5d7238\n0x5d7238"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d71fc | 0x5d7204 | 0 | 2 |
| 1 | 0x5d723c | 0x5d7240 | 1 | 0 |
| 2 | 0x5d7208 | 0x5d7214 | 1 | 1 |
| 3 | 0x5d7218 | 0x5d7234 | 2 | 2 |
| 4 | 0x5d7238 | 0x5d7238 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d71fc\n0x5d7207"]
    BB1["Block 1\n0x5d7208\n0x5d7217"]
    BB2["Block 2\n0x5d7218\n0x5d7237"]
    BB3["Block 3\n0x5d7238\n0x5d723b"]
    BB4["Block 4\n0x5d723c\n0x5d7243"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d71fc | 0x5d7207 | 3 |
| 1 | 0x5d7208 | 0x5d7217 | 4 |
| 2 | 0x5d7218 | 0x5d7237 | 8 |
| 3 | 0x5d7238 | 0x5d723b | 1 |
| 4 | 0x5d723c | 0x5d7243 | 2 |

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
| parameter | data | char * |
| parameter | len | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878788` | — | — | INDIRECTION | No | Yes |
| `0x8cff80` | — | — | DATA | No | Yes |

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

