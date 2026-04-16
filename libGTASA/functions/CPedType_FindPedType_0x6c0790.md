# Function: `FindPedType`

> **Qualified Name:** `CPedType::FindPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0790` |
| **Signature** | `ePedType FindPedType(char * pString)` |
| **Return Type** | `ePedType` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6c0790` .. `0x6c081b` |

## Function Metadata

**Comment:**

PedType.cpp:216
DWARF DIE: dfc2d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0790
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: ePedType FindPedType(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 */

/* PedType.cpp:216
   DWARF DIE: dfc2d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ePedType CPedType::FindPedType(char *pString)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar4 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    iVar2 = strcmp(pString,aPedTypeNames[uVar4]);
    if (iVar2 == 0) goto LAB_006c0808;
    bVar1 = (long)uVar4 < 0x1f;
    uVar4 = uVar4 + 1;
  } while (bVar1);
  iVar2 = strcmp(pString,"PLAYER_NETWORK");
  if (iVar2 == 0) {
    uVar4 = 2;
  }
  else {
    iVar2 = strcmp(pString,"PLAYER_UNUSED");
    uVar3 = 3;
    if (iVar2 != 0) {
      uVar3 = 0x20;
    }
    uVar4 = (ulong)uVar3;
  }
LAB_006c0808:
  return (ePedType)uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c07ac` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6c07ac` | **COPY** | `(unique, 0x10000050, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6c07b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x6c07b0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6c07b0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x98c2b8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c07b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6c07b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x6c07bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x6c07bc` | **CBRANCH** | `` | `(ram, 0x6c0808, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6c07c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x6c07c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000060, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 11 | `0x6c07c8` | **CBRANCH** | `` | `(ram, 0x6c07b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6c07c8` | **COPY** | `(unique, 0x10000058, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x6c07c8` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x6c07d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000030, 8)` | Direct function call |
| 15 | `0x6c07d8` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x85d98c, 8)` | Direct copy/assignment of a value |
| 16 | `0x6c07dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x6c07dc` | **CBRANCH** | `` | `(ram, 0x6c0804, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6c07ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000038, 8)` | Direct function call |
| 19 | `0x6c07ec` | **COPY** | `(unique, 0x10000038, 8)` | `(const, 0x85d99b, 8)` | Direct copy/assignment of a value |
| 20 | `0x6c07f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x6c07f8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 22 | `0x6c07fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6c07fc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x6c07fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6c07fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 26 | `0x6c0800` | **BRANCH** | `` | `(ram, 0x6c0808, 1)` | Unconditional jump to target address |
| 27 | `0x6c0804` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 28 | `0x6c0808` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000027, 4)` | Direct copy/assignment of a value |
| 29 | `0x6c0808` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6c0818` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x6c0818` | **SUBPIECE** | `(unique, 0x10000027, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 79 | 85 | 6 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 97 | 145 | 48 |
| uVar3 | (register, 0x4040, 4) | ? | — | 145 | 218 | 73 |
| uVar3 | (register, 0x4048, 4) | ? | — | 145 | 243 | 98 |
| pString | (register, 0x4000, 8) | ? | — | 34 | 79 | 45 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 54 | 55 | 1 |
| uVar4 | (unique, 0x10000050, 8) | ? | — | 232 | 276 | 44 |
| uVar4 | (unique, 0x10000058, 8) | ? | — | 232 | 277 | 45 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 231 | 244 | 13 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 50 | 278 | 228 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 97 | 231 | 134 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 117 | 231 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x6c07fc | INT_ZEXT@0x6c07fc |
| uVar4 | (register, 0x40a0, 8) | 0x6c0808 | SUBPIECE@0x6c0818 |
| uVar4 | (register, 0x40a0, 8) | 0x6c07b0 | PTRADD@0x6c07b0, INT_ADD@0x6c07c4, CAST@0x6c07c8, MULTIEQUAL@0x6c0808 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0790 | — |
| block_1 | BlockNode | B1 | 0x6c07b0 | — |
| block_2 | BlockNode | B2 | 0x6c07c0 | — |
| block_3 | BlockNode | B3 | 0x6c07cc | — |
| block_4 | BlockNode | B4 | 0x6c0804 | — |
| block_5 | BlockNode | B5 | 0x6c07e0 | — |
| block_6 | BlockNode | B6 | 0x6c07fc | — |
| block_7 | BlockNode | B7 | 0x6c07fc | — |
| block_8 | BlockNode | B8 | 0x6c0808 | — |
| stmt_0 | StmtNode | assignment | 0x6c07ac | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c07ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x40a0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6c07b0 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c07b0 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000050, 8), (unique, 0x10000058, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c07b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x98c2b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c07b0 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | call | 0x6c07b8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x6c07bc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6c07bc | 8 |
| expr_17 | ExprNode | None (ram, 0x6c0808, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c07c4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c07c8 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000060, 8), (const, 0x1f, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6c07c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x6c07b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c07c8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c07c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6c07d8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x6c07d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (const, 0x85d98c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c07dc | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6c07dc | 17 |
| expr_35 | ExprNode | None (ram, 0x6c0804, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6c07ec | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x6c07ec | 19 |
| expr_39 | ExprNode | (unique, 0x10000038, 8) (const, 0x85d99b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c07f0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c07f8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6c07fc | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c07fc | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c07fc | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c07fc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0x20, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6c0800 | 26 |
| expr_53 | ExprNode | None (ram, 0x6c0808, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c0804 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c0808 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (unique, 0x10000027, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c0808 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_60 | StmtNode | return | 0x6c0818 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c0818 | 31 |
| expr_63 | ExprNode | (unique, 0x10000027, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c07ac | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6c07ac | (unique, 0x10000050, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000050, 8) | (register, 0x40a0, 8) | inferred |
| 2 | 0x6c07b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x6c07b0 | (register, 0x40a0, 8) = phi((unique, 0x10000050, 8), (unique, 0x10000058, 8)) | (register, 0x40a0, 8) | (unique, 0x10000050, 8), (unique, 0x10000058, 8) | inferred |
| 4 | 0x6c07b0 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x98c2b8, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x98c2b8, 8) | inferred |
| 5 | 0x6c07b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6c07b8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x6c07bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x6c07bc | if ((unique, 0x31500, 1)) goto (ram, 0x6c0808, 1) |  | (ram, 0x6c0808, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6c07c4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 10 | 0x6c07c8 | (unique, 0x2400, 1) = int_sless((unique, 0x10000060, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x10000060, 8), (const, 0x1f, 8) | inferred |
| 11 | 0x6c07c8 | if ((unique, 0x2400, 1)) goto (ram, 0x6c07b0, 1) |  | (ram, 0x6c07b0, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x6c07c8 | (unique, 0x10000058, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000058, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x6c07c8 | (unique, 0x10000060, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000060, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x6c07d8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000030, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | inferred |
| 15 | 0x6c07d8 | (unique, 0x10000030, 8) = copy((const, 0x85d98c, 8)) | (unique, 0x10000030, 8) | (const, 0x85d98c, 8) | inferred |
| 16 | 0x6c07dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x6c07dc | if ((unique, 0x31500, 1)) goto (ram, 0x6c0804, 1) |  | (ram, 0x6c0804, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x6c07ec | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000038, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000038, 8) | inferred |
| 19 | 0x6c07ec | (unique, 0x10000038, 8) = copy((const, 0x85d99b, 8)) | (unique, 0x10000038, 8) | (const, 0x85d99b, 8) | inferred |
| 20 | 0x6c07f0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x6c07f8 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 22 | 0x6c07fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6c07fc | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 24 | 0x6c07fc | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 25 | 0x6c07fc | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 26 | 0x6c0800 | branch((ram, 0x6c0808, 1)) |  | (ram, 0x6c0808, 1) | inferred |
| 27 | 0x6c0804 | (register, 0x40a0, 8) = copy((const, 0x2, 8)) | (register, 0x40a0, 8) | (const, 0x2, 8) | inferred |
| 28 | 0x6c0808 | (register, 0x4000, 4) = copy((unique, 0x10000027, 4)) | (register, 0x4000, 4) | (unique, 0x10000027, 4) | inferred |
| 29 | 0x6c0808 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 30 | 0x6c0818 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x6c0818 | (unique, 0x10000027, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000027, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0790\n0x6c07ac"]
    BB1["Block 1\n0x6c07b0\n0x6c07bc"]
    BB2["Block 2\n0x6c07c0\n0x6c07c8"]
    BB3["Block 3\n0x6c07cc\n0x6c07dc"]
    BB4["Block 4\n0x6c0804\n0x6c0804"]
    BB5["Block 5\n0x6c07e0\n0x6c07fc"]
    BB6["Block 6\n0x6c07fc\n0x6c07fc"]
    BB7["Block 7\n0x6c07fc\n0x6c0800"]
    BB8["Block 8\n0x6c0808\n0x6c0818"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0790 | 0x6c07ac | 0 | 1 |
| 1 | 0x6c07b0 | 0x6c07bc | 2 | 2 |
| 2 | 0x6c07c0 | 0x6c07c8 | 1 | 2 |
| 3 | 0x6c07cc | 0x6c07dc | 1 | 2 |
| 4 | 0x6c0804 | 0x6c0804 | 1 | 1 |
| 5 | 0x6c07e0 | 0x6c07fc | 1 | 2 |
| 6 | 0x6c07fc | 0x6c07fc | 1 | 1 |
| 7 | 0x6c07fc | 0x6c0800 | 2 | 1 |
| 8 | 0x6c0808 | 0x6c0818 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0790\n0x6c07af"]
    BB1["Block 1\n0x6c07b0\n0x6c07bf"]
    BB2["Block 2\n0x6c07c0\n0x6c07cb"]
    BB3["Block 3\n0x6c07cc\n0x6c07df"]
    BB4["Block 4\n0x6c07e0\n0x6c0803"]
    BB5["Block 5\n0x6c0804\n0x6c0807"]
    BB6["Block 6\n0x6c0808\n0x6c081b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0790 | 0x6c07af | 8 |
| 1 | 0x6c07b0 | 0x6c07bf | 4 |
| 2 | 0x6c07c0 | 0x6c07cb | 3 |
| 3 | 0x6c07cc | 0x6c07df | 5 |
| 4 | 0x6c07e0 | 0x6c0803 | 9 |
| 5 | 0x6c0804 | 0x6c0807 | 1 |
| 6 | 0x6c0808 | 0x6c081b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPedType["FindPedType"]
    FindPedType_caller["FindPedType"]
    FindPedType_caller --> FindPedType
    strcmp_callee["strcmp"]
    FindPedType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    FindPedType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    FindPedType -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPedType` | `CPedType` | `0x3216b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c07b8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c07d8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c07ec` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c08` | — | — | DATA | No | Yes |
| `0x3216bc` | CPedType::FindPedType | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87df50` | — | — | INDIRECTION | No | Yes |
| `0x8e73f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedType::FindPedType | CPedType | WRITE | Yes | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

