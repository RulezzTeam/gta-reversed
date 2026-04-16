# Function: `MovingFog_GetFirstFreeSlot`

> **Qualified Name:** `CClouds::MovingFog_GetFirstFreeSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c51e8` |
| **Signature** | `Int32 MovingFog_GetFirstFreeSlot(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7c51e8` .. `0x7c520f` |

## Function Metadata

**Comment:**

clouds.cpp:2384
DWARF DIE: 1205333
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c51e8
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: Int32 MovingFog_GetFirstFreeSlot(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* clouds.cpp:2384
   DWARF DIE: 1205333
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CClouds::MovingFog_GetFirstFreeSlot(void)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
    if (ms_mf.bUsed[lVar2] == false) goto LAB_007c520c;
    bVar1 = lVar2 < 0x31;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  lVar2 = 0xffffffff;
LAB_007c520c:
  return (Int32)lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c51f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7c51f0` | **COPY** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x7c51f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x7c51f4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7c51f4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c51f4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c51f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7c51f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x7c51f8` | **CBRANCH** | `` | `(ram, 0x7c520c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7c5200` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x7c5204` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Signed integer less-than (<) |
| 11 | `0x7c5204` | **CBRANCH** | `` | `(ram, 0x7c51f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7c5204` | **COPY** | `(unique, 0x10000028, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x7c5208` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 14 | `0x7c520c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x7c520c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x7c520c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 29 | 30 | 1 |
| lVar2 | (unique, 0x10000020, 8) | ? | — | 67 | 74 | 7 |
| lVar2 | (unique, 0x10000028, 8) | ? | — | 67 | 75 | 8 |
| lVar2 | (register, 0x4000, 8) | ? | — | 65 | 66 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 25 | 73 | 48 |
| lVar2 | (register, 0x4000, 8) | ? | — | 31 | 66 | 35 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | 0x7c520c | SUBPIECE@0x7c520c |
| lVar2 | (register, 0x4000, 8) | 0x7c51f4 | PTRADD@0x7c51f4, INT_ADD@0x7c5200, INT_SLESS@0x7c5204, MULTIEQUAL@0x7c520c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c51e8 | — |
| block_1 | BlockNode | B1 | 0x7c51f4 | — |
| block_2 | BlockNode | B2 | 0x7c51fc | — |
| block_3 | BlockNode | B3 | 0x7c5208 | — |
| block_4 | BlockNode | B4 | 0x7c520c | — |
| stmt_0 | StmtNode | assignment | 0x7c51f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c51f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7c51f4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c51f4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000020, 8), (unique, 0x10000028, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c51f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c51f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c51f4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7c51f8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7c51f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x7c520c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c5200 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c5204 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7c5204 | 11 |
| expr_23 | ExprNode | None (ram, 0x7c51f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c5204 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c5208 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7c520c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c520c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c520c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c51f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7c51f0 | (unique, 0x10000020, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x7c51f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x7c51f4 | (register, 0x4000, 8) = phi((unique, 0x10000020, 8), (unique, 0x10000028, 8)) | (register, 0x4000, 8) | (unique, 0x10000020, 8), (unique, 0x10000028, 8) | inferred |
| 4 | 0x7c51f4 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 5 | 0x7c51f4 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7c51f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7c51f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7c51f8 | if ((unique, 0x31500, 1)) goto (ram, 0x7c520c, 1) |  | (ram, 0x7c520c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7c5200 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 10 | 0x7c5204 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x2400, 1) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 11 | 0x7c5204 | if ((unique, 0x2400, 1)) goto (ram, 0x7c51f4, 1) |  | (ram, 0x7c51f4, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x7c5204 | (unique, 0x10000028, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000028, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x7c5208 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 14 | 0x7c520c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x7c520c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x7c520c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c51e8\n0x7c51f0"]
    BB1["Block 1\n0x7c51f4\n0x7c51f8"]
    BB2["Block 2\n0x7c51fc\n0x7c5204"]
    BB3["Block 3\n0x7c5208\n0x7c5208"]
    BB4["Block 4\n0x7c520c\n0x7c520c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c51e8 | 0x7c51f0 | 0 | 1 |
| 1 | 0x7c51f4 | 0x7c51f8 | 2 | 2 |
| 2 | 0x7c51fc | 0x7c5204 | 1 | 2 |
| 3 | 0x7c5208 | 0x7c5208 | 1 | 1 |
| 4 | 0x7c520c | 0x7c520c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c51e8\n0x7c51f3"]
    BB1["Block 1\n0x7c51f4\n0x7c51fb"]
    BB2["Block 2\n0x7c51fc\n0x7c5207"]
    BB3["Block 3\n0x7c5208\n0x7c520b"]
    BB4["Block 4\n0x7c520c\n0x7c520f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c51e8 | 0x7c51f3 | 3 |
| 1 | 0x7c51f4 | 0x7c51fb | 2 |
| 2 | 0x7c51fc | 0x7c5207 | 3 |
| 3 | 0x7c5208 | 0x7c520b | 1 |
| 4 | 0x7c520c | 0x7c520f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860d0` | — | — | INDIRECTION | No | Yes |
| `0x9090b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CClouds::MovingFog_GetFirstFreeSlot | CClouds | DATA | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

