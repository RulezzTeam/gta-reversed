# Function: `AND_ThreadCleanup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fc30` |
| **Signature** | `void AND_ThreadCleanup(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x41fc30` .. `0x41fc3f` |

## Function Metadata

**Comment:**

ANDThread.cpp:62
DWARF DIE: 23b59b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fc30
 * Signature: void AND_ThreadCleanup(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_key_delete @ 0x320f70 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDThread.cpp:62
   DWARF DIE: 23b59b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AND_ThreadCleanup(void)

{
  pthread_key_delete(ANDThreadStorageKey);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fc3c` | **CALL** | `` | `(ram, 0x320f70, 8), (ram, 0x9b4efc, 4)` | Direct function call |
| 1 | `0x41fc3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x41fc3c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41fc3c` | **COPY** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x41fc30 | — |
| stmt_0 | StmtNode | call | 0x41fc3c | 0 |
| expr_1 | ExprNode | None (ram, 0x320f70, 8), (ram, 0x9b4efc, 4) | — | — |
| stmt_2 | StmtNode | return | 0x41fc3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41fc3c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41fc3c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41fc3c | (ram, 0x320f70, 8)((ram, 0x9b4efc, 4)) |  | (ram, 0x320f70, 8), (ram, 0x9b4efc, 4) | inferred |
| 1 | 0x41fc3c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x41fc3c | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x6, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x6, 4) | inferred |
| 3 | 0x41fc3c | (ram, 0x9b4efc, 4) = copy((ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41fc30\n0x41fc3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fc30 | 0x41fc3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41fc30\n0x41fc3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fc30 | 0x41fc3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320f70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_ThreadCleanup["AND_ThreadCleanup"]
    pthread_key_delete_callee["pthread_key_delete"]
    AND_ThreadCleanup -->|"call"| pthread_key_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_key_delete` | `<EXTERNAL>` | `0x320f70` | `0x41fc3c` | No | Yes | pthread_key_delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d170` | — | — | INDIRECTION | No | Yes |
| `0x8a1650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | AND_ThreadCleanup | — | DATA | Yes | Yes |
