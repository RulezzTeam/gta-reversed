# Function: `RtDictAddEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b0e0` |
| **Signature** | `RtDictEntryType RtDictAddEntry(RtDict * dict, RtDictEntryType entry)` |
| **Return Type** | `typedef RtDictEntryType void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x38b0e0` .. `0x38b127` |

## Function Metadata

**Comment:**

rtdict.cpp:423
DWARF DIE: 167ab1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b0e0
 * Signature: RtDictEntryType RtDictAddEntry(RtDict * dict, RtDictEntryType entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetNewEntry @ 0x322840 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RtDictEntryType void * | typedef RtDictEntryType void
 * TYPE: undefined8 * | undefined8
 * TYPE: RtDict * | RtDict
 */

/* rtdict.cpp:423
   DWARF DIE: 167ab1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDictEntryType RtDictAddEntry(RtDict *dict,RtDictEntryType entry)

{
  undefined8 *puVar1;
  
  puVar1 = _rwSListGetNewEntry(dict->entries,dict->schema->dictChunkType | 0x30000);
  *puVar1 = entry;
  (*dict->schema->addRefCB)(entry);
  return dict;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b0f0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 1 | `0x38b0f0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x38b0f0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38b0f0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38b0f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x38b0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38b0fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x30000, 4)` | Bitwise OR |
| 7 | `0x38b100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322840, 8), (unique, 0x48700, 8), (unique, 0x59b00, 4)` | Direct function call |
| 8 | `0x38b104` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x38b108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 10 | `0x38b108` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38b110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x38b110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38b114` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x38b11c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x38b124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entry | (register, 0x4008, 8) | ? | — | 35 | 43 | 8 |
| puVar1 | (register, 0x4000, 8) | ? | — | 33 | 35 | 2 |
| dict | (register, 0x4000, 8) | ? | — | 50 | 93 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entry | typedef RtDictEntryType void * | 1 |
| dict | RtDict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar1 | undefined8 * | (register, 0x4000, 8) |
| dict | RtDict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b0e0 | — |
| stmt_0 | StmtNode | load | 0x38b0f0 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38b0f0 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38b0f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b0f0 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x38b0f8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38b0f8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38b0fc | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x30000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x38b100 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x322840, 8), (unique, 0x48700, 8), (unique, 0x59... | — | — |
| stmt_16 | StmtNode | store | 0x38b104 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | load | 0x38b108 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38b108 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x38b110 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b110 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | call | 0x38b114 | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38b11c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x38b124 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b0f0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 1 | 0x38b0f0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x38b0f0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38b0f0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x38b0f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x38b0f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 6 | 0x38b0fc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x30000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x30000, 4) | inferred |
| 7 | 0x38b100 | (register, 0x4000, 8) = (ram, 0x322840, 8)((unique, 0x48700, 8), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x322840, 8), (unique, 0x48700, 8), (unique, 0x59b00, 4) | inferred |
| 8 | 0x38b104 | *((register, 0x4000, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 8) | exact |
| 9 | 0x38b108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 10 | 0x38b108 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x38b110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x38b110 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 13 | 0x38b114 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x38b11c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x38b124 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38b0e0\n0x38b124"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b0e0 | 0x38b124 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38b0e0\n0x38b127"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b0e0 | 0x38b127 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entry | typedef RtDictEntryType void * |
| parameter | dict | RtDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322840, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictAddEntry["RtDictAddEntry"]
    _rwSListGetNewEntry_callee["_rwSListGetNewEntry"]
    RtDictAddEntry -->|"call"| _rwSListGetNewEntry_callee
    None_callee[""]
    RtDictAddEntry --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetNewEntry` | `—` | `0x322840` | `0x38b100` | No | Yes | _rwSListGetNewEntry |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b114` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869b18` | — | — | INDIRECTION | No | Yes |
| `0x893630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtDictAddEntry | — | WRITE | Yes | Yes |
