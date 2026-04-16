# Function: `findDataStringEOL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431df0` |
| **Signature** | `char * findDataStringEOL(char * data, char * str)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x431df0` .. `0x431e6b` |

## Function Metadata

**Comment:**

nv_syscaps.cpp:188
DWARF DIE: 24dcc9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431df0
 * Signature: char * findDataStringEOL(char * data, char * str)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: findDataString @ 0x431cb8 | (global)
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* nv_syscaps.cpp:188
   DWARF DIE: 24dcc9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * findDataStringEOL(char *data,char *str)

{
  char *pcVar1;
  size_t __n;
  
                    /* Unresolved local var: char * d@[???]
                       Unresolved local var: int len@[???] */
  __n = 0;
  while ((0xd < (byte)data[__n] || ((1 << (ulong)((byte)data[__n] & 0x1f) & 0x2401U) == 0))) {
    __n = __n + 1;
  }
  strncpy(findStringTempData,data,__n);
  findStringTempData[__n] = '\0';
  pcVar1 = findDataString(findStringTempData,str,(int)__n);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431e08` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x431e14` | **BRANCH** | `` | `(ram, 0x431e1c, 1)` | Unconditional jump to target address |
| 2 | `0x431e18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 3 | `0x431e1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x431e1c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x431e1c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x431e24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xd, 1), (unique, 0x10000036, 1)` | Unsigned integer less-than (<) |
| 7 | `0x431e24` | **CBRANCH** | `` | `(ram, 0x431e18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x431e24` | **CAST** | `(unique, 0x10000036, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 9 | `0x431e28` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 10 | `0x431e28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x431e28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 12 | `0x431e28` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x10000037, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x431e28` | **CAST** | `(unique, 0x10000037, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 14 | `0x431e2c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2401, 4)` | Bitwise AND |
| 15 | `0x431e30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x431e30` | **CBRANCH** | `` | `(ram, 0x431e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x431e48` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000001e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 18 | `0x431e48` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x431e4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x431e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x431e4c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x431e68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x431cb8, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 23 | `0x431e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x431e68` | **SUBPIECE** | `(unique, 0x10000016, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x431e68` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 31 | 67 | 36 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 93 | 94 | 1 |
| __n | (unique, 0x23700, 8) | ? | — | 98 | 175 | 77 |
| __n | (register, 0x40a0, 8) | ? | — | 31 | 179 | 148 |
| __n | (register, 0x40a0, 8) | ? | — | 24 | 175 | 151 |
| str | (register, 0x4008, 8) | ? | — | 93 | 93 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | char * | 1 |
| str | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __n | (register, 0x40a0, 8) | 0x431e1c | PTRADD@0x431e1c, INT_ADD@0x431e18, CALL@0x431e48, PTRADD@0x431e4c, SUBPIECE@0x431e68 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431df0 | — |
| block_1 | BlockNode | B1 | 0x431e1c | — |
| block_2 | BlockNode | B2 | 0x431e28 | — |
| block_3 | BlockNode | B3 | 0x431e18 | — |
| block_4 | BlockNode | B4 | 0x431e34 | — |
| stmt_0 | StmtNode | assignment | 0x431e08 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x431e14 | 1 |
| expr_3 | ExprNode | None (ram, 0x431e1c, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x431e18 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x431e1c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | load | 0x431e1c | 4 |
| expr_9 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x431e1c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x431e24 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (const, 0xd, 1), (unique, 0x10000036, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x431e24 | 7 |
| expr_15 | ExprNode | None (ram, 0x431e18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x431e24 | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 1) (unique, 0x4a300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x431e28 | 9 |
| expr_19 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4058, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x431e28 | 10 |
| expr_21 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x431e28 | 11 |
| expr_23 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x431e28 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 4) (unique, 0x10000037, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x431e28 | 13 |
| expr_27 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x431e2c | 14 |
| expr_29 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2401, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x431e30 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x431e30 | 16 |
| expr_33 | ExprNode | None (ram, 0x431e18, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x431e48 | 17 |
| expr_35 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x1000001e, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_36 | StmtNode | assignment | 0x431e48 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9bc520, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x431e4c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | store | 0x431e4c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x431e4c | 21 |
| expr_43 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9bc520, 8) | — | — |
| stmt_44 | StmtNode | call | 0x431e68 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x431cb8, 8), (unique, 0x1000002e, 8), (register,... | — | — |
| stmt_46 | StmtNode | return | 0x431e68 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x431e68 | 24 |
| expr_49 | ExprNode | (unique, 0x10000016, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x431e68 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9bc520, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431e08 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x431e14 | branch((ram, 0x431e1c, 1)) |  | (ram, 0x431e1c, 1) | inferred |
| 2 | 0x431e18 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 3 | 0x431e1c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 4 | 0x431e1c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x431e1c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x431e24 | (unique, 0x1d00, 1) = int_less((const, 0xd, 1), (unique, 0x10000036, 1)) | (unique, 0x1d00, 1) | (const, 0xd, 1), (unique, 0x10000036, 1) | inferred |
| 7 | 0x431e24 | if ((unique, 0x1d00, 1)) goto (ram, 0x431e18, 1) |  | (ram, 0x431e18, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x431e24 | (unique, 0x10000036, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x10000036, 1) | (unique, 0x4a300, 1) | inferred |
| 9 | 0x431e28 | (unique, 0x4ee00, 4) = int_and((register, 0x4058, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4058, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x431e28 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 11 | 0x431e28 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 12 | 0x431e28 | (register, 0x4058, 4) = int_zext((unique, 0x10000037, 1)) | (register, 0x4058, 4) | (unique, 0x10000037, 1) | inferred |
| 13 | 0x431e28 | (unique, 0x10000037, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x10000037, 1) | (unique, 0x4a300, 1) | inferred |
| 14 | 0x431e2c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2401, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2401, 4) | inferred |
| 15 | 0x431e30 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 16 | 0x431e30 | if ((unique, 0x31500, 1)) goto (ram, 0x431e18, 1) |  | (ram, 0x431e18, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x431e48 | (ram, 0x32f890, 8)((unique, 0x1000001e, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32f890, 8), (unique, 0x1000001e, 8), (register, 0x4000, 8),... | inferred |
| 18 | 0x431e48 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9bc520, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9bc520, 8) | inferred |
| 19 | 0x431e4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 20 | 0x431e4c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 21 | 0x431e4c | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9bc520, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9bc520, 8) | inferred |
| 22 | 0x431e68 | (register, 0x4000, 8) = (ram, 0x431cb8, 8)((unique, 0x1000002e, 8), (register, 0x4008, 8), (unique, 0x10000016, 4)) | (register, 0x4000, 8) | (ram, 0x431cb8, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8),... | inferred |
| 23 | 0x431e68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x431e68 | (unique, 0x10000016, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000016, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 25 | 0x431e68 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9bc520, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9bc520, 8) | inferred |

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
    BB0["Block 0\n0x431df0\n0x431e14"]
    BB1["Block 1\n0x431e1c\n0x431e24"]
    BB2["Block 2\n0x431e28\n0x431e30"]
    BB3["Block 3\n0x431e18\n0x431e18"]
    BB4["Block 4\n0x431e34\n0x431e68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431df0 | 0x431e14 | 0 | 1 |
| 1 | 0x431e1c | 0x431e24 | 2 | 2 |
| 2 | 0x431e28 | 0x431e30 | 1 | 2 |
| 3 | 0x431e18 | 0x431e18 | 2 | 1 |
| 4 | 0x431e34 | 0x431e68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x431df0\n0x431e17"]
    BB1["Block 1\n0x431e18\n0x431e1b"]
    BB2["Block 2\n0x431e1c\n0x431e27"]
    BB3["Block 3\n0x431e28\n0x431e33"]
    BB4["Block 4\n0x431e34\n0x431e6b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431df0 | 0x431e17 | 10 |
| 1 | 0x431e18 | 0x431e1b | 1 |
| 2 | 0x431e1c | 0x431e27 | 3 |
| 3 | 0x431e28 | 0x431e33 | 3 |
| 4 | 0x431e34 | 0x431e6b | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | char * |
| parameter | str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x431cb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    findDataStringEOL["findDataStringEOL"]
    strncpy_callee["strncpy"]
    findDataStringEOL -->|"call"| strncpy_callee
    findDataString_callee["findDataString"]
    findDataStringEOL -->|"call"| findDataString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x431e48` | No | Yes | strncpy |
| `findDataString` | `—` | `0x431cb8` | `0x431e68` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db70` | — | — | INDIRECTION | No | Yes |
| `0x8a4078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | findDataStringEOL | — | WRITE | Yes | Yes |
