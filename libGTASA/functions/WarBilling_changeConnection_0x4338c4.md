# Function: `WarBilling_changeConnection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4338c4` |
| **Signature** | `void WarBilling_changeConnection(JNIEnv.conflict * env, jobject.conflict clazz, jboolean connected)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4338c4` .. `0x433903` |

## Function Metadata

**Comment:**

war_billing.cpp:124
DWARF DIE: 24ff04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4338c4
 * Signature: void WarBilling_changeConnection(JNIEnv.conflict * env, jobject.conflict clazz, jboolean connected)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* war_billing.cpp:124
   DWARF DIE: 24ff04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarBilling_changeConnection(JNIEnv_conflict *env,jobject_conflict clazz,jboolean connected)

{
                    /* Begin: inline void AND_ConnectionChange(bool isConnected) */
  pthread_mutex_lock(billingMutex);
  appDenied = connected != '\x01';
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(billingMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4338dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1 | `0x4338e8` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 2 | `0x4338e8` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4338e8` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x433900` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 5 | `0x433900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x433900` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(unique, 0x10000016, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x433900` | **COPY** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1)` | Direct copy/assignment of a value |
| 8 | `0x433900` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x433900` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 10 | `0x433900` | **COPY** | `(unique, 0x10000016, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| connected | (register, 0x4010, 1) | ? | — | 29 | 29 | 0 |
| env | (register, 0x4000, 8) | ? | — | — | — | — |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| connected | typedef jboolean uint8_t | 1 |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4338c4 | — |
| stmt_0 | StmtNode | assignment | 0x4338dc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | call | 0x4338e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4338e8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x27, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4338e8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | call | 0x433900 | 4 |
| expr_9 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_10 | StmtNode | return | 0x433900 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x433900 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f80, 1) (unique, 0x10000016, 1), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x433900 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x433900 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x433900 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x433900 | 10 |
| expr_21 | ExprNode | (unique, 0x10000016, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4338dc | (register, 0x108, 1) = int_notequal((register, 0x4010, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 1 | 0x4338e8 | (ram, 0x326d00, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | inferred |
| 2 | 0x4338e8 | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x27, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x27, 4) | inferred |
| 3 | 0x4338e8 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x27, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x27, 4) | inferred |
| 4 | 0x433900 | (ram, 0x31c990, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | inferred |
| 5 | 0x433900 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x433900 | (ram, 0x9b4f80, 1) = indirect((unique, 0x10000016, 1), (const, 0x3b, 4)) | (ram, 0x9b4f80, 1) | (unique, 0x10000016, 1), (const, 0x3b, 4) | inferred |
| 7 | 0x433900 | (ram, 0x9b4f80, 1) = copy((ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1) | inferred |
| 8 | 0x433900 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x3b, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x3b, 4) | inferred |
| 9 | 0x433900 | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |
| 10 | 0x433900 | (unique, 0x10000016, 1) = copy((register, 0x108, 1)) | (unique, 0x10000016, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4338c4\n0x433900"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4338c4 | 0x433900 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4338c4\n0x433903"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4338c4 | 0x433903 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | connected | typedef jboolean uint8_t |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarBilling_changeConnection["WarBilling_changeConnection"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    WarBilling_changeConnection -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    WarBilling_changeConnection -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x4338e8` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x433900` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951ed8` | — | — | DATA | No | Yes |
| `0x86dcb0` | — | — | INDIRECTION | No | Yes |
| `0x8a45e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WarBilling_changeConnection | — | WRITE | Yes | Yes |
