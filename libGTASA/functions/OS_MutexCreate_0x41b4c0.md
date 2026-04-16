# Function: `OS_MutexCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b4c0` |
| **Signature** | `OSMutex OS_MutexCreate(char * name)` |
| **Return Type** | `typedef OSMutex void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x41b4c0` .. `0x41b50b` |

## Function Metadata

**Comment:**

ANDThread.cpp:317
DWARF DIE: 2369b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b4c0
 * Signature: OSMutex OS_MutexCreate(char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_init @ 0x331360 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_settype @ 0x32efb0 | <EXTERNAL>
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 * TYPE: char * | char
 */

/* ANDThread.cpp:317
   DWARF DIE: 2369b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSMutex OS_MutexCreate(char *name)

{
  pthread_mutex_t *__attr;
  pthread_mutex_t *__mutex;
  
                    /* Unresolved local var: ANDMutex * ret@[???] */
  __mutex = operator_new(0x30);
                    /* Begin: inline void ANDMutex(ANDMutex * this) */
  __attr = __mutex + 1;
  pthread_mutexattr_init((pthread_mutexattr_t *)__attr);
  pthread_mutexattr_settype((pthread_mutexattr_t *)__attr,1);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)__attr);
  return __mutex;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b4d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x41b4d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x41b4e0` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 3 | `0x41b4e0` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x41b4ec` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x10000034, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x41b4ec` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x41b4f8` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 7 | `0x41b4f8` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x41b500` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x41b508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __attr | (unique, 0x23700, 8) | ? | — | 123 | 126 | 3 |
| name | (register, 0x4000, 8) | ? | — | — | — | — |
| __mutex | (register, 0x4000, 8) | ? | — | 23 | 123 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| name | char * | (register, 0x4000, 8) |
| __mutex | pthread_mutex_t * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b4c0 | — |
| stmt_0 | StmtNode | call | 0x41b4d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41b4d8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | call | 0x41b4e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x331360, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41b4e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | call | 0x41b4ec | 4 |
| expr_9 | ExprNode | None (ram, 0x32efb0, 8), (unique, 0x10000034, 8), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41b4ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x41b4f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41b4f8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41b500 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x41b508 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b4d0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x30, 8) | inferred |
| 1 | 0x41b4d8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 2 | 0x41b4e0 | (ram, 0x331360, 8)((unique, 0x1000002c, 8)) |  | (ram, 0x331360, 8), (unique, 0x1000002c, 8) | inferred |
| 3 | 0x41b4e0 | (unique, 0x1000002c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000002c, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x41b4ec | (ram, 0x32efb0, 8)((unique, 0x10000034, 8), (const, 0x1, 4)) |  | (ram, 0x32efb0, 8), (unique, 0x10000034, 8), (const, 0x1, 4) | inferred |
| 5 | 0x41b4ec | (unique, 0x10000034, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000034, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x41b4f8 | (ram, 0x32df90, 8)((register, 0x4000, 8), (unique, 0x1000003c, 8)) |  | (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8) | inferred |
| 7 | 0x41b4f8 | (unique, 0x1000003c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003c, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x41b500 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x41b508 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b4c0\n0x41b508"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b4c0 | 0x41b508 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b4c0\n0x41b50b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b4c0 | 0x41b50b | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |
| call_arg | callee: (ram, 0x32df90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_MutexCreate["OS_MutexCreate"]
    OS_MutexCreate_caller["OS_MutexCreate"]
    OS_MutexCreate_caller --> OS_MutexCreate
    operator_new_callee["operator.new"]
    OS_MutexCreate -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    OS_MutexCreate -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    OS_MutexCreate -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    OS_MutexCreate -->|"call"| pthread_mutex_init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_MutexCreate` | `—` | `0x31e430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x41b4d0` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x41b4e0` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x41b4ec` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x41b4f8` | No | Yes | pthread_mutex_init |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402c8` | — | — | DATA | No | Yes |
| `0x31e43c` | OS_MutexCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86ce48` | — | — | INDIRECTION | No | Yes |
| `0x8a08f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_MutexCreate | — | WRITE | Yes | Yes |
