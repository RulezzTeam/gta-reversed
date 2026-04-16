# Function: `OS_SemaphoreGet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421f40` |
| **Signature** | `int OS_SemaphoreGet(OSSemaphore fromSem)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x421f40` .. `0x421f67` |

## Function Metadata

**Comment:**

ANDThread.cpp:414
DWARF DIE: 23e263
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421f40
 * Signature: int OS_SemaphoreGet(OSSemaphore fromSem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sem_getvalue @ 0x32e0d0 | <EXTERNAL>
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 * TYPE: int | int
 */

/* ANDThread.cpp:414
   DWARF DIE: 23e263
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int OS_SemaphoreGet(OSSemaphore fromSem)

{
  int local_14;
  
                    /* Unresolved local var: int val@[???]
                       Unresolved local var: int ret@[???] */
  local_14 = 0;
  sem_getvalue(fromSem,&local_14);
  return local_14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421f4c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x421f50` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x421f54` | **CALL** | `` | `(ram, 0x32e0d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x421f54` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x421f64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x421f64` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fromSem | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 18 | 56 | 38 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 47 | 56 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromSem | typedef OSSemaphore void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421f40 | — |
| stmt_0 | StmtNode | assignment | 0x421f4c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x421f50 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x421f54 | 2 |
| expr_5 | ExprNode | None (ram, 0x32e0d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x421f54 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | return | 0x421f64 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x421f64 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421f4c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x421f50 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x421f54 | (ram, 0x32e0d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e0d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x421f54 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x14, 4) | inferred |
| 4 | 0x421f64 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x421f64 | (register, 0x4000, 4) = copy((stack, 0xffffffffffffffec, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffec, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421f40\n0x421f64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421f40 | 0x421f64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421f40\n0x421f67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421f40 | 0x421f67 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromSem | typedef OSSemaphore void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphoreGet["OS_SemaphoreGet"]
    sem_getvalue_callee["sem_getvalue"]
    OS_SemaphoreGet -->|"call"| sem_getvalue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sem_getvalue` | `<EXTERNAL>` | `0x32e0d0` | `0x421f54` | No | Yes | sem_getvalue |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d360` | — | — | INDIRECTION | No | Yes |
| `0x8a1e48` | — | — | DATA | No | Yes |
