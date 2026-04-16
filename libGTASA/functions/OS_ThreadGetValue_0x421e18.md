# Function: `OS_ThreadGetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421e18` |
| **Signature** | `void * OS_ThreadGetValue(void)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x421e18` .. `0x421e3f` |

## Function Metadata

**Comment:**

ANDThread.cpp:230
DWARF DIE: 23e039
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421e18
 * Signature: void * OS_ThreadGetValue(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDThread.cpp:230
   DWARF DIE: 23e039
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * OS_ThreadGetValue(void)

{
  void *pvVar1;
  void *pvVar2;
  
                    /* Unresolved local var: ANDThreadData * threadData@[???] */
  pvVar1 = pthread_getspecific(ANDThreadStorageKey);
  pvVar2 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((long)pvVar1 + 0x10);
  }
  return pvVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9b4efc, 4)` | Direct function call |
| 1 | `0x421e2c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x421e30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x421e30` | **CBRANCH** | `` | `(ram, 0x421e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x421e30` | **COPY** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x421e34` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x10, 8)` | Integer addition |
| 6 | `0x421e34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x421e34` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x421e34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 9 | `0x421e38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000000a, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x421e3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x421e3c` | **COPY** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 14 | 42 | 28 |
| pvVar2 | (unique, 0x1000000a, 8) | ? | — | 33 | 39 | 6 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 27 | 33 | 6 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 18 | 33 | 15 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| pvVar2 | void * | (register, 0x4000, 8) |
| pvVar2 | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar2 | (register, 0x4000, 8) | 0x421e38 | RETURN@0x421e3c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421e18 | — |
| block_1 | BlockNode | B1 | 0x421e34 | — |
| block_2 | BlockNode | B2 | 0x421e38 | — |
| stmt_0 | StmtNode | call | 0x421e2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9b4efc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x421e2c | 1 |
| expr_3 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0xe, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x421e30 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x421e30 | 3 |
| expr_7 | ExprNode | None (ram, 0x421e38, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x421e30 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x421e34 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x421e34 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x421e34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x421e34 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x421e38 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000a, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x421e3c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x421e3c | 11 |
| expr_23 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421e2c | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9b4efc, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9b4efc, 4) | inferred |
| 1 | 0x421e2c | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0xe, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0xe, 4) | inferred |
| 2 | 0x421e30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x421e30 | if ((unique, 0x31600, 1)) goto (ram, 0x421e38, 1) |  | (ram, 0x421e38, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x421e30 | (unique, 0x1000000a, 8) = copy((const, 0x0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x421e34 | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0x10, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x10, 8) | exact |
| 6 | 0x421e34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x421e34 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x421e34 | (unique, 0xc200, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8) | inferred |
| 9 | 0x421e38 | (register, 0x4000, 8) = phi((unique, 0x1000000a, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000000a, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x421e3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x421e3c | (ram, 0x9b4efc, 4) = copy((ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x421e18\n0x421e30"]
    BB1["Block 1\n0x421e34\n0x421e34"]
    BB2["Block 2\n0x421e38\n0x421e3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421e18 | 0x421e30 | 0 | 2 |
| 1 | 0x421e34 | 0x421e34 | 1 | 1 |
| 2 | 0x421e38 | 0x421e3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x421e18\n0x421e33"]
    BB1["Block 1\n0x421e34\n0x421e37"]
    BB2["Block 2\n0x421e38\n0x421e3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421e18 | 0x421e33 | 7 |
| 1 | 0x421e34 | 0x421e37 | 1 |
| 2 | 0x421e38 | 0x421e3f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadGetValue["OS_ThreadGetValue"]
    pthread_getspecific_callee["pthread_getspecific"]
    OS_ThreadGetValue -->|"call"| pthread_getspecific_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x421e2c` | No | Yes | pthread_getspecific |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d308` | — | — | INDIRECTION | No | Yes |
| `0x8a1d18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_ThreadGetValue | — | WRITE | Yes | Yes |
