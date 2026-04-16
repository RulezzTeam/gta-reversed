# Function: `LockStorage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426d74` |
| **Signature** | `void LockStorage(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x426d74` .. `0x426ddb` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:374
DWARF DIE: 24428f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426d74
 * Signature: void LockStorage(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_init @ 0x331360 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_settype @ 0x32efb0 | <EXTERNAL>
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* LIBZipFile.cpp:374
   DWARF DIE: 24428f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LockStorage(void)

{
  pthread_mutex_t *__attr;
  pthread_mutex_t *__mutex;
  
  if (storageMutex == (OSMutex)0x0) {
                    /* Begin: inline OSMutex OS_MutexCreate(char * name)
                       Unresolved local var: ANDMutex * ret@[???] */
    __mutex = operator_new(0x30);
                    /* Begin: inline void ANDMutex(ANDMutex * this) */
    __attr = __mutex + 1;
    pthread_mutexattr_init((pthread_mutexattr_t *)__attr);
    pthread_mutexattr_settype((pthread_mutexattr_t *)__attr,1);
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)__attr);
    storageMutex = __mutex;
  }
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(storageMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426d90` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b5020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x426d90` | **CBRANCH** | `` | `(ram, 0x426dc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x426d90` | **COPY** | `(unique, 0x10000036, 8)` | `(ram, 0x9b5020, 8)` | Direct copy/assignment of a value |
| 3 | `0x426d98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 4 | `0x426d98` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x426da0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x426da8` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x10000046, 8)` | Direct function call |
| 7 | `0x426da8` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x426da8` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x426db4` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x1000004e, 8), (const, 0x1, 4)` | Direct function call |
| 10 | `0x426db4` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x426db4` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x426dc0` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x10000056, 8)` | Direct function call |
| 13 | `0x426dc0` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x426dc0` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x426dc4` | **COPY** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x426dc8` | **MULTIEQUAL** | `(ram, 0x9b5020, 8)` | `(unique, 0x10000036, 8), (unique, 0x1000003e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x426dd8` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b5020, 8)` | Direct function call |
| 18 | `0x426dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x426dd8` | **INDIRECT** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x426dd8` | **COPY** | `(ram, 0x9b5020, 8)` | `(ram, 0x9b5020, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __mutex | (register, 0x4000, 8) | ? | — | 33 | 183 | 150 |
| __attr | (unique, 0x23700, 8) | ? | — | 181 | 186 | 5 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426d74 | — |
| block_1 | BlockNode | B1 | 0x426d94 | — |
| block_2 | BlockNode | B2 | 0x426dc8 | — |
| stmt_0 | StmtNode | assignment | 0x426d90 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b5020, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x426d90 | 1 |
| expr_3 | ExprNode | None (ram, 0x426dc8, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x426d90 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (ram, 0x9b5020, 8) | — | — |
| stmt_6 | StmtNode | call | 0x426d98 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x426d98 | 4 |
| expr_9 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x426da0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | call | 0x426da8 | 6 |
| expr_13 | ExprNode | None (ram, 0x331360, 8), (unique, 0x10000046, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x426da8 | 7 |
| expr_15 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x426da8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | call | 0x426db4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32efb0, 8), (unique, 0x1000004e, 8), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x426db4 | 10 |
| expr_21 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x426db4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | call | 0x426dc0 | 12 |
| expr_25 | ExprNode | None (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x10000056, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x426dc0 | 13 |
| expr_27 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x426dc0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000056, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x426dc4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x426dc8 | 16 |
| expr_33 | ExprNode | (ram, 0x9b5020, 8) (unique, 0x10000036, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_34 | StmtNode | call | 0x426dd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b5020, 8) | — | — |
| stmt_36 | StmtNode | return | 0x426dd8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x426dd8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x426dd8 | 20 |
| expr_41 | ExprNode | (ram, 0x9b5020, 8) (ram, 0x9b5020, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426d90 | (unique, 0x31400, 1) = int_equal((ram, 0x9b5020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b5020, 8), (const, 0x0, 8) | inferred |
| 1 | 0x426d90 | if ((unique, 0x31400, 1)) goto (ram, 0x426dc8, 1) |  | (ram, 0x426dc8, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x426d90 | (unique, 0x10000036, 8) = copy((ram, 0x9b5020, 8)) | (unique, 0x10000036, 8) | (ram, 0x9b5020, 8) | inferred |
| 3 | 0x426d98 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x30, 8) | inferred |
| 4 | 0x426d98 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x21, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x21, 4) | inferred |
| 5 | 0x426da0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 6 | 0x426da8 | (ram, 0x331360, 8)((unique, 0x10000046, 8)) |  | (ram, 0x331360, 8), (unique, 0x10000046, 8) | inferred |
| 7 | 0x426da8 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x2c, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x2c, 4) | inferred |
| 8 | 0x426da8 | (unique, 0x10000046, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000046, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x426db4 | (ram, 0x32efb0, 8)((unique, 0x1000004e, 8), (const, 0x1, 4)) |  | (ram, 0x32efb0, 8), (unique, 0x1000004e, 8), (const, 0x1, 4) | inferred |
| 10 | 0x426db4 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x30, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x30, 4) | inferred |
| 11 | 0x426db4 | (unique, 0x1000004e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000004e, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x426dc0 | (ram, 0x32df90, 8)((register, 0x4000, 8), (unique, 0x10000056, 8)) |  | (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x10000056, 8) | inferred |
| 13 | 0x426dc0 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x34, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x34, 4) | inferred |
| 14 | 0x426dc0 | (unique, 0x10000056, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000056, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x426dc4 | (unique, 0x1000003e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x426dc8 | (ram, 0x9b5020, 8) = phi((unique, 0x10000036, 8), (unique, 0x1000003e, 8)) | (ram, 0x9b5020, 8) | (unique, 0x10000036, 8), (unique, 0x1000003e, 8) | inferred |
| 17 | 0x426dd8 | (ram, 0x326d00, 8)((ram, 0x9b5020, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b5020, 8) | inferred |
| 18 | 0x426dd8 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x426dd8 | (ram, 0x9b5020, 8) = indirect((ram, 0x9b5020, 8), (const, 0x47, 4)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8), (const, 0x47, 4) | inferred |
| 20 | 0x426dd8 | (ram, 0x9b5020, 8) = copy((ram, 0x9b5020, 8)) | (ram, 0x9b5020, 8) | (ram, 0x9b5020, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x426d74\n0x426d90"]
    BB1["Block 1\n0x426d94\n0x426dc4"]
    BB2["Block 2\n0x426dc8\n0x426dd8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426d74 | 0x426d90 | 0 | 2 |
| 1 | 0x426d94 | 0x426dc4 | 1 | 1 |
| 2 | 0x426dc8 | 0x426dd8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x426d74\n0x426d93"]
    BB1["Block 1\n0x426d94\n0x426dc7"]
    BB2["Block 2\n0x426dc8\n0x426ddb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426d74 | 0x426d93 | 8 |
| 1 | 0x426d94 | 0x426dc7 | 13 |
| 2 | 0x426dc8 | 0x426ddb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |
| call_arg | callee: (ram, 0x32df90, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LockStorage["LockStorage"]
    operator_new_callee["operator.new"]
    LockStorage -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    LockStorage -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    LockStorage -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    LockStorage -->|"call"| pthread_mutex_init_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    LockStorage -->|"call"| pthread_mutex_lock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x426d98` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x426da8` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x426db4` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x426dc0` | No | Yes | pthread_mutex_init |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x426dd8` | No | Yes | pthread_mutex_lock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d6f8` | — | — | INDIRECTION | No | Yes |
| `0x8a2d40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | LockStorage | — | WRITE | Yes | Yes |
