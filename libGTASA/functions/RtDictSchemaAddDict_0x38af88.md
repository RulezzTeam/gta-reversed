# Function: `RtDictSchemaAddDict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38af88` |
| **Signature** | `RtDictSchema * RtDictSchemaAddDict(RtDictSchema * schema, RtDict * dict)` |
| **Return Type** | `RtDictSchema *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x38af88` .. `0x38afcb` |

## Function Metadata

**Comment:**

rtdict.cpp:250
DWARF DIE: 16799b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38af88
 * Signature: RtDictSchema * RtDictSchemaAddDict(RtDictSchema * schema, RtDict * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetNewEntry @ 0x322840 | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: RtDictSchema * | RtDictSchema
 * TYPE: RtDict * | RtDict
 */

/* rtdict.cpp:250
   DWARF DIE: 16799b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDictSchema * RtDictSchemaAddDict(RtDictSchema *schema,RtDict *dict)

{
  undefined8 *puVar1;
  
                    /* Unresolved local var: RtDict * * placeInSchemaDictList@[???] */
  puVar1 = _rwSListGetNewEntry(schema->dictionaries,schema->dictChunkType | 0x30000);
  if (puVar1 == (undefined8 *)0x0) {
    schema = (RtDictSchema *)0x0;
  }
  else {
    *puVar1 = dict;
  }
  return schema;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38af98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x38af98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38af9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x38af9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38afa4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x30000, 4)` | Bitwise OR |
| 5 | `0x38afa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322840, 8), (register, 0x4000, 8), (unique, 0x59b00, 4)` | Direct function call |
| 6 | `0x38afac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x38afac` | **CBRANCH** | `` | `(ram, 0x38afb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38afb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x38afb4` | **BRANCH** | `` | `(ram, 0x38afbc, 1)` | Unconditional jump to target address |
| 10 | `0x38afb8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x38afbc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x38afc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 13 | `0x38afc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (register, 0x4000, 8) | ? | — | 29 | 33 | 4 |
| schema | (register, 0x4000, 8) | ? | — | 64 | 72 | 8 |
| schema | (register, 0x4098, 8) | ? | — | 41 | 64 | 23 |
| schema | (register, 0x4098, 8) | ? | — | 51 | 64 | 13 |
| dict | (register, 0x4008, 8) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| schema | RtDictSchema * | 3 |
| dict | RtDict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar1 | undefined8 * | (register, 0x4000, 8) |
| schema | RtDictSchema * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| schema | (register, 0x4098, 8) | 0x38afbc | COPY@0x38afc0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38af88 | — |
| block_1 | BlockNode | B1 | 0x38afb8 | — |
| block_2 | BlockNode | B2 | 0x38afb0 | — |
| block_3 | BlockNode | B3 | 0x38afbc | — |
| stmt_0 | StmtNode | load | 0x38af98 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38af98 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x38af9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38af9c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38afa4 | 4 |
| expr_9 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x30000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x38afa8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x322840, 8), (register, 0x4000, 8), (unique, 0x5... | — | — |
| stmt_12 | StmtNode | assignment | 0x38afac | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38afac | 7 |
| expr_15 | ExprNode | None (ram, 0x38afb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x38afb0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x38afb4 | 9 |
| expr_19 | ExprNode | None (ram, 0x38afbc, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x38afb8 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38afbc | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38afc0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | return | 0x38afc8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38af98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x38af98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x38af9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x38af9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x38afa4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x30000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x30000, 4) | inferred |
| 5 | 0x38afa8 | (register, 0x4000, 8) = (ram, 0x322840, 8)((register, 0x4000, 8), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x322840, 8), (register, 0x4000, 8), (unique, 0x59b00, 4) | inferred |
| 6 | 0x38afac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x38afac | if ((unique, 0x31600, 1)) goto (ram, 0x38afb8, 1) |  | (ram, 0x38afb8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x38afb0 | *((register, 0x4000, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 8) | exact |
| 9 | 0x38afb4 | branch((ram, 0x38afbc, 1)) |  | (ram, 0x38afbc, 1) | inferred |
| 10 | 0x38afb8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x38afbc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x38afc0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 13 | 0x38afc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38af88\n0x38afac"]
    BB1["Block 1\n0x38afb8\n0x38afb8"]
    BB2["Block 2\n0x38afb0\n0x38afb4"]
    BB3["Block 3\n0x38afbc\n0x38afc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38af88 | 0x38afac | 0 | 2 |
| 1 | 0x38afb8 | 0x38afb8 | 1 | 1 |
| 2 | 0x38afb0 | 0x38afb4 | 1 | 1 |
| 3 | 0x38afbc | 0x38afc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38af88\n0x38afaf"]
    BB1["Block 1\n0x38afb0\n0x38afb7"]
    BB2["Block 2\n0x38afb8\n0x38afbb"]
    BB3["Block 3\n0x38afbc\n0x38afcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38af88 | 0x38afaf | 10 |
| 1 | 0x38afb0 | 0x38afb7 | 2 |
| 2 | 0x38afb8 | 0x38afbb | 1 |
| 3 | 0x38afbc | 0x38afcb | 4 |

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
| parameter | dict | RtDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322840, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictSchemaAddDict["RtDictSchemaAddDict"]
    _rwSListGetNewEntry_callee["_rwSListGetNewEntry"]
    RtDictSchemaAddDict -->|"call"| _rwSListGetNewEntry_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetNewEntry` | `—` | `0x322840` | `0x38afa8` | No | Yes | _rwSListGetNewEntry |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869af0` | — | — | INDIRECTION | No | Yes |
| `0x8935a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtDictSchemaAddDict | — | WRITE | Yes | Yes |
