# Function: `RQ_Command_rqDisableCull`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364f50` |
| **Signature** | `void RQ_Command_rqDisableCull(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x364f50` .. `0x364f9b` |

## Function Metadata

**Comment:**

RQES2State.cpp:148
DWARF DIE: b37b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364f50
 * Signature: void RQ_Command_rqDisableCull(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: es2SetCull @ 0x364e80 | (global)
 * TYPE: char * * | char
 * TYPE: int | int
 */

/* RQES2State.cpp:148
   DWARF DIE: b37b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqDisableCull(char **qData)

{
  int iVar1;
  
                    /* Unresolved local var: bool doDisable@[???]
                       Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  iVar1 = *(int *)*qData;
  *qData = (char *)((long)*qData + 4);
  if (cullDisabled != (iVar1 != 0)) {
    cullDisabled = iVar1 != 0;
    if (curMode != RCM_None) {
      es2SetCull(curMode);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364f50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x364f54` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 2 | `0x364f54` | **INT_ADD** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0x4, 8)` | Integer addition |
| 3 | `0x364f54` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4 | `0x364f54` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 5 | `0x364f54` | **CAST** | `(unique, 0x1000002f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x364f58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x364f58` | **INDIRECT** | `(ram, 0x99a1a4, 4)` | `(ram, 0x99a1a4, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x364f58` | **INDIRECT** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x364f64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x364f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a1a8, 1), (register, 0x108, 1)` | Integer inequality comparison (!=) |
| 11 | `0x364f74` | **CBRANCH** | `` | `(ram, 0x364f98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x364f80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x364f90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a1a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x364f90` | **CBRANCH** | `` | `(ram, 0x364f98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x364f94` | **CALL** | `` | `(ram, 0x364e80, 8), (ram, 0x99a1a4, 4)` | Direct function call |
| 16 | `0x364f94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x364f94` | **INDIRECT** | `(ram, 0x99a1a4, 4)` | `(ram, 0x99a1a4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x364f94` | **COPY** | `(ram, 0x99a1a4, 4)` | `(ram, 0x99a1a4, 4)` | Direct copy/assignment of a value |
| 19 | `0x364f94` | **INDIRECT** | `(ram, 0x99a1a8, 1)` | `(register, 0x108, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x364f94` | **COPY** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1)` | Direct copy/assignment of a value |
| 21 | `0x364f98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x364f98` | **COPY** | `(ram, 0x99a1a4, 4)` | `(ram, 0x99a1a4, 4)` | Direct copy/assignment of a value |
| 23 | `0x364f98` | **COPY** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1)` | Direct copy/assignment of a value |
| 24 | `0x364f98` | **MULTIEQUAL** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 1 | 7 | 6 |
| iVar1 | (unique, 0x49300, 4) | ? | — | 4 | 44 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364f50 | — |
| block_1 | BlockNode | B1 | 0x364f78 | — |
| block_2 | BlockNode | B2 | 0x364f98 | — |
| block_3 | BlockNode | B3 | 0x364f94 | — |
| stmt_0 | StmtNode | load | 0x364f50 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x364f54 | 1 |
| expr_3 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x364f54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x364f54 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x364f54 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000027, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x364f54 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x364f58 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x364f58 | 7 |
| expr_15 | ExprNode | (ram, 0x99a1a4, 4) (ram, 0x99a1a4, 4), (const, 0x7, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x364f58 | 8 |
| expr_17 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1), (const, 0x7, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x364f64 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x364f70 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0x99a1a8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x364f74 | 11 |
| expr_23 | ExprNode | None (ram, 0x364f98, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x364f80 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x364f90 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a1a4, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x364f90 | 14 |
| expr_29 | ExprNode | None (ram, 0x364f98, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x364f94 | 15 |
| expr_31 | ExprNode | None (ram, 0x364e80, 8), (ram, 0x99a1a4, 4) | — | — |
| stmt_32 | StmtNode | return | 0x364f94 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x364f94 | 17 |
| expr_35 | ExprNode | (ram, 0x99a1a4, 4) (ram, 0x99a1a4, 4), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x364f94 | 18 |
| expr_37 | ExprNode | (ram, 0x99a1a4, 4) (ram, 0x99a1a4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x364f94 | 19 |
| expr_39 | ExprNode | (ram, 0x99a1a8, 1) (register, 0x108, 1), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x364f94 | 20 |
| expr_41 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1) | — | — |
| stmt_42 | StmtNode | return | 0x364f98 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x364f98 | 22 |
| expr_45 | ExprNode | (ram, 0x99a1a4, 4) (ram, 0x99a1a4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x364f98 | 23 |
| expr_47 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x364f98 | 24 |
| expr_49 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364f50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x364f54 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 2 | 0x364f54 | (unique, 0x10000027, 8) = (unique, 0x1000001f, 8) + (const, 0x4, 8) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0x4, 8) | exact |
| 3 | 0x364f54 | (unique, 0x1000001f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000001f, 8) | (register, 0x4048, 8) | inferred |
| 4 | 0x364f54 | (register, 0x4048, 8) = cast((unique, 0x10000027, 8)) | (register, 0x4048, 8) | (unique, 0x10000027, 8) | inferred |
| 5 | 0x364f54 | (unique, 0x1000002f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000002f, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x364f58 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 7 | 0x364f58 | (ram, 0x99a1a4, 4) = indirect((ram, 0x99a1a4, 4), (const, 0x7, 4)) | (ram, 0x99a1a4, 4) | (ram, 0x99a1a4, 4), (const, 0x7, 4) | inferred |
| 8 | 0x364f58 | (ram, 0x99a1a8, 1) = indirect((ram, 0x99a1a8, 1), (const, 0x7, 4)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1), (const, 0x7, 4) | inferred |
| 9 | 0x364f64 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x364f70 | (register, 0x108, 1) = int_notequal((ram, 0x99a1a8, 1), (register, 0x108, 1)) | (register, 0x108, 1) | (ram, 0x99a1a8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x364f74 | if ((register, 0x108, 1)) goto (ram, 0x364f98, 1) |  | (ram, 0x364f98, 1), (register, 0x108, 1) | inferred |
| 12 | 0x364f80 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 13 | 0x364f90 | (unique, 0x31500, 1) = int_notequal((ram, 0x99a1a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a1a4, 4), (const, 0x0, 4) | inferred |
| 14 | 0x364f90 | if ((unique, 0x31500, 1)) goto (ram, 0x364f98, 1) |  | (ram, 0x364f98, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x364f94 | (ram, 0x364e80, 8)((ram, 0x99a1a4, 4)) |  | (ram, 0x364e80, 8), (ram, 0x99a1a4, 4) | inferred |
| 16 | 0x364f94 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x364f94 | (ram, 0x99a1a4, 4) = indirect((ram, 0x99a1a4, 4), (const, 0x3b, 4)) | (ram, 0x99a1a4, 4) | (ram, 0x99a1a4, 4), (const, 0x3b, 4) | inferred |
| 18 | 0x364f94 | (ram, 0x99a1a4, 4) = copy((ram, 0x99a1a4, 4)) | (ram, 0x99a1a4, 4) | (ram, 0x99a1a4, 4) | inferred |
| 19 | 0x364f94 | (ram, 0x99a1a8, 1) = indirect((register, 0x108, 1), (const, 0x3b, 4)) | (ram, 0x99a1a8, 1) | (register, 0x108, 1), (const, 0x3b, 4) | inferred |
| 20 | 0x364f94 | (ram, 0x99a1a8, 1) = copy((ram, 0x99a1a8, 1)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1) | inferred |
| 21 | 0x364f98 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x364f98 | (ram, 0x99a1a4, 4) = copy((ram, 0x99a1a4, 4)) | (ram, 0x99a1a4, 4) | (ram, 0x99a1a4, 4) | inferred |
| 23 | 0x364f98 | (ram, 0x99a1a8, 1) = copy((ram, 0x99a1a8, 1)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1) | inferred |
| 24 | 0x364f98 | (ram, 0x99a1a8, 1) = phi((ram, 0x99a1a8, 1), (register, 0x108, 1)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1), (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x364f50\n0x364f74"]
    BB1["Block 1\n0x364f78\n0x364f90"]
    BB2["Block 2\n0x364f98\n0x364f98"]
    BB3["Block 3\n0x364f94\n0x364f94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364f50 | 0x364f74 | 0 | 2 |
| 1 | 0x364f78 | 0x364f90 | 1 | 2 |
| 2 | 0x364f98 | 0x364f98 | 2 | 0 |
| 3 | 0x364f94 | 0x364f94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x364f50\n0x364f77"]
    BB1["Block 1\n0x364f78\n0x364f93"]
    BB2["Block 2\n0x364f94\n0x364f97"]
    BB3["Block 3\n0x364f98\n0x364f9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364f50 | 0x364f77 | 10 |
| 1 | 0x364f78 | 0x364f93 | 7 |
| 2 | 0x364f94 | 0x364f97 | 1 |
| 3 | 0x364f98 | 0x364f9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x364e80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqDisableCull["RQ_Command_rqDisableCull"]
    es2SetCull_callee["es2SetCull"]
    RQ_Command_rqDisableCull -->|"call"| es2SetCull_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `es2SetCull` | `—` | `0x364e80` | `0x364f94` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c4b0` | — | — | DATA | No | Yes |
| `0x868488` | — | — | INDIRECTION | No | Yes |
| `0x88dc78` | — | — | DATA | No | Yes |
