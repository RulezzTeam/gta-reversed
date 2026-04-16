# Function: `emu_TextureSetDetailTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ff28` |
| **Signature** | `void emu_TextureSetDetailTexture(void * texture, uint tiling)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x34ff28` .. `0x34ffaf` |

## Function Metadata

**Comment:**

EmuTextureUsage.cpp:37
DWARF DIE: 53a35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ff28
 * Signature: void emu_TextureSetDetailTexture(void * texture, uint tiling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 */

/* EmuTextureUsage.cpp:37
   DWARF DIE: 53a35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_TextureSetDetailTexture(void *texture,uint tiling)

{
  if (texture == (void *)0x0) {
    curShaderStateFlags = curShaderStateFlags & 0xfffeffff;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RQTexture * tex@[???] */
    curShaderStateFlags = curShaderStateFlags | 0x10000;
    (**(code **)(*(long *)texture + 0x30))(texture,1);
    (**(code **)(*(long *)texture + 0x18))(texture,0,0);
    detailTilingFactor = (float)tiling / 10.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ff3c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x34ff48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x34ff48` | **CBRANCH** | `` | `(ram, 0x34ff9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34ff4c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x10000, 4)` | Bitwise OR |
| 4 | `0x34ff54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 5 | `0x34ff54` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x34ff60` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 7 | `0x34ff60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x34ff60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 9 | `0x34ff64` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x34ff64` | **INDIRECT** | `(ram, 0x9521ac, 4)` | `(ram, 0x9521ac, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34ff64` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(unique, 0x59b00, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34ff68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 13 | `0x34ff68` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x34ff78` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 15 | `0x34ff78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x34ff78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 17 | `0x34ff7c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 18 | `0x34ff7c` | **INDIRECT** | `(ram, 0x9521ac, 4)` | `(ram, 0x9521ac, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x34ff7c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34ff88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4098, 8)` | P-code operation |
| 21 | `0x34ff90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 22 | `0x34ff98` | **BRANCH** | `` | `(ram, 0x34ffa4, 1)` | Unconditional jump to target address |
| 23 | `0x34ff9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffeffff, 4)` | Bitwise AND |
| 24 | `0x34ffa4` | **MULTIEQUAL** | `(ram, 0x9521ac, 4)` | `(register, 0x5000, 4), (ram, 0x9521ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x34ffa4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x34ffac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x34ffac` | **COPY** | `(ram, 0x9521ac, 4)` | `(ram, 0x9521ac, 4)` | Direct copy/assignment of a value |
| 28 | `0x34ffac` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 27 | 201 | 174 |
| tiling | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | void * | 1 |
| tiling | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ff28 | — |
| block_1 | BlockNode | B1 | 0x34ff9c | — |
| block_2 | BlockNode | B2 | 0x34ff4c | — |
| block_3 | BlockNode | B3 | 0x34ffa4 | — |
| stmt_0 | StmtNode | assignment | 0x34ff3c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ff48 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x34ff48 | 2 |
| expr_5 | ExprNode | None (ram, 0x34ff9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34ff4c | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x10000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x34ff54 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ff54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34ff60 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x34ff60 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34ff60 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_18 | StmtNode | call | 0x34ff64 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34ff64 | 10 |
| expr_21 | ExprNode | (ram, 0x9521ac, 4) (ram, 0x9521ac, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ff64 | 11 |
| expr_23 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x59b00, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | load | 0x34ff68 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34ff68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ff78 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x34ff78 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34ff78 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_34 | StmtNode | call | 0x34ff7c | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x34ff7c | 18 |
| expr_37 | ExprNode | (ram, 0x9521ac, 4) (ram, 0x9521ac, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34ff7c | 19 |
| expr_39 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34ff88 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34ff90 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x34ff98 | 22 |
| expr_45 | ExprNode | None (ram, 0x34ffa4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x34ff9c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffeffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34ffa4 | 24 |
| expr_49 | ExprNode | (ram, 0x9521ac, 4) (register, 0x5000, 4), (ram, 0x9521ac, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34ffa4 | 25 |
| expr_51 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | return | 0x34ffac | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34ffac | 27 |
| expr_55 | ExprNode | (ram, 0x9521ac, 4) (ram, 0x9521ac, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34ffac | 28 |
| expr_57 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ff3c | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x34ff48 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x34ff48 | if ((unique, 0x31600, 1)) goto (ram, 0x34ff9c, 1) |  | (ram, 0x34ff9c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x34ff4c | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x10000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x10000, 4) | inferred |
| 4 | 0x34ff54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 5 | 0x34ff54 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x34ff60 | (unique, 0x1000001a, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000001a, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 7 | 0x34ff60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x34ff60 | (unique, 0xc200, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8) | inferred |
| 9 | 0x34ff64 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 10 | 0x34ff64 | (ram, 0x9521ac, 4) = indirect((ram, 0x9521ac, 4), (const, 0x29, 4)) | (ram, 0x9521ac, 4) | (ram, 0x9521ac, 4), (const, 0x29, 4) | inferred |
| 11 | 0x34ff64 | (ram, 0x9944a8, 4) = indirect((unique, 0x59b00, 4), (const, 0x29, 4)) | (ram, 0x9944a8, 4) | (unique, 0x59b00, 4), (const, 0x29, 4) | inferred |
| 12 | 0x34ff68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 13 | 0x34ff68 | (unique, 0x10000022, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x34ff78 | (unique, 0x1000002a, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000002a, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 15 | 0x34ff78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x34ff78 | (unique, 0xc200, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8) | inferred |
| 17 | 0x34ff7c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (con... | inferred |
| 18 | 0x34ff7c | (ram, 0x9521ac, 4) = indirect((ram, 0x9521ac, 4), (const, 0x35, 4)) | (ram, 0x9521ac, 4) | (ram, 0x9521ac, 4), (const, 0x35, 4) | inferred |
| 19 | 0x34ff7c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x35, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x35, 4) | inferred |
| 20 | 0x34ff88 | (register, 0x5000, 4) = int2float((register, 0x4098, 8)) | (register, 0x5000, 4) | (register, 0x4098, 8) | inferred |
| 21 | 0x34ff90 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 22 | 0x34ff98 | branch((ram, 0x34ffa4, 1)) |  | (ram, 0x34ffa4, 1) | inferred |
| 23 | 0x34ff9c | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffeffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffeffff, 4) | inferred |
| 24 | 0x34ffa4 | (ram, 0x9521ac, 4) = phi((register, 0x5000, 4), (ram, 0x9521ac, 4)) | (ram, 0x9521ac, 4) | (register, 0x5000, 4), (ram, 0x9521ac, 4) | inferred |
| 25 | 0x34ffa4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (unique, 0x24300, 4) | inferred |
| 26 | 0x34ffac | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x34ffac | (ram, 0x9521ac, 4) = copy((ram, 0x9521ac, 4)) | (ram, 0x9521ac, 4) | (ram, 0x9521ac, 4) | inferred |
| 28 | 0x34ffac | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x34ff28\n0x34ff48"]
    BB1["Block 1\n0x34ff9c\n0x34ffa0"]
    BB2["Block 2\n0x34ff4c\n0x34ff98"]
    BB3["Block 3\n0x34ffa4\n0x34ffac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ff28 | 0x34ff48 | 0 | 2 |
| 1 | 0x34ff9c | 0x34ffa0 | 1 | 1 |
| 2 | 0x34ff4c | 0x34ff98 | 1 | 1 |
| 3 | 0x34ffa4 | 0x34ffac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x34ff28\n0x34ff4b"]
    BB1["Block 1\n0x34ff4c\n0x34ff9b"]
    BB2["Block 2\n0x34ff9c\n0x34ffa3"]
    BB3["Block 3\n0x34ffa4\n0x34ffaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ff28 | 0x34ff4b | 9 |
| 1 | 0x34ff4c | 0x34ff9b | 20 |
| 2 | 0x34ff9c | 0x34ffa3 | 2 |
| 3 | 0x34ffa4 | 0x34ffaf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | void * |
| parameter | tiling | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_TextureSetDetailTexture["emu_TextureSetDetailTexture"]
    emu_TextureSetDetailTexture_caller["emu_TextureSetDetailTexture"]
    emu_TextureSetDetailTexture_caller --> emu_TextureSetDetailTexture
    None_callee[""]
    emu_TextureSetDetailTexture --->|"indirect"| None_callee
    None_callee[""]
    emu_TextureSetDetailTexture --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_TextureSetDetailTexture` | `—` | `0x32e490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x34ff64` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x34ff7c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482f8` | — | — | DATA | No | Yes |
| `0x32e49c` | emu_TextureSetDetailTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x867768` | — | — | INDIRECTION | No | Yes |
| `0x88aa10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_TextureSetDetailTexture | — | WRITE | Yes | Yes |
