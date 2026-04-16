# Function: `LIB_KeyboardComboPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427164` |
| **Signature** | `int LIB_KeyboardComboPressed(OSKeyboardKey key1, OSKeyboardKey key2)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x427164` .. `0x4271b7` |

## Function Metadata

**Comment:**

LIBInput.cpp:427
DWARF DIE: 244ebb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427164
 * Signature: int LIB_KeyboardComboPressed(OSKeyboardKey key1, OSKeyboardKey key2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSKeyboardKey | OSKeyboardKey
 */

/* LIBInput.cpp:427
   DWARF DIE: 244ebb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int LIB_KeyboardComboPressed(OSKeyboardKey key1,OSKeyboardKey key2)

{
  if ((keys.curState[key1] | OSPS_ButtonUp) != OSPS_ButtonDown) {
    return 0;
  }
  if ((keys.curState[key2] | OSPS_ButtonUp) == OSPS_ButtonDown) {
    if (keys.curState[key1] == OSPS_ButtonPressed) {
      return 1;
    }
    return (int)(keys.curState[key2] == OSPS_ButtonPressed);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42716c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x42716c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x42716c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9b5208, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x42716c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x42716c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x427170` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise OR |
| 6 | `0x427174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 7 | `0x427178` | **CBRANCH** | `` | `(ram, 0x42719c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x42717c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x42717c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x42717c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x9b5208, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x42717c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x42717c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x427180` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise OR |
| 14 | `0x427184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 15 | `0x427188` | **CBRANCH** | `` | `(ram, 0x4271a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x42718c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 17 | `0x427190` | **CBRANCH** | `` | `(ram, 0x4271ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x427198` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x427198` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x4271a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x4271a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x4271a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x4271a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x4271ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 25 | `0x4271b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x4271b4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key1 | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| key2 | (register, 0x4008, 4) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key1 | OSKeyboardKey | 1 |
| key2 | OSKeyboardKey | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key1 | OSKeyboardKey | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427164 | — |
| block_1 | BlockNode | B1 | 0x42719c | — |
| block_2 | BlockNode | B2 | 0x42717c | — |
| block_3 | BlockNode | B3 | 0x4271a4 | — |
| block_4 | BlockNode | B4 | 0x42718c | — |
| block_5 | BlockNode | B5 | 0x4271ac | — |
| block_6 | BlockNode | B6 | 0x427194 | — |
| stmt_0 | StmtNode | assignment | 0x42716c | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x42716c | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42716c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9b5208, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42716c | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42716c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_10 | StmtNode | assignment | 0x427170 | 5 |
| expr_11 | ExprNode | (unique, 0x59b00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x427174 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x427178 | 7 |
| expr_15 | ExprNode | None (ram, 0x42719c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x42717c | 8 |
| expr_17 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | load | 0x42717c | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42717c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x9b5208, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42717c | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42717c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_26 | StmtNode | assignment | 0x427180 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x427184 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x427188 | 15 |
| expr_31 | ExprNode | None (ram, 0x4271a4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x42718c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x427190 | 17 |
| expr_35 | ExprNode | None (ram, 0x4271ac, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | return | 0x427198 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x427198 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | return | 0x4271a0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4271a0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x4271a8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4271a8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4271ac | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | return | 0x4271b4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4271b4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42716c | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x42716c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x42716c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5208, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9b5208, 8) | inferred |
| 3 | 0x42716c | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x42716c | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 5 | 0x427170 | (unique, 0x59b00, 4) = int_or((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 6 | 0x427174 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 7 | 0x427178 | if ((register, 0x108, 1)) goto (ram, 0x42719c, 1) |  | (ram, 0x42719c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x42717c | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x42717c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x42717c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5208, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x9b5208, 8) | inferred |
| 11 | 0x42717c | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x42717c | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 13 | 0x427180 | (unique, 0x59b00, 4) = int_or((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 14 | 0x427184 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 15 | 0x427188 | if ((register, 0x108, 1)) goto (ram, 0x4271a4, 1) |  | (ram, 0x4271a4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x42718c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 17 | 0x427190 | if ((register, 0x108, 1)) goto (ram, 0x4271ac, 1) |  | (ram, 0x4271ac, 1), (register, 0x108, 1) | inferred |
| 18 | 0x427198 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x427198 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x4271a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x4271a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x4271a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x4271a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x4271ac | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 25 | 0x4271b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x4271b4 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x427164\n0x427178"]
    BB1["Block 1\n0x42719c\n0x4271a0"]
    BB2["Block 2\n0x42717c\n0x427188"]
    BB3["Block 3\n0x4271a4\n0x4271a8"]
    BB4["Block 4\n0x42718c\n0x427190"]
    BB5["Block 5\n0x4271ac\n0x4271b4"]
    BB6["Block 6\n0x427194\n0x427198"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427164 | 0x427178 | 0 | 2 |
| 1 | 0x42719c | 0x4271a0 | 1 | 0 |
| 2 | 0x42717c | 0x427188 | 1 | 2 |
| 3 | 0x4271a4 | 0x4271a8 | 1 | 0 |
| 4 | 0x42718c | 0x427190 | 1 | 2 |
| 5 | 0x4271ac | 0x4271b4 | 1 | 0 |
| 6 | 0x427194 | 0x427198 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x427164\n0x42717b"]
    BB1["Block 1\n0x42717c\n0x42718b"]
    BB2["Block 2\n0x42718c\n0x427193"]
    BB3["Block 3\n0x427194\n0x42719b"]
    BB4["Block 4\n0x42719c\n0x4271a3"]
    BB5["Block 5\n0x4271a4\n0x4271ab"]
    BB6["Block 6\n0x4271ac\n0x4271b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427164 | 0x42717b | 6 |
| 1 | 0x42717c | 0x42718b | 4 |
| 2 | 0x42718c | 0x427193 | 2 |
| 3 | 0x427194 | 0x42719b | 2 |
| 4 | 0x42719c | 0x4271a3 | 2 |
| 5 | 0x4271a4 | 0x4271ab | 2 |
| 6 | 0x4271ac | 0x4271b7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key1 | OSKeyboardKey |
| parameter | key2 | OSKeyboardKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d760` | — | — | INDIRECTION | No | Yes |
| `0x8a2f58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | LIB_KeyboardComboPressed | — | DATA | Yes | Yes |
