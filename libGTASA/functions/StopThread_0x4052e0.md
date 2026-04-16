# Function: `StopThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4052e0` |
| **Signature** | `ALuint StopThread(ALvoid * thread)` |
| **Return Type** | `typedef ALuint uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4052e0` .. `0x405317` |

## Function Metadata

**Comment:**

alcThread.c:147
DWARF DIE: 21922a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4052e0
 * Signature: ALuint StopThread(ALvoid * thread)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_join @ 0x325030 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* alcThread.c:147
   DWARF DIE: 21922a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALuint StopThread(ALvoid *thread)

{
  ALuint AVar1;
  
                    /* Unresolved local var: ThreadInfo * inf@[???]
                       Unresolved local var: ALuint ret@[???] */
  pthread_join(*(pthread_t *)((long)thread + 0x18),(void **)0x0);
  AVar1 = *(ALuint *)((long)thread + 0x10);
  free(thread);
  return AVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4052f0` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x18, 8)` | Integer addition |
| 1 | `0x4052f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4052f0` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x4052f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 4 | `0x4052f8` | **CALL** | `` | `(ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 5 | `0x4052fc` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x10, 8)` | Integer addition |
| 6 | `0x4052fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4052fc` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x4052fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 9 | `0x405304` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x405314` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x405314` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| thread | (register, 0x4000, 8) | ? | — | 30 | 82 | 52 |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 62 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| thread | ALvoid * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4052e0 | — |
| stmt_0 | StmtNode | assignment | 0x4052f0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4052f0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4052f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4052f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4052f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4052fc | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4052fc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4052fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4052fc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_18 | StmtNode | call | 0x405304 | 9 |
| expr_19 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x405314 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x405314 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4052f0 | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0x18, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x18, 8) | exact |
| 1 | 0x4052f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4052f0 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x4052f0 | (unique, 0xc200, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8) | inferred |
| 4 | 0x4052f8 | (ram, 0x325030, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4052fc | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (const, 0x10, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x10, 8) | exact |
| 6 | 0x4052fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4052fc | (unique, 0x10000022, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x4052fc | (unique, 0xc000, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8) | inferred |
| 9 | 0x405304 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x405314 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x405314 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4052e0\n0x405314"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4052e0 | 0x405314 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4052e0\n0x405317"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4052e0 | 0x405317 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | thread | ALvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325030, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StopThread["StopThread"]
    pthread_join_callee["pthread_join"]
    StopThread -->|"call"| pthread_join_callee
    free_callee["free"]
    StopThread -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_join` | `<EXTERNAL>` | `0x325030` | `0x4052f8` | No | Yes | pthread_join |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x405304` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c5f0` | — | — | INDIRECTION | No | Yes |
| `0x89e548` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | StopThread | — | WRITE | Yes | Yes |
