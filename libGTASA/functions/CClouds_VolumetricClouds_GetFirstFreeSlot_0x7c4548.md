# Function: `VolumetricClouds_GetFirstFreeSlot`

> **Qualified Name:** `CClouds::VolumetricClouds_GetFirstFreeSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c4548` |
| **Signature** | `Int32 VolumetricClouds_GetFirstFreeSlot(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7c4548` .. `0x7c4583` |

## Function Metadata

**Comment:**

clouds.cpp:1551
DWARF DIE: 1204ba6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c4548
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: Int32 VolumetricClouds_GetFirstFreeSlot(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* clouds.cpp:1551
   DWARF DIE: 1204ba6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CClouds::VolumetricClouds_GetFirstFreeSlot(void)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  if (0 < m_VolumetricCloudsUsedNum) {
    lVar1 = 0;
    do {
      if (ms_vc.bUsed[lVar1] == false) goto LAB_007c4580;
      lVar1 = lVar1 + 1;
    } while (lVar1 < m_VolumetricCloudsUsedNum);
  }
  lVar1 = 0xffffffff;
LAB_007c4580:
  return (Int32)lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c4550` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdc4d1c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7c4558` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdc4d1c, 4)` | Signed integer less-than (<) |
| 2 | `0x7c4558` | **CBRANCH** | `` | `(ram, 0x7c457c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7c4564` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7c4568` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x7c4568` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7c4568` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c4568` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(unique, 0x1000000d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c4568` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000015, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7c456c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x7c456c` | **CBRANCH** | `` | `(ram, 0x7c4580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7c4570` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x7c4578` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 13 | `0x7c4578` | **CBRANCH** | `` | `(ram, 0x7c4568, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7c457c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 15 | `0x7c4580` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x7c4580` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x7c4580` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7c4580` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 33 | 106 | 73 |
| lVar1 | (register, 0x4000, 8) | ? | — | 104 | 107 | 3 |
| lVar1 | (register, 0x4000, 8) | ? | — | 33 | 123 | 90 |
| lVar1 | (register, 0x4000, 8) | ? | — | 21 | 106 | 85 |
| lVar1 | (register, 0x4000, 8) | ? | — | 48 | 107 | 59 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | 0x7c4580 | SUBPIECE@0x7c4580 |
| lVar1 | (register, 0x4000, 8) | 0x7c4568 | PTRADD@0x7c4568, INT_ADD@0x7c4570, MULTIEQUAL@0x7c4580 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c4548 | — |
| block_1 | BlockNode | B1 | 0x7c455c | — |
| block_2 | BlockNode | B2 | 0x7c4568 | — |
| block_3 | BlockNode | B3 | 0x7c4570 | — |
| block_4 | BlockNode | B4 | 0x7c457c | — |
| block_5 | BlockNode | B5 | 0x7c4580 | — |
| stmt_0 | StmtNode | assignment | 0x7c4550 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xdc4d1c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c4558 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdc4d1c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7c4558 | 2 |
| expr_5 | ExprNode | None (ram, 0x7c457c, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c4564 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7c4568 | 4 |
| expr_9 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c4568 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c4568 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c4568 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 8) (unique, 0x1000000d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c4568 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000015, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7c456c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7c456c | 10 |
| expr_21 | ExprNode | None (ram, 0x7c4580, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c4570 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c4578 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7c4578 | 13 |
| expr_27 | ExprNode | None (ram, 0x7c4568, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c457c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7c4580 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c4580 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c4580 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c4580 | 18 |
| expr_37 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c4550 | (register, 0x4040, 8) = int_sext((ram, 0xdc4d1c, 4)) | (register, 0x4040, 8) | (ram, 0xdc4d1c, 4) | inferred |
| 1 | 0x7c4558 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdc4d1c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdc4d1c, 4) | inferred |
| 2 | 0x7c4558 | if ((unique, 0x2400, 1)) goto (ram, 0x7c457c, 1) |  | (ram, 0x7c457c, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x7c4564 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7c4568 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x7c4568 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7c4568 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 7 | 0x7c4568 | (unique, 0x10000015, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (unique, 0x1000000d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7c4568 | (unique, 0xe300, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000015, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7c456c | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7c456c | if ((unique, 0x31500, 1)) goto (ram, 0x7c4580, 1) |  | (ram, 0x7c4580, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7c4570 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 12 | 0x7c4578 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x7c4578 | if ((unique, 0x2400, 1)) goto (ram, 0x7c4568, 1) |  | (ram, 0x7c4568, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x7c457c | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 15 | 0x7c4580 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x7c4580 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x7c4580 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7c4580 | (ram, 0xdc4d1c, 4) = copy((ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7c4548\n0x7c4558"]
    BB1["Block 1\n0x7c455c\n0x7c4564"]
    BB2["Block 2\n0x7c4568\n0x7c456c"]
    BB3["Block 3\n0x7c4570\n0x7c4578"]
    BB4["Block 4\n0x7c457c\n0x7c457c"]
    BB5["Block 5\n0x7c4580\n0x7c4580"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c4548 | 0x7c4558 | 0 | 2 |
| 1 | 0x7c455c | 0x7c4564 | 1 | 1 |
| 2 | 0x7c4568 | 0x7c456c | 2 | 2 |
| 3 | 0x7c4570 | 0x7c4578 | 1 | 2 |
| 4 | 0x7c457c | 0x7c457c | 2 | 1 |
| 5 | 0x7c4580 | 0x7c4580 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7c4548\n0x7c455b"]
    BB1["Block 1\n0x7c455c\n0x7c4567"]
    BB2["Block 2\n0x7c4568\n0x7c456f"]
    BB3["Block 3\n0x7c4570\n0x7c457b"]
    BB4["Block 4\n0x7c457c\n0x7c457f"]
    BB5["Block 5\n0x7c4580\n0x7c4583"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c4548 | 0x7c455b | 5 |
| 1 | 0x7c455c | 0x7c4567 | 3 |
| 2 | 0x7c4568 | 0x7c456f | 2 |
| 3 | 0x7c4570 | 0x7c457b | 3 |
| 4 | 0x7c457c | 0x7c457f | 1 |
| 5 | 0x7c4580 | 0x7c4583 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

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
| `0x886098` | — | — | INDIRECTION | No | Yes |
| `0x908fb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CClouds::VolumetricClouds_GetFirstFreeSlot | CClouds | DATA | Yes | Yes |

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

