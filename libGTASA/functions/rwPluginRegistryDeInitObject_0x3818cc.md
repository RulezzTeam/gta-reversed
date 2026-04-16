# Function: `_rwPluginRegistryDeInitObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3818cc` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryDeInitObject(RwPluginRegistry * reg, void * object)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x3818cc` .. `0x381917` |

## Function Metadata

**Comment:**

batkreg.cpp:680
DWARF DIE: 13e156
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3818cc
 * Signature: RwPluginRegistry * _rwPluginRegistryDeInitObject(RwPluginRegistry * reg, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: void * | void
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 */

/* batkreg.cpp:680
   DWARF DIE: 13e156
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwPluginRegistry * _rwPluginRegistryDeInitObject(RwPluginRegistry *reg,void *object)

{
  RwPluginRegEntry *pRVar1;
  
                    /* Unresolved local var: RwPluginRegEntry * entry@[???] */
  for (pRVar1 = reg->lastRegEntry; pRVar1 != (RwPluginRegEntry *)0x0; pRVar1 = pRVar1->prevRegEntry)
  {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwPluginObjectDestructor destructCB@[???]
                       Unresolved local var: RwInt32 offsetInObject@[???]
                       Unresolved local var: RwInt32 sizeInObject@[???] */
    (*pRVar1->destructCB)(object,pRVar1->offset,pRVar1->size);
  }
  return reg;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3818e0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3818e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3818e8` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3818e8` | **CBRANCH** | `` | `(ram, 0x381904, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3818e8` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x3818ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3818ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3818f0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 8 | `0x3818f0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x3818f0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3818f0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000000a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3818f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4), (...` | Indirect (virtual/computed) function call |
| 12 | `0x3818fc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3818fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x381904` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x381914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 46 | 133 | 87 |
| object | (register, 0x4008, 8) | ? | — | 41 | 41 | 0 |
| pRVar1 | (unique, 0x1000000a, 8) | ? | — | 26 | 137 | 111 |
| pRVar1 | (register, 0x40a8, 8) | ? | — | 24 | 131 | 107 |
| pRVar1 | (register, 0x40a8, 8) | ? | — | 43 | 131 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x1000000a, 8) | 0x3818e8 | INT_NOTEQUAL@0x3818e8, PTRSUB@0x3818ec, PTRSUB@0x3818f0, PTRSUB@0x3818f0, PTRSUB@0x3818fc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3818cc | — |
| block_1 | BlockNode | B1 | 0x3818e8 | — |
| block_2 | BlockNode | B2 | 0x3818ec | — |
| block_3 | BlockNode | B3 | 0x381904 | — |
| stmt_0 | StmtNode | load | 0x3818e0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3818e0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3818e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3818e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x381904, 1), (unique, 0x10000012, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3818e8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3818ec | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3818ec | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3818f0 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3818f0 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3818f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3818f0 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000000a, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3818f8 | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4), (uni... | — | — |
| stmt_24 | StmtNode | load | 0x3818fc | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3818fc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x381904 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x381914 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3818e0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3818e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x3818e8 | (unique, 0x10000012, 1) = int_notequal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3818e8 | if ((unique, 0x10000012, 1)) goto (ram, 0x381904, 1) |  | (ram, 0x381904, 1), (unique, 0x10000012, 1) | inferred |
| 4 | 0x3818e8 | (unique, 0x1000000a, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x1000000a, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 5 | 0x3818ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3818ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x40, 8) | inferred |
| 7 | 0x3818f0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 8 | 0x3818f0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x3818f0 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3818f0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000000a, 8), (const, 0x4, 8) | inferred |
| 11 | 0x3818f8 | (register, 0x4040, 8)((register, 0x4008, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4),... | inferred |
| 12 | 0x3818fc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3818fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x60, 8) | inferred |
| 14 | 0x381904 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x381914 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3818cc\n0x3818e8"]
    BB1["Block 1\n0x3818e8\n0x3818e8"]
    BB2["Block 2\n0x3818ec\n0x381900"]
    BB3["Block 3\n0x381904\n0x381914"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3818cc | 0x3818e8 | 0 | 1 |
| 1 | 0x3818e8 | 0x3818e8 | 2 | 2 |
| 2 | 0x3818ec | 0x381900 | 1 | 1 |
| 3 | 0x381904 | 0x381914 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3818cc\n0x3818eb"]
    BB1["Block 1\n0x3818ec\n0x381903"]
    BB2["Block 2\n0x381904\n0x381917"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3818cc | 0x3818eb | 8 |
| 1 | 0x3818ec | 0x381903 | 6 |
| 2 | 0x381904 | 0x381917 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryDeInitObject["_rwPluginRegistryDeInitObject"]
    _rwPluginRegistryDeInitObject_caller["_rwPluginRegistryDeInitObject"]
    _rwPluginRegistryDeInitObject_caller --> _rwPluginRegistryDeInitObject
    None_callee[""]
    _rwPluginRegistryDeInitObject --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3818f8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d80` | — | — | DATA | No | Yes |
| `0x3299ac` | _rwPluginRegistryDeInitObject | — | COMPUTED_CALL | Yes | Yes |
| `0x869660` | — | — | INDIRECTION | No | Yes |
| `0x8922a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwPluginRegistryDeInitObject | — | WRITE | Yes | Yes |
