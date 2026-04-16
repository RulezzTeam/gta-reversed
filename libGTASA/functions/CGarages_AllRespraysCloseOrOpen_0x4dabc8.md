# Function: `AllRespraysCloseOrOpen`

> **Qualified Name:** `CGarages::AllRespraysCloseOrOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dabc8` |
| **Signature** | `void AllRespraysCloseOrOpen(bool bOpen)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4dabc8` .. `0x4dac0f` |

## Function Metadata

**Comment:**

garages.cpp:5755
DWARF DIE: 58a2b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dabc8
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void AllRespraysCloseOrOpen(bool bOpen)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5755
   DWARF DIE: 58a2b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGarages::AllRespraysCloseOrOpen(bool bOpen)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Garage@[???] */
  uVar1 = (ulong)NumGarages;
  if (NumGarages != 0) {
    uVar2 = 0;
    lVar3 = 0xa82609;
    do {
      if (*(char *)(lVar3 + -1) == '\x05') {
        *(bool *)lVar3 = bOpen;
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0xf4;
    } while (uVar2 < uVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dabd0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xa85560, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4dabd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa85560, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4dabd4` | **CBRANCH** | `` | `(ram, 0x4dac0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4dabe0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x4dabe8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xa82609, 8)` | Direct copy/assignment of a value |
| 5 | `0x4dabec` | **INT_ADD** | `(unique, 0x10000006, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 6 | `0x4dabec` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7 | `0x4dabec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4dabec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4dabec` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4dabec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000006, 8)` | Type cast without changing bit representation |
| 11 | `0x4dabf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 12 | `0x4dabf4` | **CBRANCH** | `` | `(ram, 0x4dabfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4dabf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000e, 8), (register, 0x4000, 1)` | Store value to memory address |
| 14 | `0x4dabf8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4dabf8` | **CAST** | `(unique, 0x1000000e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 16 | `0x4dabfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x4dabfc` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4dac00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 19 | `0x4dac04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xf4, 8)` | Integer addition |
| 20 | `0x4dac08` | **CBRANCH** | `` | `(ram, 0x4dabec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4dac0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4dac0c` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 23 | `0x4dac0c` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOpen | (register, 0x4000, 1) | ? | — | 38 | 38 | 0 |
| uVar1 | (register, 0x4040, 8) | ? | — | 5 | 46 | 41 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 42 | 114 | 72 |
| uVar2 | (register, 0x4048, 8) | ? | — | 42 | 114 | 72 |
| uVar2 | (register, 0x4048, 8) | ? | — | 11 | 114 | 103 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 17 | 116 | 99 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 58 | 116 | 58 |
| lVar3 | (register, 0x4050, 8) | ? | — | 21 | 140 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOpen | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x4dabec | INT_ADD@0x4dabfc |
| lVar3 | (register, 0x4050, 8) | 0x4dabec | INT_ADD@0x4dabec, CAST@0x4dabf8, INT_ADD@0x4dac04 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dabc8 | — |
| block_1 | BlockNode | B1 | 0x4dabd8 | — |
| block_2 | BlockNode | B2 | 0x4dabec | — |
| block_3 | BlockNode | B3 | 0x4dabf8 | — |
| block_4 | BlockNode | B4 | 0x4dabfc | — |
| block_5 | BlockNode | B5 | 0x4dac0c | — |
| stmt_0 | StmtNode | assignment | 0x4dabd0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xa85560, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dabd4 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xa85560, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4dabd4 | 2 |
| expr_5 | ExprNode | None (ram, 0x4dac0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dabe0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dabe8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0xa82609, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dabec | 5 |
| expr_11 | ExprNode | (unique, 0x10000006, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4dabec | 6 |
| expr_13 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dabec | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dabec | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dabec | 9 |
| expr_19 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dabec | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000006, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dabf0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x5, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4dabf4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4dabfc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | store | 0x4dabf8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000e, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dabf8 | 14 |
| expr_29 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dabf8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dabfc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dabfc | 17 |
| expr_35 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dac00 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dac04 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xf4, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4dac08 | 20 |
| expr_41 | ExprNode | None (ram, 0x4dabec, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | return | 0x4dac0c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dac0c | 22 |
| expr_45 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dac0c | 23 |
| expr_47 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dabd0 | (register, 0x4040, 8) = int_zext((ram, 0xa85560, 4)) | (register, 0x4040, 8) | (ram, 0xa85560, 4) | inferred |
| 1 | 0x4dabd4 | (unique, 0x31500, 1) = int_notequal((ram, 0xa85560, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa85560, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4dabd4 | if ((unique, 0x31500, 1)) goto (ram, 0x4dac0c, 1) |  | (ram, 0x4dac0c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4dabe0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x4dabe8 | (unique, 0x23700, 8) = copy((const, 0xa82609, 8)) | (unique, 0x23700, 8) | (const, 0xa82609, 8) | inferred |
| 5 | 0x4dabec | (unique, 0x10000006, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000006, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 6 | 0x4dabec | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 7 | 0x4dabec | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4dabec | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x4dabec | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 10 | 0x4dabec | (unique, 0xcb00, 8) = cast((unique, 0x10000006, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000006, 8) | inferred |
| 11 | 0x4dabf0 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x5, 1) | inferred |
| 12 | 0x4dabf4 | if ((register, 0x108, 1)) goto (ram, 0x4dabfc, 1) |  | (ram, 0x4dabfc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4dabf8 | *((unique, 0x1000000e, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0x1000000e, 8), (register, 0x4000, 1) | exact |
| 14 | 0x4dabf8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x26, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x26, 4) | inferred |
| 15 | 0x4dabf8 | (unique, 0x1000000e, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000000e, 8) | (register, 0x4050, 8) | inferred |
| 16 | 0x4dabfc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x4dabfc | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 18 | 0x4dac00 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x4dac04 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0xf4, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xf4, 8) | exact |
| 20 | 0x4dac08 | if ((register, 0x105, 1)) goto (ram, 0x4dabec, 1) |  | (ram, 0x4dabec, 1), (register, 0x105, 1) | inferred |
| 21 | 0x4dac0c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x4dac0c | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |
| 23 | 0x4dac0c | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4dabc8\n0x4dabd4"]
    BB1["Block 1\n0x4dabd8\n0x4dabe8"]
    BB2["Block 2\n0x4dabec\n0x4dabf4"]
    BB3["Block 3\n0x4dabf8\n0x4dabf8"]
    BB4["Block 4\n0x4dabfc\n0x4dac08"]
    BB5["Block 5\n0x4dac0c\n0x4dac0c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dabc8 | 0x4dabd4 | 0 | 2 |
| 1 | 0x4dabd8 | 0x4dabe8 | 1 | 1 |
| 2 | 0x4dabec | 0x4dabf4 | 2 | 2 |
| 3 | 0x4dabf8 | 0x4dabf8 | 1 | 1 |
| 4 | 0x4dabfc | 0x4dac08 | 2 | 2 |
| 5 | 0x4dac0c | 0x4dac0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4dabc8\n0x4dabd7"]
    BB1["Block 1\n0x4dabd8\n0x4dabeb"]
    BB2["Block 2\n0x4dabec\n0x4dabf7"]
    BB3["Block 3\n0x4dabf8\n0x4dabfb"]
    BB4["Block 4\n0x4dabfc\n0x4dac0b"]
    BB5["Block 5\n0x4dac0c\n0x4dac0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dabc8 | 0x4dabd7 | 4 |
| 1 | 0x4dabd8 | 0x4dabeb | 5 |
| 2 | 0x4dabec | 0x4dabf7 | 3 |
| 3 | 0x4dabf8 | 0x4dabfb | 1 |
| 4 | 0x4dabfc | 0x4dac0b | 4 |
| 5 | 0x4dac0c | 0x4dac0f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOpen | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllRespraysCloseOrOpen["AllRespraysCloseOrOpen"]
    AllRespraysCloseOrOpen_caller["AllRespraysCloseOrOpen"]
    AllRespraysCloseOrOpen_caller --> AllRespraysCloseOrOpen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllRespraysCloseOrOpen` | `CGarages` | `0x31a590` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e378` | — | — | DATA | No | Yes |
| `0x31a59c` | CGarages::AllRespraysCloseOrOpen | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x872118` | — | — | INDIRECTION | No | Yes |
| `0x8b64b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CGarages::AllRespraysCloseOrOpen | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

