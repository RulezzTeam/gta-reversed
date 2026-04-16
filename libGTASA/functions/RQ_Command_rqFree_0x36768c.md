# Function: `RQ_Command_rqFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36768c` |
| **Signature** | `void RQ_Command_rqFree(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x36768c` .. `0x36769f` |

## Function Metadata

**Comment:**

RenderQueue.cpp:437
DWARF DIE: bada3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36768c
 * Signature: void RQ_Command_rqFree(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: void * | void
 */

/* RenderQueue.cpp:437
   DWARF DIE: bada3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqFree(char **qData)

{
  void *__ptr;
  
                    /* Unresolved local var: void * ptr@[???]
                       Begin: inline void * RQ_PopFromQueue<void_*>(char * * data)
                       Unresolved local var: void * ret@[???] */
  __ptr = *(void **)*qData;
  *qData = *qData + 8;
  free(__ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36768c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x367690` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x367690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 3 | `0x367690` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4 | `0x367694` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 5 | `0x36769c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x36769c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 1 | 6 | 5 |
| __ptr | (register, 0x4040, 8) | ? | — | 4 | 8 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36768c | — |
| stmt_0 | StmtNode | load | 0x36768c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x367690 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x367690 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x367690 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | store | 0x367694 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36769c | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | return | 0x36769c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36768c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x367690 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 2 | 0x367690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 3 | 0x367690 | (unique, 0x10000009, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000009, 8) | (register, 0x4048, 8) | inferred |
| 4 | 0x367694 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 5 | 0x36769c | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x36769c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36768c\n0x36769c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36768c | 0x36769c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36768c\n0x36769f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36768c | 0x36769f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqFree["RQ_Command_rqFree"]
    free_callee["free"]
    RQ_Command_rqFree -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x36769c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950f50` | — | — | DATA | No | Yes |
| `0x8685b0` | — | — | INDIRECTION | No | Yes |
| `0x88e168` | — | — | DATA | No | Yes |
