# Function: `WarGameService_notifySignInChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4341b8` |
| **Signature** | `void WarGameService_notifySignInChange(JNIEnv.conflict * env, jobject.conflict clazz, jboolean isConnected)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4341b8` .. `0x434203` |

## Function Metadata

**Comment:**

war_game_service.cpp:451
DWARF DIE: 250957
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4341b8
 * Signature: void WarGameService_notifySignInChange(JNIEnv.conflict * env, jobject.conflict clazz, jboolean isConnected)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_game_service.cpp:451
   DWARF DIE: 250957
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_notifySignInChange
               (JNIEnv_conflict *env,jobject_conflict clazz,jboolean isConnected)

{
                    /* Begin: inline void AND_OnSignInChange(bool isSignedIn) */
  pthread_mutex_lock(gameServiceMutex);
  s_isPendingSignInChange = 1;
  s_isSignedIn = isConnected == '\x01';
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4341d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x4341dc` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 2 | `0x4341dc` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4341dc` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4341dc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4341f0` | **COPY** | `(ram, 0x9b4fb9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x434200` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 7 | `0x434200` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x434200` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(unique, 0x10000016, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x434200` | **COPY** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1)` | Direct copy/assignment of a value |
| 10 | `0x434200` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x434200` | **COPY** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1)` | Direct copy/assignment of a value |
| 12 | `0x434200` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x434200` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 14 | `0x434200` | **COPY** | `(unique, 0x10000016, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| isConnected | (register, 0x4010, 1) | ? | — | 29 | 29 | 0 |
| env | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clazz | typedef jobject.conflict _jobject * | 1 |
| isConnected | typedef jboolean uint8_t | 1 |
| env | JNIEnv.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4341b8 | — |
| stmt_0 | StmtNode | assignment | 0x4341d0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | call | 0x4341dc | 1 |
| expr_3 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4341dc | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4341dc | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4341dc | 4 |
| expr_9 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4341f0 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4fb9, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x434200 | 6 |
| expr_13 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_14 | StmtNode | return | 0x434200 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x434200 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4fb8, 1) (unique, 0x10000016, 1), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x434200 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x434200 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x434200 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x434200 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x434200 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x434200 | 14 |
| expr_29 | ExprNode | (unique, 0x10000016, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4341d0 | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 1 | 0x4341dc | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 2 | 0x4341dc | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x26, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x26, 4) | inferred |
| 3 | 0x4341dc | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x26, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x26, 4) | inferred |
| 4 | 0x4341dc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x26, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x26, 4) | inferred |
| 5 | 0x4341f0 | (ram, 0x9b4fb9, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4fb9, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x434200 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 7 | 0x434200 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x434200 | (ram, 0x9b4fb8, 1) = indirect((unique, 0x10000016, 1), (const, 0x3f, 4)) | (ram, 0x9b4fb8, 1) | (unique, 0x10000016, 1), (const, 0x3f, 4) | inferred |
| 9 | 0x434200 | (ram, 0x9b4fb8, 1) = copy((ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1) | inferred |
| 10 | 0x434200 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x3f, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x3f, 4) | inferred |
| 11 | 0x434200 | (ram, 0x9b4fb9, 1) = copy((ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1) | inferred |
| 12 | 0x434200 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x3f, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x3f, 4) | inferred |
| 13 | 0x434200 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 14 | 0x434200 | (unique, 0x10000016, 1) = copy((register, 0x108, 1)) | (unique, 0x10000016, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4341b8\n0x434200"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4341b8 | 0x434200 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4341b8\n0x434203"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4341b8 | 0x434203 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | isConnected | typedef jboolean uint8_t |
| parameter | env | JNIEnv.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_notifySignInChange["WarGameService_notifySignInChange"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    WarGameService_notifySignInChange -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    WarGameService_notifySignInChange -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x4341dc` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x434200` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd00` | — | — | INDIRECTION | No | Yes |
| `0x8a4738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WarGameService_notifySignInChange | — | WRITE | Yes | Yes |
