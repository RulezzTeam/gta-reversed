# Function: `_rwStreamModuleClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380754` |
| **Signature** | `void * _rwStreamModuleClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x380754` .. `0x3807a7` |

## Function Metadata

**Comment:**

bastream.cpp:169
DWARF DIE: 138729
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380754
 * Signature: void * _rwStreamModuleClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bastream.cpp:169
   DWARF DIE: 138729
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwStreamModuleClose(void *instance,RwInt32 offset,RwInt32 size)

{
  if (*(RwFreeList **)((long)RwEngineInstance + (long)_ZL12streamModule_0) != (RwFreeList *)0x0) {
    RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)_ZL12streamModule_0));
  }
  _ZL12streamModule_1 = _ZL12streamModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38076c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a910, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x380778` | **INT_ADD** | `(unique, 0x10000016, 8)` | `(unique, 0x1000000e, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x380778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x380778` | **CAST** | `(unique, 0x1000000e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x380778` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8)` | Type cast without changing bit representation |
| 5 | `0x38077c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x38077c` | **CBRANCH** | `` | `(ram, 0x380788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x380784` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4040, 8)` | Direct function call |
| 8 | `0x380784` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x380784` | **INDIRECT** | `(ram, 0x99a914, 4)` | `(ram, 0x99a914, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x380784` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x380788` | **MULTIEQUAL** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (ram, 0x99a910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x380788` | **MULTIEQUAL** | `(ram, 0x99a914, 4)` | `(ram, 0x99a914, 4), (ram, 0x99a914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x380788` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x380794` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x380798` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a914, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x38079c` | **COPY** | `(ram, 0x99a914, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 17 | `0x3807a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x3807a4` | **COPY** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4)` | Direct copy/assignment of a value |
| 19 | `0x3807a4` | **COPY** | `(ram, 0x99a914, 4)` | `(ram, 0x99a914, 4)` | Direct copy/assignment of a value |
| 20 | `0x3807a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380754 | — |
| block_1 | BlockNode | B1 | 0x380780 | — |
| block_2 | BlockNode | B2 | 0x380788 | — |
| stmt_0 | StmtNode | assignment | 0x38076c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a910, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x380778 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (unique, 0x1000000e, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x380778 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x380778 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x380778 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38077c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x38077c | 6 |
| expr_13 | ExprNode | None (ram, 0x380788, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x380784 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x380784 | 8 |
| expr_17 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x380784 | 9 |
| expr_19 | ExprNode | (ram, 0x99a914, 4) (ram, 0x99a914, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x380784 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x380788 | 11 |
| expr_23 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (ram, 0x99a910, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x380788 | 12 |
| expr_25 | ExprNode | (ram, 0x99a914, 4) (ram, 0x99a914, 4), (ram, 0x99a914, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x380788 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x380794 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x380798 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a914, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38079c | 16 |
| expr_33 | ExprNode | (ram, 0x99a914, 4) (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x3807a4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3807a4 | 18 |
| expr_37 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3807a4 | 19 |
| expr_39 | ExprNode | (ram, 0x99a914, 4) (ram, 0x99a914, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3807a4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38076c | (register, 0x4048, 8) = int_sext((ram, 0x99a910, 4)) | (register, 0x4048, 8) | (ram, 0x99a910, 4) | inferred |
| 1 | 0x380778 | (unique, 0x10000016, 8) = (unique, 0x1000000e, 8) + (register, 0x4048, 8) | (unique, 0x10000016, 8) | (unique, 0x1000000e, 8), (register, 0x4048, 8) | exact |
| 2 | 0x380778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x380778 | (unique, 0x1000000e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000000e, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x380778 | (unique, 0xe300, 8) = cast((unique, 0x10000016, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8) | inferred |
| 5 | 0x38077c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x38077c | if ((unique, 0x31600, 1)) goto (ram, 0x380788, 1) |  | (ram, 0x380788, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x380784 | (ram, 0x321f10, 8)((register, 0x4040, 8)) |  | (ram, 0x321f10, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x380784 | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0x23, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0x23, 4) | inferred |
| 9 | 0x380784 | (ram, 0x99a914, 4) = indirect((ram, 0x99a914, 4), (const, 0x23, 4)) | (ram, 0x99a914, 4) | (ram, 0x99a914, 4), (const, 0x23, 4) | inferred |
| 10 | 0x380784 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 11 | 0x380788 | (ram, 0x99a910, 4) = phi((ram, 0x99a910, 4), (ram, 0x99a910, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (ram, 0x99a910, 4) | inferred |
| 12 | 0x380788 | (ram, 0x99a914, 4) = phi((ram, 0x99a914, 4), (ram, 0x99a914, 4)) | (ram, 0x99a914, 4) | (ram, 0x99a914, 4), (ram, 0x99a914, 4) | inferred |
| 13 | 0x380788 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 14 | 0x380794 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x380798 | (unique, 0x78c00, 4) = (ram, 0x99a914, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a914, 4), (const, 0xffffffff, 4) | exact |
| 16 | 0x38079c | (ram, 0x99a914, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a914, 4) | (unique, 0x78c00, 4) | inferred |
| 17 | 0x3807a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x3807a4 | (ram, 0x99a910, 4) = copy((ram, 0x99a910, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4) | inferred |
| 19 | 0x3807a4 | (ram, 0x99a914, 4) = copy((ram, 0x99a914, 4)) | (ram, 0x99a914, 4) | (ram, 0x99a914, 4) | inferred |
| 20 | 0x3807a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x380754\n0x38077c"]
    BB1["Block 1\n0x380780\n0x380784"]
    BB2["Block 2\n0x380788\n0x3807a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380754 | 0x38077c | 0 | 2 |
| 1 | 0x380780 | 0x380784 | 1 | 1 |
| 2 | 0x380788 | 0x3807a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x380754\n0x38077f"]
    BB1["Block 1\n0x380780\n0x380787"]
    BB2["Block 2\n0x380788\n0x3807a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380754 | 0x38077f | 11 |
| 1 | 0x380780 | 0x380787 | 2 |
| 2 | 0x380788 | 0x3807a7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStreamModuleClose["_rwStreamModuleClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwStreamModuleClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x380784` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9515f8` | — | — | DATA | No | Yes |
| `0x869590` | — | — | INDIRECTION | No | Yes |
| `0x891f78` | — | — | DATA | No | Yes |
| `0x36f318` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwStreamModuleClose | — | WRITE | Yes | Yes |
