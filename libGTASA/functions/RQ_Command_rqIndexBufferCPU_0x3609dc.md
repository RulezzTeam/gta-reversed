# Function: `RQ_Command_rqIndexBufferCPU`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3609dc` |
| **Signature** | `void RQ_Command_rqIndexBufferCPU(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3609dc` .. `0x360a1b` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:257
DWARF DIE: a39d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3609dc
 * Signature: void RQ_Command_rqIndexBufferCPU(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: char * * | char
 */

/* RQES2Buffer.cpp:257
   DWARF DIE: a39d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqIndexBufferCPU(char **qData)

{
  uint uVar1;
  
                    /* Unresolved local var: uint size@[???]
                       Unresolved local var: void * dataPtr@[???]
                       Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  ES2IndexBuffer::curCPUSize = *(uint *)*qData;
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
  ES2IndexBuffer::curCPUBuffer = (void *)((long)*qData + 0xbU & 0xfffffffffffffff8);
  uVar1 = ES2IndexBuffer::curCPUSize;
  if ((ES2IndexBuffer::curCPUSize & 7) != 0) {
    uVar1 = ES2IndexBuffer::curCPUSize + 7 & 0xfffffff8;
  }
  *qData = (char *)((long)ES2IndexBuffer::curCPUBuffer + (ulong)uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3609dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x3609e8` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000009, 8), (const, 0xb, 8)` | Integer addition |
| 2 | `0x3609e8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 3 | `0x3609e8` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x3609e8` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x3609f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x7, 4)` | Integer addition |
| 6 | `0x3609f8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x49300, 4), (const, 0x7, 4)` | Bitwise AND |
| 7 | `0x3609f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3609fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 9 | `0x360a00` | **INT_AND** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 10 | `0x360a00` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 11 | `0x360a04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x360a04` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x360a04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000001, 4), (unique, 0x10000005, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x360a04` | **COPY** | `(unique, 0x10000001, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 15 | `0x360a04` | **COPY** | `(unique, 0x10000005, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 16 | `0x360a08` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (register, 0x4060, 8)` | Integer addition |
| 17 | `0x360a08` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x360a08` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 19 | `0x360a0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 20 | `0x360a10` | **COPY** | `(ram, 0x996088, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 21 | `0x360a14` | **COPY** | `(ram, 0x996090, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 22 | `0x360a18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x360a18` | **COPY** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |
| 24 | `0x360a18` | **COPY** | `(ram, 0x996090, 4)` | `(ram, 0x996090, 4)` | Direct copy/assignment of a value |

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
| uVar1 | (unique, 0x3b200, 4) | ? | — | 32 | 48 | 16 |
| uVar1 | (unique, 0x10000001, 4) | ? | — | 48 | 65 | 17 |
| uVar1 | (unique, 0x10000005, 4) | ? | — | 48 | 66 | 18 |
| qData | (register, 0x4000, 8) | ? | — | 1 | 41 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x360a04 | INT_ZEXT@0x360a04 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3609dc | — |
| block_1 | BlockNode | B1 | 0x360a04 | — |
| block_2 | BlockNode | B2 | 0x360a04 | — |
| stmt_0 | StmtNode | load | 0x3609dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3609e8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000009, 8), (const, 0xb, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3609e8 | 2 |
| expr_5 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3609e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3609e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3609f4 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3609f8 | 6 |
| expr_13 | ExprNode | (unique, 0x7e200, 4) (unique, 0x49300, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3609f8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3609fc | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x360a00 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x360a00 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000019, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x360a04 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x360a04 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x360a04 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000001, 4), (unique, 0x10000005, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x360a04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000001, 4) (unique, 0x49300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x360a04 | 15 |
| expr_31 | ExprNode | (unique, 0x10000005, 4) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x360a08 | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (register, 0x4060, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x360a08 | 17 |
| expr_35 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x360a08 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000029, 8) | — | — |
| stmt_38 | StmtNode | store | 0x360a0c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x360a10 | 20 |
| expr_41 | ExprNode | (ram, 0x996088, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x360a14 | 21 |
| expr_43 | ExprNode | (ram, 0x996090, 4) (unique, 0x49300, 4) | — | — |
| stmt_44 | StmtNode | return | 0x360a18 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x360a18 | 23 |
| expr_47 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x360a18 | 24 |
| expr_49 | ExprNode | (ram, 0x996090, 4) (ram, 0x996090, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3609dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x3609e8 | (register, 0x4040, 8) = (unique, 0x10000009, 8) + (const, 0xb, 8) | (register, 0x4040, 8) | (unique, 0x10000009, 8), (const, 0xb, 8) | exact |
| 2 | 0x3609e8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 3 | 0x3609e8 | (unique, 0x10000009, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000009, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x3609e8 | (unique, 0x10000011, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000011, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x3609f4 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x7, 4) | exact |
| 6 | 0x3609f8 | (unique, 0x7e200, 4) = int_and((unique, 0x49300, 4), (const, 0x7, 4)) | (unique, 0x7e200, 4) | (unique, 0x49300, 4), (const, 0x7, 4) | inferred |
| 7 | 0x3609f8 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3609fc | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 9 | 0x360a00 | (unique, 0x10000019, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 10 | 0x360a00 | (register, 0x4040, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4040, 8) | (unique, 0x10000019, 8) | inferred |
| 11 | 0x360a04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x360a04 | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 13 | 0x360a04 | (unique, 0x3b200, 4) = phi((unique, 0x10000001, 4), (unique, 0x10000005, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000001, 4), (unique, 0x10000005, 4) | inferred |
| 14 | 0x360a04 | (unique, 0x10000001, 4) = copy((unique, 0x49300, 4)) | (unique, 0x10000001, 4) | (unique, 0x49300, 4) | inferred |
| 15 | 0x360a04 | (unique, 0x10000005, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000005, 4) | (unique, 0x24300, 4) | inferred |
| 16 | 0x360a08 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (register, 0x4060, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (register, 0x4060, 8) | exact |
| 17 | 0x360a08 | (unique, 0x10000021, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x360a08 | (unique, 0x24100, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x24100, 8) | (unique, 0x10000029, 8) | inferred |
| 19 | 0x360a0c | *((register, 0x4000, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | exact |
| 20 | 0x360a10 | (ram, 0x996088, 8) = copy((register, 0x4040, 8)) | (ram, 0x996088, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x360a14 | (ram, 0x996090, 4) = copy((unique, 0x49300, 4)) | (ram, 0x996090, 4) | (unique, 0x49300, 4) | inferred |
| 22 | 0x360a18 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x360a18 | (ram, 0x996088, 8) = copy((ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8) | inferred |
| 24 | 0x360a18 | (ram, 0x996090, 4) = copy((ram, 0x996090, 4)) | (ram, 0x996090, 4) | (ram, 0x996090, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3609dc\n0x360a04"]
    BB1["Block 1\n0x360a04\n0x360a04"]
    BB2["Block 2\n0x360a04\n0x360a18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3609dc | 0x360a04 | 0 | 2 |
| 1 | 0x360a04 | 0x360a04 | 1 | 1 |
| 2 | 0x360a04 | 0x360a18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3609dc\n0x360a1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3609dc | 0x360a1b | 16 |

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
| `0x950be0` | — | — | DATA | No | Yes |
| `0x868298` | — | — | INDIRECTION | No | Yes |
| `0x88d4d8` | — | — | DATA | No | Yes |
