# Function: `OS_ThreadSetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421de0` |
| **Signature** | `void OS_ThreadSetValue(void * withValue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x421de0` .. `0x421e17` |

## Function Metadata

**Comment:**

ANDThread.cpp:216
DWARF DIE: 23e001
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421de0
 * Signature: void OS_ThreadSetValue(void * withValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * TYPE: void * | void
 */

/* ANDThread.cpp:216
   DWARF DIE: 23e001
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ThreadSetValue(void *withValue)

{
  void *pvVar1;
  
                    /* Unresolved local var: ANDThreadData * threadData@[???] */
  pvVar1 = pthread_getspecific(ANDThreadStorageKey);
  if (pvVar1 != (void *)0x0) {
    *(void **)((long)pvVar1 + 0x10) = withValue;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421e00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9b4efc, 4)` | Direct function call |
| 1 | `0x421e00` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x421e04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x421e04` | **CBRANCH** | `` | `(ram, 0x421e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x421e08` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(unique, 0x1000000a, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x421e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x421e08` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x421e08` | **CAST** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x421e08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 9 | `0x421e0c` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x421e14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x421e14` | **COPY** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withValue | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 25 | 61 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withValue | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421de0 | — |
| block_1 | BlockNode | B1 | 0x421e08 | — |
| block_2 | BlockNode | B2 | 0x421e0c | — |
| stmt_0 | StmtNode | call | 0x421e00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9b4efc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x421e00 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x421e04 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x421e04 | 3 |
| expr_7 | ExprNode | None (ram, 0x421e0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x421e08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000000a, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x421e08 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x421e08 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x421e08 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x421e08 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x421e0c | 9 |
| expr_19 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4) | — | — |
| stmt_20 | StmtNode | return | 0x421e14 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x421e14 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421e00 | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9b4efc, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9b4efc, 4) | inferred |
| 1 | 0x421e00 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x19, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x19, 4) | inferred |
| 2 | 0x421e04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x421e04 | if ((unique, 0x31600, 1)) goto (ram, 0x421e0c, 1) |  | (ram, 0x421e0c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x421e08 | (unique, 0x10000012, 8) = (unique, 0x1000000a, 8) + (const, 0x10, 8) | (unique, 0x10000012, 8) | (unique, 0x1000000a, 8), (const, 0x10, 8) | exact |
| 5 | 0x421e08 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 6 | 0x421e08 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x1d, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x421e08 | (unique, 0x1000000a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x421e08 | (unique, 0xc200, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8) | inferred |
| 9 | 0x421e0c | (ram, 0x9b4efc, 4) = phi((ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4) | inferred |
| 10 | 0x421e14 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x421e14 | (ram, 0x9b4efc, 4) = copy((ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x421de0\n0x421e04"]
    BB1["Block 1\n0x421e08\n0x421e08"]
    BB2["Block 2\n0x421e0c\n0x421e14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421de0 | 0x421e04 | 0 | 2 |
| 1 | 0x421e08 | 0x421e08 | 1 | 1 |
| 2 | 0x421e0c | 0x421e14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x421de0\n0x421e07"]
    BB1["Block 1\n0x421e08\n0x421e0b"]
    BB2["Block 2\n0x421e0c\n0x421e17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421de0 | 0x421e07 | 10 |
| 1 | 0x421e08 | 0x421e0b | 1 |
| 2 | 0x421e0c | 0x421e17 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withValue | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329160, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadSetValue["OS_ThreadSetValue"]
    OS_ThreadSetValue_caller["OS_ThreadSetValue"]
    OS_ThreadSetValue_caller --> OS_ThreadSetValue
    pthread_getspecific_callee["pthread_getspecific"]
    OS_ThreadSetValue -->|"call"| pthread_getspecific_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ThreadSetValue` | `—` | `0x330920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x421e00` | No | Yes | pthread_getspecific |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949540` | — | — | DATA | No | Yes |
| `0x33092c` | OS_ThreadSetValue | — | COMPUTED_CALL | Yes | Yes |
| `0x86d300` | — | — | INDIRECTION | No | Yes |
| `0x8a1cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_ThreadSetValue | — | WRITE | Yes | Yes |
