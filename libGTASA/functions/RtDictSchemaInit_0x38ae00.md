# Function: `RtDictSchemaInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ae00` |
| **Signature** | `RtDictSchema * RtDictSchemaInit(RtDictSchema * schema)` |
| **Return Type** | `RtDictSchema *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x38ae00` .. `0x38ae43` |

## Function Metadata

**Comment:**

rtdict.cpp:155
DWARF DIE: 167804
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ae00
 * Signature: RtDictSchema * RtDictSchemaInit(RtDictSchema * schema)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListCreate @ 0x327590 | (global)
 * TYPE: RtDictSchema * | RtDictSchema
 * TYPE: RwSList * | RwSList
 */

/* rtdict.cpp:155
   DWARF DIE: 167804
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDictSchema * RtDictSchemaInit(RtDictSchema *schema)

{
  RwSList *pRVar1;
  
  pRVar1 = _rwSListCreate(8,schema->dictChunkType | 0x40000);
  schema->dictionaries = pRVar1;
  if (pRVar1 == (RwSList *)0x0) {
    schema = (RtDictSchema *)0x0;
  }
  else {
    schema->current = (RtDict *)0x0;
  }
  return schema;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ae10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x38ae10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38ae18` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40000, 4)` | Bitwise OR |
| 3 | `0x38ae1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327590, 8), (const, 0x8, 4), (unique, 0x59b00, 4)` | Direct function call |
| 4 | `0x38ae20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x38ae20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38ae24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x38ae24` | **CBRANCH** | `` | `(ram, 0x38ae30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38ae28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x38ae28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38ae2c` | **BRANCH** | `` | `(ram, 0x38ae34, 1)` | Unconditional jump to target address |
| 11 | `0x38ae30` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x38ae34` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x38ae38` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 14 | `0x38ae40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| schema | (register, 0x4000, 8) | ? | — | 60 | 68 | 8 |
| schema | (register, 0x4098, 8) | ? | — | 39 | 60 | 21 |
| schema | (register, 0x4098, 8) | ? | — | 45 | 60 | 15 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 24 | 27 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| schema | RtDictSchema * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| schema | RtDictSchema * | (register, 0x4000, 8) |
| pRVar1 | RwSList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| schema | (register, 0x4098, 8) | 0x38ae34 | COPY@0x38ae38 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ae00 | — |
| block_1 | BlockNode | B1 | 0x38ae30 | — |
| block_2 | BlockNode | B2 | 0x38ae28 | — |
| block_3 | BlockNode | B3 | 0x38ae34 | — |
| stmt_0 | StmtNode | load | 0x38ae10 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38ae10 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38ae18 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x40000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x38ae1c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327590, 8), (const, 0x8, 4), (unique, 0x59b00, 4) | — | — |
| stmt_8 | StmtNode | store | 0x38ae20 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38ae20 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38ae24 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38ae24 | 7 |
| expr_15 | ExprNode | None (ram, 0x38ae30, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x38ae28 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38ae28 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x38ae2c | 10 |
| expr_21 | ExprNode | None (ram, 0x38ae34, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x38ae30 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38ae34 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38ae38 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | return | 0x38ae40 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ae10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x38ae10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x38ae18 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40000, 4) | inferred |
| 3 | 0x38ae1c | (register, 0x4000, 8) = (ram, 0x327590, 8)((const, 0x8, 4), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x327590, 8), (const, 0x8, 4), (unique, 0x59b00, 4) | inferred |
| 4 | 0x38ae20 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 5 | 0x38ae20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x38ae24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x38ae24 | if ((unique, 0x31600, 1)) goto (ram, 0x38ae30, 1) |  | (ram, 0x38ae30, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x38ae28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x38ae28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x38ae2c | branch((ram, 0x38ae34, 1)) |  | (ram, 0x38ae34, 1) | inferred |
| 11 | 0x38ae30 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x38ae34 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 13 | 0x38ae38 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 14 | 0x38ae40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38ae00\n0x38ae24"]
    BB1["Block 1\n0x38ae30\n0x38ae30"]
    BB2["Block 2\n0x38ae28\n0x38ae2c"]
    BB3["Block 3\n0x38ae34\n0x38ae40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38ae00 | 0x38ae24 | 0 | 2 |
| 1 | 0x38ae30 | 0x38ae30 | 1 | 1 |
| 2 | 0x38ae28 | 0x38ae2c | 1 | 1 |
| 3 | 0x38ae34 | 0x38ae40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38ae00\n0x38ae27"]
    BB1["Block 1\n0x38ae28\n0x38ae2f"]
    BB2["Block 2\n0x38ae30\n0x38ae33"]
    BB3["Block 3\n0x38ae34\n0x38ae43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38ae00 | 0x38ae27 | 10 |
| 1 | 0x38ae28 | 0x38ae2f | 2 |
| 2 | 0x38ae30 | 0x38ae33 | 1 |
| 3 | 0x38ae34 | 0x38ae43 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | schema | RtDictSchema * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327590, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictSchemaInit["RtDictSchemaInit"]
    RtDictSchemaInit_caller["RtDictSchemaInit"]
    RtDictSchemaInit_caller --> RtDictSchemaInit
    _rwSListCreate_callee["_rwSListCreate"]
    RtDictSchemaInit -->|"call"| _rwSListCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtDictSchemaInit` | `—` | `0x3275b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListCreate` | `—` | `0x327590` | `0x38ae1c` | No | Yes | _rwSListCreate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b88` | — | — | DATA | No | Yes |
| `0x3275bc` | RtDictSchemaInit | — | COMPUTED_CALL | Yes | Yes |
| `0x869ad0` | — | — | INDIRECTION | No | Yes |
| `0x893520` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtDictSchemaInit | — | WRITE | Yes | Yes |
