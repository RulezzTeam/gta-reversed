# Function: `RsKeyFromScanCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4808` |
| **Signature** | `RwUInt8 RsKeyFromScanCode(RwUInt8 scan, RwBool shiftKeyDown)` |
| **Return Type** | `typedef RwUInt8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6d4808` .. `0x6d482f` |

## Function Metadata

**Comment:**

skeleton.cpp:174
DWARF DIE: e67100
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4808
 * Signature: RwUInt8 RsKeyFromScanCode(RwUInt8 scan, RwBool shiftKeyDown)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwUInt16 * | RwUInt16
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* skeleton.cpp:174
   DWARF DIE: e67100
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt8 RsKeyFromScanCode(RwUInt8 scan,RwBool shiftKeyDown)

{
  RwUInt16 *pRVar1;
  
  pRVar1 = KeysShifted;
  if (shiftKeyDown == 0) {
    pRVar1 = KeysNormal;
  }
  return (RwUInt8)pRVar1[scan];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4808` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6d4814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x85ea24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d4818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x85e824, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d481c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x6d4820` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d4820` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000000f, 8), (unique, 0x10000017, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6d4820` | **COPY** | `(unique, 0x1000000f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7 | `0x6d4820` | **COPY** | `(unique, 0x10000017, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d4828` | **LOAD** | `(unique, 0x1000000d, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6d4828` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x3b500, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6d4828` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000000d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x6d482c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x6d482c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 44 | 56 | 12 |
| pRVar1 | (unique, 0x1000000f, 8) | ? | — | 44 | 58 | 14 |
| pRVar1 | (unique, 0x10000017, 8) | ? | — | 44 | 59 | 15 |
| shiftKeyDown | (register, 0x4008, 4) | ? | — | 23 | 23 | 0 |
| scan | (register, 0x4000, 1) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shiftKeyDown | typedef RwBool RwInt32 | 1 |
| scan | typedef RwUInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| scan | typedef RwUInt8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x6d4820 | PTRADD@0x6d4828 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4808 | — |
| block_1 | BlockNode | B1 | 0x6d4820 | — |
| block_2 | BlockNode | B2 | 0x6d4820 | — |
| stmt_0 | StmtNode | assignment | 0x6d4808 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4814 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x85ea24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d4818 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x85e824, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d481c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d4820 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4820 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000000f, 8), (unique, 0x10000017, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4820 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000f, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4820 | 7 |
| expr_15 | ExprNode | (unique, 0x10000017, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d4828 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000d, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4828 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x3b500, 8), (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4828 | 10 |
| expr_21 | ExprNode | (unique, 0x4a300, 1) (unique, 0x1000000d, 2), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x6d482c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d482c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (unique, 0x4a300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4808 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x6d4814 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x85ea24, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x85ea24, 8) | inferred |
| 2 | 0x6d4818 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x85e824, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x85e824, 8) | inferred |
| 3 | 0x6d481c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6d4820 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6d4820 | (unique, 0x3b500, 8) = phi((unique, 0x1000000f, 8), (unique, 0x10000017, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000000f, 8), (unique, 0x10000017, 8) | inferred |
| 6 | 0x6d4820 | (unique, 0x1000000f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000000f, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6d4820 | (unique, 0x10000017, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000017, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x6d4828 | (unique, 0x1000000d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000000d, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6d4828 | (unique, 0xe300, 8) = ptradd((unique, 0x3b500, 8), (register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x3b500, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 10 | 0x6d4828 | (unique, 0x4a300, 1) = subpiece((unique, 0x1000000d, 2), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x1000000d, 2), (const, 0x0, 4) | inferred |
| 11 | 0x6d482c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x6d482c | (register, 0x4000, 1) = copy((unique, 0x4a300, 1)) | (register, 0x4000, 1) | (unique, 0x4a300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4808\n0x6d4820"]
    BB1["Block 1\n0x6d4820\n0x6d4820"]
    BB2["Block 2\n0x6d4820\n0x6d482c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4808 | 0x6d4820 | 0 | 2 |
| 1 | 0x6d4820 | 0x6d4820 | 1 | 1 |
| 2 | 0x6d4820 | 0x6d482c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4808\n0x6d482f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4808 | 0x6d482f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shiftKeyDown | typedef RwBool RwInt32 |
| parameter | scan | typedef RwUInt8 uchar |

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
| `0x87e820` | — | — | INDIRECTION | No | Yes |
| `0x8e9938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85e000` | — | RsKeyFromScanCode | — | DATA | Yes | Yes |
