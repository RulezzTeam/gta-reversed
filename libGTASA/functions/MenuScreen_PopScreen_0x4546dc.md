# Function: `PopScreen`

> **Qualified Name:** `MenuScreen::PopScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4546dc` |
| **Signature** | `void PopScreen(bool immediate)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4546dc` .. `0x454737` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1131
DWARF DIE: 2cb84a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4546dc
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void PopScreen(bool immediate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RemoveTopScreen @ 0x454738 | MobileMenu
 * TYPE: bool | bool
 */

/* MobileMenu.cpp:1131
   DWARF DIE: 2cb84a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MenuScreen::PopScreen(bool immediate)

{
                    /* Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (1 < gMobileMenu.screenStack.numEntries) {
    (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2]->_vptr_MenuScreen[5])
              (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2],
               gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
  MobileMenu::RemoveTopScreen(&gMobileMenu,immediate,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4546f8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x9be7a4, 4)` | Unsigned integer less-than (<) |
| 1 | `0x4546f8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2, 4)` | Integer subtraction |
| 2 | `0x4546fc` | **CBRANCH** | `` | `(ram, 0x45471c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x454704` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x454704` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x454708` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x454708` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x454708` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x45470c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x45470c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x454710` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 11 | `0x454710` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x454714` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x454714` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x454718` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x454718` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x454718` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x45471c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x45471c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x454734` | **CALL** | `` | `(ram, 0x454738, 8), (unique, 0x1000001b, 8), (register, 0x4000, 1), (...` | Direct function call |
| 20 | `0x454734` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x454734` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x454734` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 23 | `0x454734` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x454734` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 25 | `0x454734` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| immediate | (register, 0x4000, 1) | ? | — | 73 | 73 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| immediate | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4546dc | — |
| block_1 | BlockNode | B1 | 0x454700 | — |
| block_2 | BlockNode | B2 | 0x45471c | — |
| stmt_0 | StmtNode | assignment | 0x4546f8 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4546f8 | 1 |
| expr_3 | ExprNode | (unique, 0x7a800, 4) (ram, 0x9be7a4, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4546fc | 2 |
| expr_5 | ExprNode | None (ram, 0x45471c, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x454704 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x454704 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x454708 | 5 |
| expr_11 | ExprNode | (unique, 0xab00, 8) (unique, 0x7a800, 4) | — | — |
| stmt_12 | StmtNode | load | 0x454708 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x454708 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x45470c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x45470c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x454710 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x454710 | 11 |
| expr_23 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x454714 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x454714 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x454718 | 14 |
| expr_29 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x454718 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x454718 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x45471c | 17 |
| expr_35 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x45471c | 18 |
| expr_37 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x454734 | 19 |
| expr_39 | ExprNode | None (ram, 0x454738, 8), (unique, 0x1000001b, 8), (register, 0x4000, 1), (con... | — | — |
| stmt_40 | StmtNode | return | 0x454734 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x454734 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x49, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x454734 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x454734 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x454734 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x454734 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4546f8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x9be7a4, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x9be7a4, 4) | inferred |
| 1 | 0x4546f8 | (unique, 0x7a800, 4) = (ram, 0x9be7a4, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (ram, 0x9be7a4, 4), (const, 0x2, 4) | exact |
| 2 | 0x4546fc | if ((register, 0x105, 1)) goto (ram, 0x45471c, 1) |  | (ram, 0x45471c, 1), (register, 0x105, 1) | inferred |
| 3 | 0x454704 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 4 | 0x454704 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x454708 | (unique, 0xab00, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0xab00, 8) | (unique, 0x7a800, 4) | inferred |
| 6 | 0x454708 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x454708 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 8 | 0x45470c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x45470c | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x454710 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 11 | 0x454710 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x454714 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x454714 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x454718 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x454718 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x38, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x38, 4) | inferred |
| 16 | 0x454718 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x38, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x38, 4) | inferred |
| 17 | 0x45471c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 18 | 0x45471c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 19 | 0x454734 | (ram, 0x454738, 8)((unique, 0x1000001b, 8), (register, 0x4000, 1), (const, 0x0, 1)) |  | (ram, 0x454738, 8), (unique, 0x1000001b, 8), (register, 0x4000, 1),... | inferred |
| 20 | 0x454734 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x454734 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x49, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x49, 4) | inferred |
| 22 | 0x454734 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 23 | 0x454734 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x49, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x49, 4) | inferred |
| 24 | 0x454734 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 25 | 0x454734 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4546dc\n0x4546fc"]
    BB1["Block 1\n0x454700\n0x454718"]
    BB2["Block 2\n0x45471c\n0x454734"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4546dc | 0x4546fc | 0 | 2 |
| 1 | 0x454700 | 0x454718 | 1 | 1 |
| 2 | 0x45471c | 0x454734 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4546dc\n0x4546ff"]
    BB1["Block 1\n0x454700\n0x45471b"]
    BB2["Block 2\n0x45471c\n0x454737"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4546dc | 0x4546ff | 9 |
| 1 | 0x454700 | 0x45471b | 7 |
| 2 | 0x45471c | 0x454737 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | immediate | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x454738, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopScreen["PopScreen"]
    None_callee[""]
    PopScreen --->|"indirect"| None_callee
    RemoveTopScreen_callee["RemoveTopScreen"]
    PopScreen -->|"call"| RemoveTopScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x454718` | Yes | No |  |
| `RemoveTopScreen` | `MobileMenu` | `0x454738` | `0x454734` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e838` | — | — | INDIRECTION | No | Yes |
| `0x8a7398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MenuScreen::PopScreen | MenuScreen | WRITE | Yes | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
