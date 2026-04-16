# Function: `DeleteCriticalSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fe938` |
| **Signature** | `void DeleteCriticalSection(CRITICAL_SECTION * cs)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3fe938` .. `0x3fe96f` |

## Function Metadata

**Comment:**

helpers.c:353
DWARF DIE: 214a5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fe938
 * Signature: void DeleteCriticalSection(CRITICAL_SECTION * cs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: CRITICAL_SECTION * | CRITICAL_SECTION
 * TYPE: int | int
 */

/* helpers.c:353
   DWARF DIE: 214a5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DeleteCriticalSection(CRITICAL_SECTION *cs)

{
  int iVar1;
  
                    /* Unresolved local var: int ret@[???] */
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)cs);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x165,
            "void DeleteCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fe940` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f860, 8), (unique, 0x1000002b, 8)` | Direct function call |
| 1 | `0x3fe940` | **CAST** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3fe944` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3fe944` | **CBRANCH** | `` | `(ram, 0x3fe950, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3fe94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x3fe96c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x165, 8), (uniq...` | Direct function call |
| 6 | `0x3fe96c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 7 | `0x3fe96c` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 8 | `0x3fe96c` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 9 | `0x3fe96c` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x83414a, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cs | (register, 0x4000, 8) | ? | — | 86 | 86 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cs | CRITICAL_SECTION * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fe938 | — |
| block_1 | BlockNode | B1 | 0x3fe950 | — |
| block_2 | BlockNode | B2 | 0x3fe948 | — |
| stmt_0 | StmtNode | call | 0x3fe940 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32f860, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fe940 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fe944 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3fe944 | 3 |
| expr_7 | ExprNode | None (ram, 0x3fe950, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | return | 0x3fe94c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3fe96c | 5 |
| expr_11 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x165, 8), (unique,... | — | — |
| stmt_12 | StmtNode | return | 0x3fe96c | 6 |
| expr_13 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fe96c | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x8340e5, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fe96c | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (const, 0x834141, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fe96c | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (const, 0x83414a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fe940 | (register, 0x4000, 4) = (ram, 0x32f860, 8)((unique, 0x1000002b, 8)) | (register, 0x4000, 4) | (ram, 0x32f860, 8), (unique, 0x1000002b, 8) | inferred |
| 1 | 0x3fe940 | (unique, 0x1000002b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3fe944 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3fe944 | if ((unique, 0x31300, 1)) goto (ram, 0x3fe950, 1) |  | (ram, 0x3fe950, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x3fe94c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x3fe96c | (ram, 0x3303a0, 8)((unique, 0x10000013, 8), (const, 0x165, 8), (unique, 0x10000023, 8), (unique, 0x1000001b, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x165, 8), (un... | inferred |
| 6 | 0x3fe96c | return  |  | (const, 0x1, 4) | inferred |
| 7 | 0x3fe96c | (unique, 0x10000013, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000013, 8) | (const, 0x8340e5, 8) | inferred |
| 8 | 0x3fe96c | (unique, 0x1000001b, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000001b, 8) | (const, 0x834141, 8) | inferred |
| 9 | 0x3fe96c | (unique, 0x10000023, 8) = copy((const, 0x83414a, 8)) | (unique, 0x10000023, 8) | (const, 0x83414a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3fe938\n0x3fe944"]
    BB1["Block 1\n0x3fe950\n0x3fe96c"]
    BB2["Block 2\n0x3fe948\n0x3fe94c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fe938 | 0x3fe944 | 0 | 2 |
| 1 | 0x3fe950 | 0x3fe96c | 1 | 0 |
| 2 | 0x3fe948 | 0x3fe94c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3fe938\n0x3fe947"]
    BB1["Block 1\n0x3fe948\n0x3fe94f"]
    BB2["Block 2\n0x3fe950\n0x3fe96f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fe938 | 0x3fe947 | 4 |
| 1 | 0x3fe948 | 0x3fe94f | 2 |
| 2 | 0x3fe950 | 0x3fe96f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cs | CRITICAL_SECTION * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f860, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteCriticalSection["DeleteCriticalSection"]
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    DeleteCriticalSection -->|"call"| pthread_mutex_destroy_callee
    __assert2_callee["__assert2"]
    DeleteCriticalSection -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x3fe940` | No | Yes | pthread_mutex_destroy |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fe96c` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c4a8` | — | — | INDIRECTION | No | Yes |
| `0x89df10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | DeleteCriticalSection | — | WRITE | Yes | Yes |
