# Function: `UnlockLists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fa33c` |
| **Signature** | `void UnlockLists(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3fa33c` .. `0x3fa37b` |

## Function Metadata

**Comment:**

ALc.c:711
DWARF DIE: 211fec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fa33c
 * Signature: void UnlockLists(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ALc.c:711
   DWARF DIE: 211fec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void UnlockLists(void)

{
  int iVar1;
  
                    /* Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
            "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fa34c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000033, 8)` | Direct function call |
| 1 | `0x3fa34c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3fa34c` | **CAST** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 3 | `0x3fa350` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3fa350` | **CBRANCH** | `` | `(ram, 0x3fa35c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3fa358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x3fa378` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 7 | `0x3fa378` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 8 | `0x3fa378` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 9 | `0x3fa378` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 10 | `0x3fa378` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 16 | 17 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fa33c | — |
| block_1 | BlockNode | B1 | 0x3fa35c | — |
| block_2 | BlockNode | B2 | 0x3fa354 | — |
| stmt_0 | StmtNode | call | 0x3fa34c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x10000033, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fa34c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fa34c | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fa350 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3fa350 | 4 |
| expr_9 | ExprNode | None (ram, 0x3fa35c, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | return | 0x3fa358 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3fa378 | 6 |
| expr_13 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_14 | StmtNode | return | 0x3fa378 | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fa378 | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 8) (const, 0x8340e5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fa378 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (const, 0x834141, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fa378 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fa34c | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000033, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000033, 8) | inferred |
| 1 | 0x3fa34c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 2 | 0x3fa34c | (unique, 0x10000033, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8) | inferred |
| 3 | 0x3fa350 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3fa350 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa35c, 1) |  | (ram, 0x3fa35c, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x3fa358 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x3fa378 | (ram, 0x3303a0, 8)((unique, 0x10000013, 8), (const, 0x171, 8), (unique, 0x10000023, 8), (unique, 0x1000001b, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000013, 8), (const, 0x171, 8), (un... | inferred |
| 7 | 0x3fa378 | return  |  | (const, 0x1, 4) | inferred |
| 8 | 0x3fa378 | (unique, 0x10000013, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000013, 8) | (const, 0x8340e5, 8) | inferred |
| 9 | 0x3fa378 | (unique, 0x1000001b, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000001b, 8) | (const, 0x834141, 8) | inferred |
| 10 | 0x3fa378 | (unique, 0x10000023, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000023, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3fa33c\n0x3fa350"]
    BB1["Block 1\n0x3fa35c\n0x3fa378"]
    BB2["Block 2\n0x3fa354\n0x3fa358"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fa33c | 0x3fa350 | 0 | 2 |
| 1 | 0x3fa35c | 0x3fa378 | 1 | 0 |
| 2 | 0x3fa354 | 0x3fa358 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3fa33c\n0x3fa353"]
    BB1["Block 1\n0x3fa354\n0x3fa35b"]
    BB2["Block 2\n0x3fa35c\n0x3fa37b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fa33c | 0x3fa353 | 6 |
| 1 | 0x3fa354 | 0x3fa35b | 2 |
| 2 | 0x3fa35c | 0x3fa37b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    UnlockLists["UnlockLists"]
    VerifyContext_caller["VerifyContext"]
    VerifyContext_caller --> UnlockLists
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    UnlockLists -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    UnlockLists -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VerifyContext` | `—` | `0x3fcec8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fa34c` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fa378` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c3d8` | — | — | INDIRECTION | No | Yes |
| `0x89dbb0` | — | — | DATA | No | Yes |
| `0x3fcf24` | VerifyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcf38` | VerifyContext | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | UnlockLists | — | WRITE | Yes | Yes |
