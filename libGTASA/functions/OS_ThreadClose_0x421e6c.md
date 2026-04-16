# Function: `OS_ThreadClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421e6c` |
| **Signature** | `void OS_ThreadClose(OSThreadHandle thread)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x421e6c` .. `0x421e93` |

## Function Metadata

**Comment:**

ANDThread.cpp:278
DWARF DIE: 23e0e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421e6c
 * Signature: void OS_ThreadClose(OSThreadHandle thread)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_attr_destroy @ 0x324fd0 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef OSThreadHandle void * | typedef OSThreadHandle void
 */

/* ANDThread.cpp:278
   DWARF DIE: 23e0e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ThreadClose(OSThreadHandle thread)

{
  pthread_attr_destroy((pthread_attr_t *)((long)thread + 0x30));
  free(thread);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421e7c` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x421e7c` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x421e7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 3 | `0x421e80` | **CALL** | `` | `(ram, 0x324fd0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x421e90` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x421e90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| thread | (register, 0x4000, 8) | ? | — | 36 | 62 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| thread | typedef OSThreadHandle void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421e6c | — |
| stmt_0 | StmtNode | assignment | 0x421e7c | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x421e7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x421e7c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_6 | StmtNode | call | 0x421e80 | 3 |
| expr_7 | ExprNode | None (ram, 0x324fd0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | call | 0x421e90 | 4 |
| expr_9 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x421e90 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421e7c | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0x30, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x30, 8) | exact |
| 1 | 0x421e7c | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x421e7c | (unique, 0x23700, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001a, 8) | inferred |
| 3 | 0x421e80 | (ram, 0x324fd0, 8)((unique, 0x23700, 8)) |  | (ram, 0x324fd0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x421e90 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x421e90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421e6c\n0x421e90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421e6c | 0x421e90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421e6c\n0x421e93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421e6c | 0x421e93 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | thread | typedef OSThreadHandle void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324fd0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadClose["OS_ThreadClose"]
    OS_ThreadClose_caller["OS_ThreadClose"]
    OS_ThreadClose_caller --> OS_ThreadClose
    pthread_attr_destroy_callee["pthread_attr_destroy"]
    OS_ThreadClose -->|"call"| pthread_attr_destroy_callee
    free_callee["free"]
    OS_ThreadClose -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ThreadClose` | `—` | `0x32afb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_attr_destroy` | `<EXTERNAL>` | `0x324fd0` | `0x421e80` | No | Yes | pthread_attr_destroy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x421e90` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946888` | — | — | DATA | No | Yes |
| `0x32afbc` | OS_ThreadClose | — | COMPUTED_CALL | Yes | Yes |
| `0x86d328` | — | — | INDIRECTION | No | Yes |
| `0x8a1d80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_ThreadClose | — | WRITE | Yes | Yes |
