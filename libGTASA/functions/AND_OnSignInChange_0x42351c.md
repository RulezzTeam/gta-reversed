# Function: `AND_OnSignInChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42351c` |
| **Signature** | `void AND_OnSignInChange(bool isSignedIn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x42351c` .. `0x423563` |

## Function Metadata

**Comment:**

ANDGameService.cpp:117
DWARF DIE: 23ff0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42351c
 * Signature: void AND_OnSignInChange(bool isSignedIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: bool | bool
 */

/* ANDGameService.cpp:117
   DWARF DIE: 23ff0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_OnSignInChange(bool isSignedIn)

{
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
  s_isPendingSignInChange = 1;
  s_isSignedIn = isSignedIn;
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42353c` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x42353c` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42353c` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x42353c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x423550` | **COPY** | `(ram, 0x9b4fb9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x423560` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 6 | `0x423560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x423560` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(unique, 0x10000012, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x423560` | **COPY** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1)` | Direct copy/assignment of a value |
| 9 | `0x423560` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x423560` | **COPY** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1)` | Direct copy/assignment of a value |
| 11 | `0x423560` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x423560` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 13 | `0x423560` | **COPY** | `(unique, 0x10000012, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| isSignedIn | (register, 0x4000, 1) | ? | — | 115 | 115 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isSignedIn | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42351c | — |
| stmt_0 | StmtNode | call | 0x42353c | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42353c | 1 |
| expr_3 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42353c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42353c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x423550 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4fb9, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x423560 | 5 |
| expr_11 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_12 | StmtNode | return | 0x423560 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x423560 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4fb8, 1) (unique, 0x10000012, 1), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x423560 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x423560 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x423560 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x423560 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x423560 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x423560 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42353c | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x42353c | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x1c, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x1c, 4) | inferred |
| 2 | 0x42353c | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x1c, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x1c, 4) | inferred |
| 3 | 0x42353c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x1c, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x423550 | (ram, 0x9b4fb9, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4fb9, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x423560 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 6 | 0x423560 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x423560 | (ram, 0x9b4fb8, 1) = indirect((unique, 0x10000012, 1), (const, 0x35, 4)) | (ram, 0x9b4fb8, 1) | (unique, 0x10000012, 1), (const, 0x35, 4) | inferred |
| 8 | 0x423560 | (ram, 0x9b4fb8, 1) = copy((ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1) | inferred |
| 9 | 0x423560 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x35, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x35, 4) | inferred |
| 10 | 0x423560 | (ram, 0x9b4fb9, 1) = copy((ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1) | inferred |
| 11 | 0x423560 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x35, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x35, 4) | inferred |
| 12 | 0x423560 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 13 | 0x423560 | (unique, 0x10000012, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000012, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42351c\n0x423560"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42351c | 0x423560 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42351c\n0x423563"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42351c | 0x423563 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isSignedIn | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_OnSignInChange["AND_OnSignInChange"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_OnSignInChange -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_OnSignInChange -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x42353c` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x423560` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d4a0` | — | — | INDIRECTION | No | Yes |
| `0x8a23a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_OnSignInChange | — | WRITE | Yes | Yes |
