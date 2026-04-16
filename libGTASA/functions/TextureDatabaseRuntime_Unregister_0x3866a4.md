# Function: `Unregister`

> **Qualified Name:** `TextureDatabaseRuntime::Unregister`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3866a4` |
| **Signature** | `void Unregister(TextureDatabaseRuntime * toUnregister)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3866a4` .. `0x386717` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1049
DWARF DIE: 155349
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3866a4
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void Unregister(TextureDatabaseRuntime * toUnregister)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: TextureDatabaseRuntime * * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:1049
   DWARF DIE: 155349
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TextureDatabaseRuntime::Unregister(TextureDatabaseRuntime *toUnregister)

{
  TextureDatabaseRuntime **__dest;
  uint uVar1;
  
                    /* Unresolved local var: int result@[???] */
                    /* Begin: inline int Find(TDBArray<TextureDatabaseRuntime_*> * this,
                       TextureDatabaseRuntime * * Item)
                       Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???] */
  if (registered.numEntries != 0) {
    uVar1 = 0;
    do {
      __dest = registered.dataPtr + uVar1;
      if (*__dest == toUnregister) {
                    /* Begin: inline void Remove(TDBArray<TextureDatabaseRuntime_*> * this, uint
                       index) */
        memmove(__dest,__dest + 1,(ulong)((registered.numEntries - 1) - uVar1) << 3);
        registered.numEntries = registered.numEntries - 1;
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < registered.numEntries);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3866bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa0c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x3866bc` | **CBRANCH** | `` | `(ram, 0x38670c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3866c4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3866c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3866c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x3866c8` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3866cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 7 | `0x3866d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 8 | `0x3866d4` | **CBRANCH** | `` | `(ram, 0x3866e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3866d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x3866dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa0c, 4)` | Unsigned integer less-than (<) |
| 11 | `0x3866e0` | **CBRANCH** | `` | `(ram, 0x3866c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3866e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99aa0c, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x3866ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 14 | `0x3866ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x3866f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3866f4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 17 | `0x3866fc` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 18 | `0x3866fc` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3866fc` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x386704` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99aa0c, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x386714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x386714` | **COPY** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 23 | `0x386714` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 24 | `0x386714` | **COPY** | `(ram, 0x99aa0c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 25 | `0x386714` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 26 | `0x386714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 53 | 195 | 142 |
| uVar1 | (register, 0x4050, 4) | ? | — | 28 | 195 | 167 |
| uVar1 | (register, 0x4050, 4) | ? | — | 194 | 195 | 1 |
| __dest | (unique, 0x22800, 8) | ? | — | 39 | 218 | 179 |
| toUnregister | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toUnregister | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4050, 4) | 0x3866c8 | INT_ZEXT@0x3866c8, INT_SUB@0x3866ec, INT_ADD@0x3866d8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3866a4 | — |
| block_1 | BlockNode | B1 | 0x3866c0 | — |
| block_2 | BlockNode | B2 | 0x3866c8 | — |
| block_3 | BlockNode | B3 | 0x3866e8 | — |
| block_4 | BlockNode | B4 | 0x3866d8 | — |
| block_5 | BlockNode | B5 | 0x38670c | — |
| stmt_0 | StmtNode | assignment | 0x3866bc | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa0c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3866bc | 1 |
| expr_3 | ExprNode | None (ram, 0x38670c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3866c4 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3866c8 | 3 |
| expr_7 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3866c8 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3866c8 | 5 |
| expr_11 | ExprNode | (unique, 0x22800, 8) (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3866cc | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3866d0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3866d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3866e8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3866d8 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3866dc | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3866e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3866c8, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3866e8 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99aa0c, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3866ec | 13 |
| expr_27 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4050, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3866ec | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x79a00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3866f0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3866f4 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3866fc | 17 |
| expr_35 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_36 | StmtNode | assignment | 0x3866fc | 18 |
| expr_37 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x5e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3866fc | 19 |
| expr_39 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x5e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x386704 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99aa0c, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | return | 0x386714 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x386714 | 22 |
| expr_45 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x386714 | 23 |
| expr_47 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x386714 | 24 |
| expr_49 | ExprNode | (ram, 0x99aa0c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x386714 | 25 |
| expr_51 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_52 | StmtNode | return | 0x386714 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3866bc | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa0c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa0c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3866bc | if ((unique, 0x31500, 1)) goto (ram, 0x38670c, 1) |  | (ram, 0x38670c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x3866c4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3866c8 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 4 | 0x3866c8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 5 | 0x3866c8 | (unique, 0x22800, 8) = ptradd((ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3866cc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 7 | 0x3866d0 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3866d4 | if ((register, 0x108, 1)) goto (ram, 0x3866e8, 1) |  | (ram, 0x3866e8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3866d8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 10 | 0x3866dc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99aa0c, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | inferred |
| 11 | 0x3866e0 | if ((register, 0x105, 1)) goto (ram, 0x3866c8, 1) |  | (ram, 0x3866c8, 1), (register, 0x105, 1) | inferred |
| 12 | 0x3866e8 | (unique, 0x78c00, 4) = (ram, 0x99aa0c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99aa0c, 4), (const, 0x1, 4) | exact |
| 13 | 0x3866ec | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4050, 4) | exact |
| 14 | 0x3866ec | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 15 | 0x3866f0 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3866f4 | (register, 0x4010, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 17 | 0x3866fc | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 18 | 0x3866fc | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x5e, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x5e, 4) | inferred |
| 19 | 0x3866fc | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x5e, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x5e, 4) | inferred |
| 20 | 0x386704 | (unique, 0x78c00, 4) = (ram, 0x99aa0c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99aa0c, 4), (const, 0x1, 4) | exact |
| 21 | 0x386714 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x386714 | (ram, 0x99aa0c, 4) = copy((ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4) | inferred |
| 23 | 0x386714 | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 24 | 0x386714 | (ram, 0x99aa0c, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99aa0c, 4) | (unique, 0x78c00, 4) | inferred |
| 25 | 0x386714 | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 26 | 0x386714 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3866a4\n0x3866bc"]
    BB1["Block 1\n0x3866c0\n0x3866c4"]
    BB2["Block 2\n0x3866c8\n0x3866d4"]
    BB3["Block 3\n0x3866e8\n0x386714"]
    BB4["Block 4\n0x3866d8\n0x3866e0"]
    BB5["Block 5\n0x38670c\n0x386714"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3866a4 | 0x3866bc | 0 | 2 |
| 1 | 0x3866c0 | 0x3866c4 | 1 | 1 |
| 2 | 0x3866c8 | 0x3866d4 | 2 | 2 |
| 3 | 0x3866e8 | 0x386714 | 1 | 0 |
| 4 | 0x3866d8 | 0x3866e0 | 1 | 2 |
| 5 | 0x38670c | 0x386714 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3866a4\n0x3866bf"]
    BB1["Block 1\n0x3866c0\n0x3866c7"]
    BB2["Block 2\n0x3866c8\n0x3866d7"]
    BB3["Block 3\n0x3866d8\n0x3866e3"]
    BB4["Block 4\n0x3866e4\n0x3866e7"]
    BB5["Block 5\n0x3866e8\n0x38670b"]
    BB6["Block 6\n0x38670c\n0x386717"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3866a4 | 0x3866bf | 7 |
| 1 | 0x3866c0 | 0x3866c7 | 2 |
| 2 | 0x3866c8 | 0x3866d7 | 4 |
| 3 | 0x3866d8 | 0x3866e3 | 3 |
| 4 | 0x3866e4 | 0x3866e7 | 1 |
| 5 | 0x3866e8 | 0x38670b | 9 |
| 6 | 0x38670c | 0x386717 | 3 |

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
| parameter | toUnregister | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unregister["Unregister"]
    Unregister_caller["Unregister"]
    Unregister_caller --> Unregister
    memmove_callee["memmove"]
    Unregister -->|"call"| memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3866fc` | No | Yes | memmove |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea58` | — | — | DATA | No | Yes |
| `0x31b35c` | TextureDatabaseRuntime::Unregister | TextureDatabaseRuntime | COMPUTED_CALL | Yes | Yes |
| `0x8698e0` | — | — | INDIRECTION | No | Yes |
| `0x892cb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TextureDatabaseRuntime::Unregister | TextureDatabaseRuntime | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
