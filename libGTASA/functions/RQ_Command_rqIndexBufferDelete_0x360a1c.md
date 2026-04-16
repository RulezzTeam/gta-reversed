# Function: `RQ_Command_rqIndexBufferDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360a1c` |
| **Signature** | `void RQ_Command_rqIndexBufferDelete(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x360a1c` .. `0x360a6b` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:265
DWARF DIE: a3a68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360a1c
 * Signature: void RQ_Command_rqIndexBufferDelete(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDeleteBuffers @ 0x32f640 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: long * | long
 * TYPE: char * * | char
 */

/* RQES2Buffer.cpp:265
   DWARF DIE: a3a68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqIndexBufferDelete(char **qData)

{
  long *plVar1;
  
                    /* Unresolved local var: ES2IndexBuffer * buff@[???] */
                    /* Begin: inline ES2IndexBuffer * RQ_PopFromQueue<ES2IndexBuffer_*>(char * *
                       data)
                       Unresolved local var: ES2IndexBuffer * ret@[???] */
  plVar1 = *(long **)*qData;
  *qData = *qData + 8;
  glDeleteBuffers(1,plVar1 + 2);
  *(undefined4 *)(plVar1 + 2) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00360a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))(plVar1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x360a2c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x360a2c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 3 | `0x360a2c` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x360a30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 5 | `0x360a34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x360a3c` | **CALL** | `` | `(ram, 0x32f640, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x360a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x360a40` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x360a40` | **CAST** | `(unique, 0x1000002b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 10 | `0x360a44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x360a44` | **CBRANCH** | `` | `(ram, 0x360a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x360a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 13 | `0x360a54` | **INT_ADD** | `(unique, 0x10000033, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x360a54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x360a54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 16 | `0x360a5c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x360a5c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 18 | `0x360a68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar1 | (register, 0x4098, 8) | ? | — | 20 | 94 | 74 |
| qData | (register, 0x4000, 8) | ? | — | 17 | 22 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360a1c | — |
| block_1 | BlockNode | B1 | 0x360a60 | — |
| block_2 | BlockNode | B2 | 0x360a48 | — |
| stmt_0 | StmtNode | load | 0x360a28 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x360a2c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x360a2c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x360a2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x360a30 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x360a34 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x360a3c | 6 |
| expr_13 | ExprNode | None (ram, 0x32f640, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | store | 0x360a40 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x360a40 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x360a40 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x360a44 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x360a44 | 11 |
| expr_23 | ExprNode | None (ram, 0x360a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x360a48 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x360a54 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x360a54 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x360a54 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8) | — | — |
| stmt_32 | StmtNode | call | 0x360a5c | 16 |
| expr_33 | ExprNode | None (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | return | 0x360a5c | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | return | 0x360a68 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x360a2c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 2 | 0x360a2c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 3 | 0x360a2c | (unique, 0x10000023, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000023, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x360a30 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 5 | 0x360a34 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 6 | 0x360a3c | (ram, 0x32f640, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f640, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x360a40 | *((unique, 0x1000002b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 4) | exact |
| 8 | 0x360a40 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x360a40 | (unique, 0x1000002b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000002b, 8) | (unique, 0xc000, 8) | inferred |
| 10 | 0x360a44 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 11 | 0x360a44 | if ((unique, 0x31600, 1)) goto (ram, 0x360a60, 1) |  | (ram, 0x360a60, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x360a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 13 | 0x360a54 | (unique, 0x10000033, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000033, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 14 | 0x360a54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x360a54 | (unique, 0xc200, 8) = cast((unique, 0x10000033, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8) | inferred |
| 16 | 0x360a5c | (register, 0x4008, 8)((register, 0x4098, 8)) |  | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 17 | 0x360a5c | return  |  | (const, 0x1, 4) | inferred |
| 18 | 0x360a68 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x360a1c\n0x360a44"]
    BB1["Block 1\n0x360a60\n0x360a68"]
    BB2["Block 2\n0x360a48\n0x360a5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360a1c | 0x360a44 | 0 | 2 |
| 1 | 0x360a60 | 0x360a68 | 1 | 0 |
| 2 | 0x360a48 | 0x360a5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x360a1c\n0x360a47"]
    BB1["Block 1\n0x360a48\n0x360a5f"]
    BB2["Block 2\n0x360a60\n0x360a6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360a1c | 0x360a47 | 11 |
| 1 | 0x360a48 | 0x360a5f | 6 |
| 2 | 0x360a60 | 0x360a6b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32f640, 8) |
| global_write | addr: (unique, 0x1000002b, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqIndexBufferDelete["RQ_Command_rqIndexBufferDelete"]
    glDeleteBuffers_callee["glDeleteBuffers"]
    RQ_Command_rqIndexBufferDelete -->|"call"| glDeleteBuffers_callee
    None_callee[""]
    RQ_Command_rqIndexBufferDelete --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDeleteBuffers` | `<EXTERNAL>` | `0x32f640` | `0x360a3c` | No | Yes | glDeleteBuffers |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x360a5c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a6c0` | — | — | DATA | No | Yes |
| `0x8682a0` | — | — | INDIRECTION | No | Yes |
| `0x88d4f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQ_Command_rqIndexBufferDelete | — | WRITE | Yes | Yes |
