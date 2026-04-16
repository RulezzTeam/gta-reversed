# Function: `_rwFrameListFindFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b9c8` |
| **Signature** | `RwBool _rwFrameListFindFrame(rwFrameList * frameList, RwFrame * frame, RwInt32 * npIndex)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x36b9c8` .. `0x36ba07` |

## Function Metadata

**Comment:**

babinfrm.cpp:243
DWARF DIE: ccb97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b9c8
 * Signature: RwBool _rwFrameListFindFrame(rwFrameList * frameList, RwFrame * frame, RwInt32 * npIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwInt32 * | RwInt32
 */

/* babinfrm.cpp:243
   DWARF DIE: ccb97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwFrameListFindFrame(rwFrameList *frameList,RwFrame *frame,RwInt32 *npIndex)

{
  long lVar1;
  
                    /* Unresolved local var: RwInt32 i@[???] */
  if (0 < frameList->numFrames) {
    lVar1 = 0;
    do {
      if (frameList->frames[lVar1] == frame) {
        *npIndex = (RwInt32)lVar1;
        return 1;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < frameList->numFrames);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b9c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x36b9c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x36b9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36b9d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x36b9d0` | **CBRANCH** | `` | `(ram, 0x36b9f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x36b9d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 6 | `0x36b9d4` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36b9d8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x36b9dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x36b9dc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x36b9dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x36b9e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 12 | `0x36b9e4` | **CBRANCH** | `` | `(ram, 0x36b9fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x36b9e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x36b9f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 15 | `0x36b9f0` | **CBRANCH** | `` | `(ram, 0x36b9dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x36b9f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x36b9f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x36ba00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4050, 4)` | Store value to memory address |
| 19 | `0x36ba00` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x36ba04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x36ba04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 36 | 99 | 63 |
| lVar1 | (register, 0x4050, 8) | ? | — | 36 | 109 | 73 |
| lVar1 | (register, 0x4050, 8) | ? | — | 17 | 99 | 82 |
| frameList | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| frame | (register, 0x4008, 8) | ? | — | 27 | 27 | 0 |
| npIndex | (register, 0x4010, 8) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frameList | rwFrameList * | 1 |
| frame | RwFrame * | 1 |
| npIndex | RwInt32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4050, 8) | 0x36b9dc | PTRADD@0x36b9dc, SUBPIECE@0x36ba00, INT_ADD@0x36b9e8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b9c8 | — |
| block_1 | BlockNode | B1 | 0x36b9d4 | — |
| block_2 | BlockNode | B2 | 0x36b9dc | — |
| block_3 | BlockNode | B3 | 0x36b9fc | — |
| block_4 | BlockNode | B4 | 0x36b9e8 | — |
| block_5 | BlockNode | B5 | 0x36b9f4 | — |
| stmt_0 | StmtNode | load | 0x36b9c8 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36b9c8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36b9c8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36b9d0 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x36b9d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x36b9f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x36b9d4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36b9d4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36b9d8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x36b9dc | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36b9dc | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36b9dc | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | assignment | 0x36b9e0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x36b9e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x36b9fc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x36b9e8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36b9f0 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x36b9f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x36b9dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | return | 0x36b9f8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36b9f8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x36ba00 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4050, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36ba00 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x36ba04 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36ba04 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b9c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x36b9c8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x36b9c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x36b9d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x36b9d0 | if ((unique, 0x2400, 1)) goto (ram, 0x36b9f4, 1) |  | (ram, 0x36b9f4, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x36b9d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 6 | 0x36b9d4 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x36b9d8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x36b9dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x36b9dc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x36b9dc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x36b9e0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x36b9e4 | if ((register, 0x108, 1)) goto (ram, 0x36b9fc, 1) |  | (ram, 0x36b9fc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x36b9e8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 14 | 0x36b9f0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x36b9f0 | if ((unique, 0x2400, 1)) goto (ram, 0x36b9dc, 1) |  | (ram, 0x36b9dc, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x36b9f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x36b9f8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x36ba00 | *((register, 0x4010, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4050, 4) | exact |
| 19 | 0x36ba00 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 20 | 0x36ba04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x36ba04 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36b9c8\n0x36b9d0"]
    BB1["Block 1\n0x36b9d4\n0x36b9d8"]
    BB2["Block 2\n0x36b9dc\n0x36b9e4"]
    BB3["Block 3\n0x36b9fc\n0x36ba04"]
    BB4["Block 4\n0x36b9e8\n0x36b9f0"]
    BB5["Block 5\n0x36b9f4\n0x36b9f8"]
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
| 0 | 0x36b9c8 | 0x36b9d0 | 0 | 2 |
| 1 | 0x36b9d4 | 0x36b9d8 | 1 | 1 |
| 2 | 0x36b9dc | 0x36b9e4 | 2 | 2 |
| 3 | 0x36b9fc | 0x36ba04 | 1 | 0 |
| 4 | 0x36b9e8 | 0x36b9f0 | 1 | 2 |
| 5 | 0x36b9f4 | 0x36b9f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36b9c8\n0x36b9d3"]
    BB1["Block 1\n0x36b9d4\n0x36b9db"]
    BB2["Block 2\n0x36b9dc\n0x36b9e7"]
    BB3["Block 3\n0x36b9e8\n0x36b9f3"]
    BB4["Block 4\n0x36b9f4\n0x36b9fb"]
    BB5["Block 5\n0x36b9fc\n0x36ba07"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b9c8 | 0x36b9d3 | 3 |
| 1 | 0x36b9d4 | 0x36b9db | 2 |
| 2 | 0x36b9dc | 0x36b9e7 | 3 |
| 3 | 0x36b9e8 | 0x36b9f3 | 3 |
| 4 | 0x36b9f4 | 0x36b9fb | 2 |
| 5 | 0x36b9fc | 0x36ba07 | 3 |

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
| parameter | frameList | rwFrameList * |
| parameter | frame | RwFrame * |
| parameter | npIndex | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListFindFrame["_rwFrameListFindFrame"]
    _rwFrameListFindFrame_caller["_rwFrameListFindFrame"]
    _rwFrameListFindFrame_caller --> _rwFrameListFindFrame
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListFindFrame` | `—` | `0x32dee0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948020` | — | — | DATA | No | Yes |
| `0x32deec` | _rwFrameListFindFrame | — | COMPUTED_CALL | Yes | Yes |
| `0x868768` | — | — | INDIRECTION | No | Yes |
| `0x88e808` | — | — | DATA | No | Yes |
