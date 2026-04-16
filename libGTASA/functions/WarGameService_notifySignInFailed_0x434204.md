# Function: `WarGameService_notifySignInFailed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434204` |
| **Signature** | `void WarGameService_notifySignInFailed(JNIEnv.conflict * env, jobject.conflict clazz)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x434204` .. `0x434243` |

## Function Metadata

**Comment:**

war_game_service.cpp:457
DWARF DIE: 250a32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x434204
 * Signature: void WarGameService_notifySignInFailed(JNIEnv.conflict * env, jobject.conflict clazz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* war_game_service.cpp:457
   DWARF DIE: 250a32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_notifySignInFailed(JNIEnv_conflict *env,jobject_conflict clazz)

{
                    /* Begin: inline void AND_OnSignInFailed(void) */
  pthread_mutex_lock(gameServiceMutex);
  s_isSignedIn = false;
  s_isPendingSignInFailed = 1;
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43421c` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x43421c` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43421c` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x43421c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x434224` | **COPY** | `(ram, 0x9b4fb8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x434230` | **COPY** | `(ram, 0x9b4fba, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x434240` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 7 | `0x434240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x434240` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x434240` | **COPY** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1)` | Direct copy/assignment of a value |
| 10 | `0x434240` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x434240` | **COPY** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1)` | Direct copy/assignment of a value |
| 12 | `0x434240` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x434240` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| env | (register, 0x4000, 8) | ? | — | — | — | — |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x434204 | — |
| stmt_0 | StmtNode | call | 0x43421c | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43421c | 1 |
| expr_3 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43421c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43421c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x434224 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4fb8, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x434230 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4fba, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x434240 | 6 |
| expr_13 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_14 | StmtNode | return | 0x434240 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x434240 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x434240 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x434240 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x434240 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x434240 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x434240 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43421c | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x43421c | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x16, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x16, 4) | inferred |
| 2 | 0x43421c | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x16, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x16, 4) | inferred |
| 3 | 0x43421c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x16, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x16, 4) | inferred |
| 4 | 0x434224 | (ram, 0x9b4fb8, 1) = copy((const, 0x0, 1)) | (ram, 0x9b4fb8, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x434230 | (ram, 0x9b4fba, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4fba, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x434240 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 7 | 0x434240 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x434240 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x2c, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x2c, 4) | inferred |
| 9 | 0x434240 | (ram, 0x9b4fb8, 1) = copy((ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1) | inferred |
| 10 | 0x434240 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x2c, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x2c, 4) | inferred |
| 11 | 0x434240 | (ram, 0x9b4fba, 1) = copy((ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1) | inferred |
| 12 | 0x434240 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x2c, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x2c, 4) | inferred |
| 13 | 0x434240 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x434204\n0x434240"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434204 | 0x434240 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x434204\n0x434243"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x434204 | 0x434243 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
    WarGameService_notifySignInFailed["WarGameService_notifySignInFailed"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    WarGameService_notifySignInFailed -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    WarGameService_notifySignInFailed -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x43421c` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x434240` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd08` | — | — | INDIRECTION | No | Yes |
| `0x8a4758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WarGameService_notifySignInFailed | — | WRITE | Yes | Yes |
