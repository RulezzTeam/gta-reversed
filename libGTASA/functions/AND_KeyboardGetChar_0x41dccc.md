# Function: `AND_KeyboardGetChar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41dccc` |
| **Signature** | `uint AND_KeyboardGetChar(OSKeyboardKey key, int setUpper)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x41dccc` .. `0x41dcfb` |

## Function Metadata

**Comment:**

ANDKeyboard.cpp:178
DWARF DIE: 239d35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41dccc
 * Signature: uint AND_KeyboardGetChar(OSKeyboardKey key, int setUpper)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: char * | char
 * TYPE: int | int
 */

/* ANDKeyboard.cpp:178
   DWARF DIE: 239d35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint AND_KeyboardGetChar(OSKeyboardKey key,int setUpper)

{
  char *pcVar1;
  
                    /* Unresolved local var: bool keyToUpper@[???]
                       Unresolved local var: uint ret@[???] */
  if (setUpper + 1U < 2) {
    if (key == KK_BACKSPACE) {
      return 0x1a;
    }
    pcVar1 = KKtoChar;
  }
  else {
    pcVar1 = KKtoShiftedChar;
  }
  return (uint)(byte)pcVar1[key];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41dccc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x41dcd4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x41dcd4` | **CBRANCH** | `` | `(ram, 0x41dce4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x41dcdc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9b4e04, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x41dce0` | **BRANCH** | `` | `(ram, 0x41dcf4, 1)` | Unconditional jump to target address |
| 5 | `0x41dce4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| 6 | `0x41dce8` | **CBRANCH** | `` | `(ram, 0x41dcf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41dcf0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9b4da0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x41dcf4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x41dcf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x41dcf4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x41dcf4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10000008, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x41dcf4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x41dcf4` | **CAST** | `(unique, 0x10000008, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 14 | `0x41dcf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x41dcf8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 16 | `0x41dcf8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 17 | `0x41dcf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 24 | 37 | 13 |
| pcVar1 | (register, 0x4040, 8) | ? | — | 27 | 88 | 61 |
| pcVar1 | (register, 0x4040, 8) | ? | — | 22 | 88 | 66 |
| pcVar1 | (register, 0x4040, 8) | ? | — | 45 | 88 | 43 |
| setUpper | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | OSKeyboardKey | 1 |
| setUpper | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key | OSKeyboardKey | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (register, 0x4040, 8) | 0x41dcf4 | PTRADD@0x41dcf4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41dccc | — |
| block_1 | BlockNode | B1 | 0x41dce4 | — |
| block_2 | BlockNode | B2 | 0x41dcf8 | — |
| block_3 | BlockNode | B3 | 0x41dcec | — |
| block_4 | BlockNode | B4 | 0x41dcd8 | — |
| block_5 | BlockNode | B5 | 0x41dcf4 | — |
| stmt_0 | StmtNode | assignment | 0x41dccc | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41dcd4 | 1 |
| expr_3 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x41dcd4 | 2 |
| expr_5 | ExprNode | None (ram, 0x41dce4, 1), (unique, 0x2000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x41dcdc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9b4e04, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x41dce0 | 4 |
| expr_9 | ExprNode | None (ram, 0x41dcf4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x41dce4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x41dce8 | 6 |
| expr_13 | ExprNode | None (ram, 0x41dcf8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x41dcf0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9b4da0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41dcf4 | 8 |
| expr_17 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41dcf4 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x41dcf4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41dcf4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x10000008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41dcf4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41dcf4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000008, 1) (unique, 0x4a300, 1) | — | — |
| stmt_28 | StmtNode | return | 0x41dcf8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41dcf8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41dcf8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x1a, 4) | — | — |
| stmt_34 | StmtNode | return | 0x41dcf8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41dccc | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 1 | 0x41dcd4 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x41dcd4 | if ((unique, 0x2000, 1)) goto (ram, 0x41dce4, 1) |  | (ram, 0x41dce4, 1), (unique, 0x2000, 1) | inferred |
| 3 | 0x41dcdc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4e04, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9b4e04, 8) | inferred |
| 4 | 0x41dce0 | branch((ram, 0x41dcf4, 1)) |  | (ram, 0x41dcf4, 1) | inferred |
| 5 | 0x41dce4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x41dce8 | if ((register, 0x108, 1)) goto (ram, 0x41dcf8, 1) |  | (ram, 0x41dcf8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x41dcf0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4da0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9b4da0, 8) | inferred |
| 8 | 0x41dcf4 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x41dcf4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 10 | 0x41dcf4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x41dcf4 | (register, 0x4000, 4) = int_zext((unique, 0x10000008, 1)) | (register, 0x4000, 4) | (unique, 0x10000008, 1) | inferred |
| 12 | 0x41dcf4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x41dcf4 | (unique, 0x10000008, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x10000008, 1) | (unique, 0x4a300, 1) | inferred |
| 14 | 0x41dcf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x41dcf8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x41dcf8 | (register, 0x4000, 4) = copy((const, 0x1a, 4)) | (register, 0x4000, 4) | (const, 0x1a, 4) | inferred |
| 17 | 0x41dcf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x41dccc\n0x41dcd4"]
    BB1["Block 1\n0x41dce4\n0x41dce8"]
    BB2["Block 2\n0x41dcf8\n0x41dcf8"]
    BB3["Block 3\n0x41dcec\n0x41dcf0"]
    BB4["Block 4\n0x41dcd8\n0x41dce0"]
    BB5["Block 5\n0x41dcf4\n0x41dcf8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41dccc | 0x41dcd4 | 0 | 2 |
| 1 | 0x41dce4 | 0x41dce8 | 1 | 2 |
| 2 | 0x41dcf8 | 0x41dcf8 | 1 | 0 |
| 3 | 0x41dcec | 0x41dcf0 | 1 | 1 |
| 4 | 0x41dcd8 | 0x41dce0 | 1 | 1 |
| 5 | 0x41dcf4 | 0x41dcf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x41dccc\n0x41dcd7"]
    BB1["Block 1\n0x41dcd8\n0x41dce3"]
    BB2["Block 2\n0x41dce4\n0x41dceb"]
    BB3["Block 3\n0x41dcec\n0x41dcf3"]
    BB4["Block 4\n0x41dcf4\n0x41dcf7"]
    BB5["Block 5\n0x41dcf8\n0x41dcfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41dccc | 0x41dcd7 | 3 |
| 1 | 0x41dcd8 | 0x41dce3 | 3 |
| 2 | 0x41dce4 | 0x41dceb | 2 |
| 3 | 0x41dcec | 0x41dcf3 | 2 |
| 4 | 0x41dcf4 | 0x41dcf7 | 1 |
| 5 | 0x41dcf8 | 0x41dcfb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | OSKeyboardKey |
| parameter | setUpper | int |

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
| `0x86cff8` | — | — | INDIRECTION | No | Yes |
| `0x8a1038` | — | — | DATA | No | Yes |
