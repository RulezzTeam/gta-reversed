# Function: `OS_SemaphoreTryWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421f04` |
| **Signature** | `bool OS_SemaphoreTryWait(OSSemaphore forSem)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x421f04` .. `0x421f3f` |

## Function Metadata

**Comment:**

ANDThread.cpp:399
DWARF DIE: 23e224
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421f04
 * Signature: bool OS_SemaphoreTryWait(OSSemaphore forSem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sem_trywait @ 0x31cfa0 | <EXTERNAL>
 * CALLEE: __errno @ 0x32cef0 | <EXTERNAL>
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 * TYPE: int | int
 */

/* ANDThread.cpp:399
   DWARF DIE: 23e224
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_SemaphoreTryWait(OSSemaphore forSem)

{
  int iVar1;
  int *piVar2;
  
                    /* Unresolved local var: int ret@[???] */
  iVar1 = sem_trywait(forSem);
  if ((iVar1 == -1) && (piVar2 = (int *)__errno(), *piVar2 == 0xb)) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421f0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cfa0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x421f10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2 | `0x421f14` | **CBRANCH** | `` | `(ram, 0x421f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x421f18` | **CALL** | `(unique, 0x10000018, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 4 | `0x421f18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 5 | `0x421f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 6 | `0x421f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 7 | `0x421f24` | **CBRANCH** | `` | `(ram, 0x421f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x421f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x421f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x421f3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x421f3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| forSem | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 8 | 14 | 6 |
| piVar2 | (register, 0x4000, 8) | ? | — | 24 | 125 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forSem | typedef OSSemaphore void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421f04 | — |
| block_1 | BlockNode | B1 | 0x421f18 | — |
| block_2 | BlockNode | B2 | 0x421f34 | — |
| block_3 | BlockNode | B3 | 0x421f28 | — |
| stmt_0 | StmtNode | call | 0x421f0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31cfa0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x421f10 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x421f14 | 2 |
| expr_5 | ExprNode | None (ram, 0x421f34, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | call | 0x421f18 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x421f18 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000018, 8) | — | — |
| stmt_10 | StmtNode | load | 0x421f1c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x421f20 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x421f24 | 7 |
| expr_15 | ExprNode | None (ram, 0x421f34, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x421f30 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x421f30 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x421f3c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x421f3c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421f0c | (register, 0x4000, 4) = (ram, 0x31cfa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31cfa0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x421f10 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 2 | 0x421f14 | if ((register, 0x108, 1)) goto (ram, 0x421f34, 1) |  | (ram, 0x421f34, 1), (register, 0x108, 1) | inferred |
| 3 | 0x421f18 | (unique, 0x10000018, 8) = (ram, 0x32cef0, 8)() | (unique, 0x10000018, 8) | (ram, 0x32cef0, 8) | inferred |
| 4 | 0x421f18 | (register, 0x4000, 8) = cast((unique, 0x10000018, 8)) | (register, 0x4000, 8) | (unique, 0x10000018, 8) | inferred |
| 5 | 0x421f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 6 | 0x421f20 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 7 | 0x421f24 | if ((register, 0x108, 1)) goto (ram, 0x421f34, 1) |  | (ram, 0x421f34, 1), (register, 0x108, 1) | inferred |
| 8 | 0x421f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x421f30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x421f3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x421f3c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x421f04\n0x421f14"]
    BB1["Block 1\n0x421f18\n0x421f24"]
    BB2["Block 2\n0x421f34\n0x421f3c"]
    BB3["Block 3\n0x421f28\n0x421f30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421f04 | 0x421f14 | 0 | 2 |
| 1 | 0x421f18 | 0x421f24 | 1 | 2 |
| 2 | 0x421f34 | 0x421f3c | 2 | 0 |
| 3 | 0x421f28 | 0x421f30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x421f04\n0x421f17"]
    BB1["Block 1\n0x421f18\n0x421f27"]
    BB2["Block 2\n0x421f28\n0x421f33"]
    BB3["Block 3\n0x421f34\n0x421f3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421f04 | 0x421f17 | 5 |
| 1 | 0x421f18 | 0x421f27 | 4 |
| 2 | 0x421f28 | 0x421f33 | 3 |
| 3 | 0x421f34 | 0x421f3f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | forSem | typedef OSSemaphore void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cfa0, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphoreTryWait["OS_SemaphoreTryWait"]
    sem_trywait_callee["sem_trywait"]
    OS_SemaphoreTryWait -->|"call"| sem_trywait_callee
    __errno_callee["__errno"]
    OS_SemaphoreTryWait -->|"call"| __errno_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sem_trywait` | `<EXTERNAL>` | `0x31cfa0` | `0x421f0c` | No | Yes | sem_trywait |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x421f18` | No | Yes | __errno |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d358` | — | — | INDIRECTION | No | Yes |
| `0x8a1e28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_SemaphoreTryWait | — | WRITE | Yes | Yes |
