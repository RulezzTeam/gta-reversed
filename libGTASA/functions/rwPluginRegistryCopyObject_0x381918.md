# Function: `_rwPluginRegistryCopyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381918` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryCopyObject(RwPluginRegistry * reg, void * dstObject, void * srcObject)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x381918` .. `0x38196b` |

## Function Metadata

**Comment:**

batkreg.cpp:727
DWARF DIE: 13e1e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381918
 * Signature: RwPluginRegistry * _rwPluginRegistryCopyObject(RwPluginRegistry * reg, void * dstObject, void * srcObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: void * | void
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 */

/* batkreg.cpp:727
   DWARF DIE: 13e1e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwPluginRegistry *
_rwPluginRegistryCopyObject(RwPluginRegistry *reg,void *dstObject,void *srcObject)

{
  RwPluginRegEntry *pRVar1;
  
                    /* Unresolved local var: RwPluginRegEntry * entry@[???] */
  for (pRVar1 = reg->firstRegEntry; pRVar1 != (RwPluginRegEntry *)0x0; pRVar1 = pRVar1->nextRegEntry
      ) {
    (*pRVar1->copyCB)(dstObject,srcObject,pRVar1->offset,pRVar1->size);
  }
  return reg;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38192c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38192c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x381938` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x381938` | **CBRANCH** | `` | `(ram, 0x381958, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 4 | `0x381938` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x38193c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x38193c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x381940` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 8 | `0x381940` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x381940` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x381940` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000000a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38194c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 12 | `0x381950` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x381950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x381958` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x381968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| reg | (register, 0x4000, 8) | ? | — | 51 | 148 | 97 |
| dstObject | (register, 0x4008, 8) | ? | — | 46 | 46 | 0 |
| srcObject | (register, 0x4010, 8) | ? | — | 46 | 46 | 0 |
| pRVar1 | (unique, 0x1000000a, 8) | ? | — | 30 | 152 | 122 |
| pRVar1 | (register, 0x40b0, 8) | ? | — | 27 | 146 | 119 |
| pRVar1 | (register, 0x40b0, 8) | ? | — | 48 | 146 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| dstObject | void * | 1 |
| srcObject | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x1000000a, 8) | 0x381938 | INT_NOTEQUAL@0x381938, PTRSUB@0x38193c, PTRSUB@0x381940, PTRSUB@0x381940, PTRSUB@0x381950 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381918 | — |
| block_1 | BlockNode | B1 | 0x381938 | — |
| block_2 | BlockNode | B2 | 0x38193c | — |
| block_3 | BlockNode | B3 | 0x381958 | — |
| stmt_0 | StmtNode | load | 0x38192c | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38192c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x381938 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x381938 | 3 |
| expr_7 | ExprNode | None (ram, 0x381958, 1), (unique, 0x10000012, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x381938 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x38193c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38193c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | load | 0x381940 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | load | 0x381940 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x381940 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x381940 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000000a, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x38194c | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (un... | — | — |
| stmt_24 | StmtNode | load | 0x381950 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x381950 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x58, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x381958 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x381968 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38192c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38192c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x381938 | (unique, 0x10000012, 1) = int_notequal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x381938 | if ((unique, 0x10000012, 1)) goto (ram, 0x381958, 1) |  | (ram, 0x381958, 1), (unique, 0x10000012, 1) | inferred |
| 4 | 0x381938 | (unique, 0x1000000a, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x1000000a, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 5 | 0x38193c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x38193c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x48, 8) | inferred |
| 7 | 0x381940 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 8 | 0x381940 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x381940 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x381940 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000000a, 8), (const, 0x4, 8) | inferred |
| 11 | 0x38194c | (register, 0x4040, 8)((register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8)... | inferred |
| 12 | 0x381950 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x381950 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x58, 8) | inferred |
| 14 | 0x381958 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x381968 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x381918\n0x381938"]
    BB1["Block 1\n0x381938\n0x381938"]
    BB2["Block 2\n0x38193c\n0x381954"]
    BB3["Block 3\n0x381958\n0x381968"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381918 | 0x381938 | 0 | 1 |
| 1 | 0x381938 | 0x381938 | 2 | 2 |
| 2 | 0x38193c | 0x381954 | 1 | 1 |
| 3 | 0x381958 | 0x381968 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x381918\n0x38193b"]
    BB1["Block 1\n0x38193c\n0x381957"]
    BB2["Block 2\n0x381958\n0x38196b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381918 | 0x38193b | 9 |
| 1 | 0x38193c | 0x381957 | 7 |
| 2 | 0x381958 | 0x38196b | 5 |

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
| parameter | dstObject | void * |
| parameter | srcObject | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryCopyObject["_rwPluginRegistryCopyObject"]
    _rwPluginRegistryCopyObject_caller["_rwPluginRegistryCopyObject"]
    _rwPluginRegistryCopyObject_caller --> _rwPluginRegistryCopyObject
    None_callee[""]
    _rwPluginRegistryCopyObject --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryCopyObject` | `—` | `0x31fa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38194c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940de8` | — | — | DATA | No | Yes |
| `0x31fa7c` | _rwPluginRegistryCopyObject | — | COMPUTED_CALL | Yes | Yes |
| `0x869668` | — | — | INDIRECTION | No | Yes |
| `0x8922c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwPluginRegistryCopyObject | — | WRITE | Yes | Yes |
