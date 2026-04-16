# Function: `AsyncFileUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b5a4` |
| **Signature** | `void AsyncFileUnlock(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x41b5a4` .. `0x41b5b3` |

## Function Metadata

**Comment:**

ANDFile.cpp:38
DWARF DIE: 236b99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b5a4
 * Signature: void AsyncFileUnlock(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDFile.cpp:38
   DWARF DIE: 236b99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AsyncFileUnlock(void)

{
  pthread_mutex_unlock(fileMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b5b0` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 1 | `0x41b5b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x41b5b0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41b5b0` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b5a4 | — |
| stmt_0 | StmtNode | call | 0x41b5b0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_2 | StmtNode | return | 0x41b5b0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b5b0 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41b5b0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b5b0 | (ram, 0x31c990, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | inferred |
| 1 | 0x41b5b0 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x41b5b0 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x5, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x5, 4) | inferred |
| 3 | 0x41b5b0 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b5a4\n0x41b5b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b5a4 | 0x41b5b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b5a4\n0x41b5b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b5a4 | 0x41b5b3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AsyncFileUnlock["AsyncFileUnlock"]
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AsyncFileUnlock -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x41b5b0` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ce70` | — | — | INDIRECTION | No | Yes |
| `0x8a0980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | AsyncFileUnlock | — | DATA | Yes | Yes |
