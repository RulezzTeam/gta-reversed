# Function: `RQ_Command_rqIndexBufferSelect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360940` |
| **Signature** | `void RQ_Command_rqIndexBufferSelect(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x360940` .. `0x360983` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:232
DWARF DIE: a384c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360940
 * Signature: void RQ_Command_rqIndexBufferSelect(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBindBuffer @ 0x319c80 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 */

/* RQES2Buffer.cpp:232
   DWARF DIE: a384c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqIndexBufferSelect(char **qData)

{
  undefined4 uVar1;
  long lVar2;
  
                    /* Unresolved local var: ES2IndexBuffer * buff@[???] */
                    /* Begin: inline ES2IndexBuffer * RQ_PopFromQueue<ES2IndexBuffer_*>(char * *
                       data)
                       Unresolved local var: ES2IndexBuffer * ret@[???] */
  lVar2 = *(long *)*qData;
  *qData = (char *)((long)*qData + 8);
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(lVar2 + 0x10);
  }
  glBindBuffer(0x8893,uVar1);
  ES2IndexBuffer::curCPUBuffer = (void *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360948` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x36094c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x36094c` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x36094c` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4 | `0x36094c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 5 | `0x36094c` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x360950` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x360950` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x360954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x360954` | **CBRANCH** | `` | `(ram, 0x360964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x360958` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 11 | `0x360958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x360958` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 13 | `0x360960` | **BRANCH** | `` | `(ram, 0x36096c, 1)` | Unconditional jump to target address |
| 14 | `0x360968` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x36096c` | **CALL** | `` | `(ram, 0x319c80, 8), (const, 0x8893, 8), (register, 0x4008, 4)` | Direct function call |
| 16 | `0x36096c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x36096c` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x360978` | **COPY** | `(ram, 0x996088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x360980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x360980` | **COPY** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 8 | 13 | 5 |
| lVar2 | (register, 0x4040, 8) | ? | — | 11 | 16 | 5 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 17 | 56 | 39 |
| uVar1 | (register, 0x4008, 4) | ? | — | 22 | 56 | 34 |
| uVar1 | (register, 0x4008, 4) | ? | — | 56 | 57 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4008, 4) | 0x36096c | CALL@0x36096c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360940 | — |
| block_1 | BlockNode | B1 | 0x360964 | — |
| block_2 | BlockNode | B2 | 0x360958 | — |
| block_3 | BlockNode | B3 | 0x36096c | — |
| stmt_0 | StmtNode | load | 0x360948 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36094c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36094c | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36094c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36094c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000019, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36094c | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x360950 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x360950 | 7 |
| expr_15 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0xd, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x360954 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x360954 | 9 |
| expr_19 | ExprNode | None (ram, 0x360964, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x360958 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x360958 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x360958 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x360960 | 13 |
| expr_27 | ExprNode | None (ram, 0x36096c, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x360968 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x36096c | 15 |
| expr_31 | ExprNode | None (ram, 0x319c80, 8), (const, 0x8893, 8), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36096c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36096c | 17 |
| expr_35 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x16, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x360978 | 18 |
| expr_37 | ExprNode | (ram, 0x996088, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x360980 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x360980 | 20 |
| expr_41 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360948 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x36094c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x36094c | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (const, 0x8, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | exact |
| 3 | 0x36094c | (unique, 0x10000011, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000011, 8) | (register, 0x4048, 8) | inferred |
| 4 | 0x36094c | (register, 0x4048, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4048, 8) | (unique, 0x10000019, 8) | inferred |
| 5 | 0x36094c | (unique, 0x10000021, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000021, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x360950 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 7 | 0x360950 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0xd, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0xd, 4) | inferred |
| 8 | 0x360954 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x360954 | if ((unique, 0x31600, 1)) goto (ram, 0x360964, 1) |  | (ram, 0x360964, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x360958 | (unique, 0x10000029, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000029, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 11 | 0x360958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x360958 | (unique, 0xc000, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8) | inferred |
| 13 | 0x360960 | branch((ram, 0x36096c, 1)) |  | (ram, 0x36096c, 1) | inferred |
| 14 | 0x360968 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x36096c | (ram, 0x319c80, 8)((const, 0x8893, 8), (register, 0x4008, 4)) |  | (ram, 0x319c80, 8), (const, 0x8893, 8), (register, 0x4008, 4) | inferred |
| 16 | 0x36096c | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x36096c | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x16, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x16, 4) | inferred |
| 18 | 0x360978 | (ram, 0x996088, 8) = copy((const, 0x0, 8)) | (ram, 0x996088, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x360980 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x360980 | (ram, 0x996088, 8) = copy((ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x360940\n0x360954"]
    BB1["Block 1\n0x360964\n0x360968"]
    BB2["Block 2\n0x360958\n0x360960"]
    BB3["Block 3\n0x36096c\n0x360980"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360940 | 0x360954 | 0 | 2 |
| 1 | 0x360964 | 0x360968 | 1 | 1 |
| 2 | 0x360958 | 0x360960 | 1 | 1 |
| 3 | 0x36096c | 0x360980 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x360940\n0x360957"]
    BB1["Block 1\n0x360958\n0x360963"]
    BB2["Block 2\n0x360964\n0x36096b"]
    BB3["Block 3\n0x36096c\n0x360983"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360940 | 0x360957 | 6 |
| 1 | 0x360958 | 0x360963 | 3 |
| 2 | 0x360964 | 0x36096b | 2 |
| 3 | 0x36096c | 0x360983 | 6 |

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
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqIndexBufferSelect["RQ_Command_rqIndexBufferSelect"]
    glBindBuffer_callee["glBindBuffer"]
    RQ_Command_rqIndexBufferSelect -->|"call"| glBindBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBindBuffer` | `<EXTERNAL>` | `0x319c80` | `0x36096c` | No | Yes | glBindBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f770` | — | — | DATA | No | Yes |
| `0x868288` | — | — | INDIRECTION | No | Yes |
| `0x88d4a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RQ_Command_rqIndexBufferSelect | — | WRITE | Yes | Yes |
