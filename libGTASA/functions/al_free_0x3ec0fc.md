# Function: `al_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ec0fc` |
| **Signature** | `void al_free(void * ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3ec0fc` .. `0x3ec113` |

## Function Metadata

**Comment:**

helpers.c:168
DWARF DIE: 2010b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ec0fc
 * Signature: void al_free(void * ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 */

/* helpers.c:168
   DWARF DIE: 2010b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void al_free(void *ptr)

{
  if (ptr != (void *)0x0) {
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: char * finder@[???] */
      ptr = (void *)((long)ptr + -1);
    } while (*(char *)ptr == 'U');
    free(ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ec0fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3ec0fc` | **CBRANCH** | `` | `(ram, 0x3ec110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ec100` | **INT_ADD** | `(unique, 0x10000016, 8)` | `(unique, 0x1000000e, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3 | `0x3ec100` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 4 | `0x3ec100` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x3ec100` | **CAST** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x3ec100` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000016, 8)` | Type cast without changing bit representation |
| 7 | `0x3ec100` | **CAST** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x3ec104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 9 | `0x3ec108` | **CBRANCH** | `` | `(ram, 0x3ec100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ec10c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x3ec10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x3ec110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptr | (register, 0x4000, 8) | ? | — | 43 | 51 | 8 |
| ptr | (register, 0x4000, 8) | ? | — | 0 | 43 | 43 |
| ptr | (register, 0x4000, 8) | ? | — | 16 | 53 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ptr | void * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptr | (register, 0x4000, 8) | 0x3ec100 | CAST@0x3ec100 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ec0fc | — |
| block_1 | BlockNode | B1 | 0x3ec110 | — |
| block_2 | BlockNode | B2 | 0x3ec100 | — |
| block_3 | BlockNode | B3 | 0x3ec10c | — |
| stmt_0 | StmtNode | assignment | 0x3ec0fc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ec0fc | 1 |
| expr_3 | ExprNode | None (ram, 0x3ec110, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ec100 | 2 |
| expr_5 | ExprNode | (unique, 0x10000016, 8) (unique, 0x1000000e, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3ec100 | 3 |
| expr_7 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ec100 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ec100 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ec100 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000016, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ec100 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ec104 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x55, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3ec108 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ec100, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3ec10c | 10 |
| expr_21 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3ec10c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3ec110 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ec0fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ec0fc | if ((unique, 0x31600, 1)) goto (ram, 0x3ec110, 1) |  | (ram, 0x3ec110, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ec100 | (unique, 0x10000016, 8) = (unique, 0x1000000e, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000016, 8) | (unique, 0x1000000e, 8), (const, 0xffffffffffffffff, 8) | exact |
| 3 | 0x3ec100 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 4 | 0x3ec100 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3ec100 | (unique, 0x1000000e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x3ec100 | (register, 0x4000, 8) = cast((unique, 0x10000016, 8)) | (register, 0x4000, 8) | (unique, 0x10000016, 8) | inferred |
| 7 | 0x3ec100 | (unique, 0x1000001e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x3ec104 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x55, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x55, 1) | inferred |
| 9 | 0x3ec108 | if ((register, 0x108, 1)) goto (ram, 0x3ec100, 1) |  | (ram, 0x3ec100, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3ec10c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3ec10c | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x3ec110 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec0fc\n0x3ec0fc"]
    BB1["Block 1\n0x3ec110\n0x3ec110"]
    BB2["Block 2\n0x3ec100\n0x3ec108"]
    BB3["Block 3\n0x3ec10c\n0x3ec10c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ec0fc | 0x3ec0fc | 0 | 2 |
| 1 | 0x3ec110 | 0x3ec110 | 1 | 0 |
| 2 | 0x3ec100 | 0x3ec108 | 2 | 2 |
| 3 | 0x3ec10c | 0x3ec10c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec0fc\n0x3ec0ff"]
    BB1["Block 1\n0x3ec100\n0x3ec10b"]
    BB2["Block 2\n0x3ec10c\n0x3ec10f"]
    BB3["Block 3\n0x3ec110\n0x3ec113"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ec0fc | 0x3ec0ff | 1 |
| 1 | 0x3ec100 | 0x3ec10b | 3 |
| 2 | 0x3ec10c | 0x3ec10f | 1 |
| 3 | 0x3ec110 | 0x3ec113 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    al_free["al_free"]
    free_callee["free"]
    al_free -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ec10c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c110` | — | — | INDIRECTION | No | Yes |
| `0x89cfb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3ec110` | al_free | al_free | — | CONDITIONAL_JUMP | No | Yes |
