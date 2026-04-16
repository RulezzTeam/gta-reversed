# Function: `RQ_Command_rqSetWindingOrder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364d04` |
| **Signature** | `void RQ_Command_rqSetWindingOrder(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x364d04` .. `0x364d2f` |

## Function Metadata

**Comment:**

RQES2State.cpp:54
DWARF DIE: b342d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364d04
 * Signature: void RQ_Command_rqSetWindingOrder(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glFrontFace @ 0x31a4e0 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* RQES2State.cpp:54
   DWARF DIE: b342d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqSetWindingOrder(char **qData)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* Unresolved local var: GLenum glOrder@[???]
                       Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
                    /* Begin: inline GLenum GLWOFromRQ(RQWindingOrder order) */
  iVar2 = *(int *)*qData;
  uVar3 = 0x900;
  if (iVar2 != 1) {
    uVar3 = 0x901;
  }
  uVar1 = 0x901;
  if (iVar2 != 0) {
    uVar1 = uVar3;
  }
  *qData = (char *)((long)*qData + 4);
  glFrontFace(uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364d04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x364d0c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 2 | `0x364d0c` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x4, 8)` | Integer addition |
| 3 | `0x364d0c` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4 | `0x364d0c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 5 | `0x364d0c` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x364d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 7 | `0x364d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x364d14` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x901, 4)` | Direct copy/assignment of a value |
| 9 | `0x364d14` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x364d14` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x900, 4)` | Direct copy/assignment of a value |
| 11 | `0x364d18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x364d20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x364d20` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x364d20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x901, 4)` | Direct copy/assignment of a value |
| 15 | `0x364d20` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 16 | `0x364d20` | **COPY** | `(unique, 0x1000001f, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 17 | `0x364d24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 18 | `0x364d2c` | **CALL** | `` | `(ram, 0x31a4e0, 8), (unique, 0x3b200, 4)` | Direct function call |
| 19 | `0x364d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 1 | 39 | 38 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 41 | 46 | 5 |
| uVar1 | (unique, 0x1000001b, 4) | ? | — | 46 | 78 | 32 |
| uVar1 | (unique, 0x1000001f, 4) | ? | — | 46 | 79 | 33 |
| iVar2 | (unique, 0x49300, 4) | ? | — | 5 | 28 | 23 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 45 | 79 | 34 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 21 | 45 | 24 |
| uVar3 | (register, 0x4050, 4) | ? | — | 45 | 66 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x364d20 | CALL@0x364d2c |
| uVar3 | (unique, 0x34700, 4) | 0x364d14 | COPY@0x364d20 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364d04 | — |
| block_1 | BlockNode | B1 | 0x364d14 | — |
| block_2 | BlockNode | B2 | 0x364d14 | — |
| block_3 | BlockNode | B3 | 0x364d20 | — |
| block_4 | BlockNode | B4 | 0x364d20 | — |
| stmt_0 | StmtNode | load | 0x364d04 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x364d0c | 1 |
| expr_3 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x364d0c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x364d0c | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x364d0c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x364d0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x364d10 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x364d14 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x364d14 | 8 |
| expr_17 | ExprNode | (unique, 0x34700, 4) (const, 0x901, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x364d14 | 9 |
| expr_19 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x364d14 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (const, 0x900, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x364d18 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x364d20 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x364d20 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000001b, 4), (unique, 0x1000001f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x364d20 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x901, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x364d20 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001b, 4) (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x364d20 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001f, 4) (unique, 0x34700, 4) | — | — |
| stmt_34 | StmtNode | store | 0x364d24 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | call | 0x364d2c | 18 |
| expr_37 | ExprNode | None (ram, 0x31a4e0, 8), (unique, 0x3b200, 4) | — | — |
| stmt_38 | StmtNode | return | 0x364d2c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364d04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x364d0c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 2 | 0x364d0c | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x4, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x4, 8) | exact |
| 3 | 0x364d0c | (unique, 0x10000023, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000023, 8) | (register, 0x4048, 8) | inferred |
| 4 | 0x364d0c | (register, 0x4048, 8) = cast((unique, 0x1000002b, 8)) | (register, 0x4048, 8) | (unique, 0x1000002b, 8) | inferred |
| 5 | 0x364d0c | (unique, 0x10000033, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000033, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x364d10 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x1, 4) | inferred |
| 7 | 0x364d14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x364d14 | (unique, 0x34700, 4) = copy((const, 0x901, 4)) | (unique, 0x34700, 4) | (const, 0x901, 4) | inferred |
| 9 | 0x364d14 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 10 | 0x364d14 | (register, 0x4050, 4) = copy((const, 0x900, 4)) | (register, 0x4050, 4) | (const, 0x900, 4) | inferred |
| 11 | 0x364d18 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x364d20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x364d20 | (unique, 0x3b200, 4) = phi((unique, 0x1000001b, 4), (unique, 0x1000001f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000001b, 4), (unique, 0x1000001f, 4) | inferred |
| 14 | 0x364d20 | (register, 0x4040, 4) = copy((const, 0x901, 4)) | (register, 0x4040, 4) | (const, 0x901, 4) | inferred |
| 15 | 0x364d20 | (unique, 0x1000001b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000001b, 4) | (register, 0x4040, 4) | inferred |
| 16 | 0x364d20 | (unique, 0x1000001f, 4) = copy((unique, 0x34700, 4)) | (unique, 0x1000001f, 4) | (unique, 0x34700, 4) | inferred |
| 17 | 0x364d24 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 18 | 0x364d2c | (ram, 0x31a4e0, 8)((unique, 0x3b200, 4)) |  | (ram, 0x31a4e0, 8), (unique, 0x3b200, 4) | inferred |
| 19 | 0x364d2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x364d04\n0x364d14"]
    BB1["Block 1\n0x364d14\n0x364d14"]
    BB2["Block 2\n0x364d14\n0x364d20"]
    BB3["Block 3\n0x364d20\n0x364d20"]
    BB4["Block 4\n0x364d20\n0x364d2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364d04 | 0x364d14 | 0 | 2 |
| 1 | 0x364d14 | 0x364d14 | 1 | 1 |
| 2 | 0x364d14 | 0x364d20 | 2 | 2 |
| 3 | 0x364d20 | 0x364d20 | 1 | 1 |
| 4 | 0x364d20 | 0x364d2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x364d04\n0x364d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364d04 | 0x364d2f | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31a4e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqSetWindingOrder["RQ_Command_rqSetWindingOrder"]
    glFrontFace_callee["glFrontFace"]
    RQ_Command_rqSetWindingOrder -->|"call"| glFrontFace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glFrontFace` | `<EXTERNAL>` | `0x31a4e0` | `0x364d2c` | No | Yes | glFrontFace |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9513b8` | — | — | DATA | No | Yes |
| `0x868440` | — | — | INDIRECTION | No | Yes |
| `0x88db98` | — | — | DATA | No | Yes |
