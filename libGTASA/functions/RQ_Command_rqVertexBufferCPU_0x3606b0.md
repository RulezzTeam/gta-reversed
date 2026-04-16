# Function: `RQ_Command_rqVertexBufferCPU`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3606b0` |
| **Signature** | `void RQ_Command_rqVertexBufferCPU(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3606b0` .. `0x3606ef` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:132
DWARF DIE: a3564
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3606b0
 * Signature: void RQ_Command_rqVertexBufferCPU(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * * | char
 * TYPE: uint | uint
 */

/* RQES2Buffer.cpp:132
   DWARF DIE: a3564
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqVertexBufferCPU(char **qData)

{
  uint uVar1;
  
                    /* Unresolved local var: uint size@[???]
                       Unresolved local var: void * dataPtr@[???]
                       Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  ES2VertexBuffer::curCPUSize = *(uint *)*qData;
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
  ES2VertexBuffer::curCPUBuffer = (void *)((long)*qData + 0xbU & 0xfffffffffffffff8);
  uVar1 = ES2VertexBuffer::curCPUSize;
  if ((ES2VertexBuffer::curCPUSize & 7) != 0) {
    uVar1 = ES2VertexBuffer::curCPUSize + 7 & 0xfffffff8;
  }
  *qData = (char *)((long)ES2VertexBuffer::curCPUBuffer + (ulong)uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3606b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x3606bc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000009, 8), (const, 0xb, 8)` | Integer addition |
| 2 | `0x3606bc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 3 | `0x3606bc` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x3606bc` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x3606c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x7, 4)` | Integer addition |
| 6 | `0x3606cc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x49300, 4), (const, 0x7, 4)` | Bitwise AND |
| 7 | `0x3606cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3606d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 9 | `0x3606d4` | **INT_AND** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 10 | `0x3606d4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 11 | `0x3606d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3606d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3606d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000001, 4), (unique, 0x10000005, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3606d8` | **COPY** | `(unique, 0x10000001, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 15 | `0x3606d8` | **COPY** | `(unique, 0x10000005, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 16 | `0x3606dc` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (register, 0x4060, 8)` | Integer addition |
| 17 | `0x3606dc` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x3606dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 19 | `0x3606e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 20 | `0x3606e4` | **COPY** | `(ram, 0x996068, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 21 | `0x3606e8` | **COPY** | `(ram, 0x996070, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 22 | `0x3606ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x3606ec` | **COPY** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8)` | Direct copy/assignment of a value |
| 24 | `0x3606ec` | **COPY** | `(ram, 0x996070, 4)` | `(ram, 0x996070, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 1 | 41 | 40 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 32 | 48 | 16 |
| uVar1 | (unique, 0x10000001, 4) | ? | — | 48 | 65 | 17 |
| uVar1 | (unique, 0x10000005, 4) | ? | — | 48 | 66 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3606d8 | INT_ZEXT@0x3606d8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3606b0 | — |
| block_1 | BlockNode | B1 | 0x3606d8 | — |
| block_2 | BlockNode | B2 | 0x3606d8 | — |
| stmt_0 | StmtNode | load | 0x3606b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3606bc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000009, 8), (const, 0xb, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3606bc | 2 |
| expr_5 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3606bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3606bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3606c8 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3606cc | 6 |
| expr_13 | ExprNode | (unique, 0x7e200, 4) (unique, 0x49300, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3606cc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3606d0 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3606d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3606d4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000019, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3606d8 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3606d8 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3606d8 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000001, 4), (unique, 0x10000005, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3606d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000001, 4) (unique, 0x49300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3606d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000005, 4) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3606dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (register, 0x4060, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3606dc | 17 |
| expr_35 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3606dc | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000029, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3606e0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3606e4 | 20 |
| expr_41 | ExprNode | (ram, 0x996068, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3606e8 | 21 |
| expr_43 | ExprNode | (ram, 0x996070, 4) (unique, 0x49300, 4) | — | — |
| stmt_44 | StmtNode | return | 0x3606ec | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3606ec | 23 |
| expr_47 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3606ec | 24 |
| expr_49 | ExprNode | (ram, 0x996070, 4) (ram, 0x996070, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3606b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x3606bc | (register, 0x4040, 8) = (unique, 0x10000009, 8) + (const, 0xb, 8) | (register, 0x4040, 8) | (unique, 0x10000009, 8), (const, 0xb, 8) | exact |
| 2 | 0x3606bc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 3 | 0x3606bc | (unique, 0x10000009, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000009, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x3606bc | (unique, 0x10000011, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000011, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x3606c8 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x7, 4) | exact |
| 6 | 0x3606cc | (unique, 0x7e200, 4) = int_and((unique, 0x49300, 4), (const, 0x7, 4)) | (unique, 0x7e200, 4) | (unique, 0x49300, 4), (const, 0x7, 4) | inferred |
| 7 | 0x3606cc | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3606d0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 9 | 0x3606d4 | (unique, 0x10000019, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 10 | 0x3606d4 | (register, 0x4040, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4040, 8) | (unique, 0x10000019, 8) | inferred |
| 11 | 0x3606d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3606d8 | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 13 | 0x3606d8 | (unique, 0x3b200, 4) = phi((unique, 0x10000001, 4), (unique, 0x10000005, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000001, 4), (unique, 0x10000005, 4) | inferred |
| 14 | 0x3606d8 | (unique, 0x10000001, 4) = copy((unique, 0x49300, 4)) | (unique, 0x10000001, 4) | (unique, 0x49300, 4) | inferred |
| 15 | 0x3606d8 | (unique, 0x10000005, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000005, 4) | (unique, 0x24300, 4) | inferred |
| 16 | 0x3606dc | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (register, 0x4060, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (register, 0x4060, 8) | exact |
| 17 | 0x3606dc | (unique, 0x10000021, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x3606dc | (unique, 0x24100, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x24100, 8) | (unique, 0x10000029, 8) | inferred |
| 19 | 0x3606e0 | *((register, 0x4000, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | exact |
| 20 | 0x3606e4 | (ram, 0x996068, 8) = copy((register, 0x4040, 8)) | (ram, 0x996068, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x3606e8 | (ram, 0x996070, 4) = copy((unique, 0x49300, 4)) | (ram, 0x996070, 4) | (unique, 0x49300, 4) | inferred |
| 22 | 0x3606ec | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x3606ec | (ram, 0x996068, 8) = copy((ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8) | inferred |
| 24 | 0x3606ec | (ram, 0x996070, 4) = copy((ram, 0x996070, 4)) | (ram, 0x996070, 4) | (ram, 0x996070, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3606b0\n0x3606d8"]
    BB1["Block 1\n0x3606d8\n0x3606d8"]
    BB2["Block 2\n0x3606d8\n0x3606ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3606b0 | 0x3606d8 | 0 | 2 |
| 1 | 0x3606d8 | 0x3606d8 | 1 | 1 |
| 2 | 0x3606d8 | 0x3606ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3606b0\n0x3606ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3606b0 | 0x3606ef | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d058` | — | — | DATA | No | Yes |
| `0x868260` | — | — | INDIRECTION | No | Yes |
| `0x88d3f8` | — | — | DATA | No | Yes |
