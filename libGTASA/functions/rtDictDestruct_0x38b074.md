# Function: `_rtDictDestruct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b074` |
| **Signature** | `RwBool _rtDictDestruct(RtDict * dict)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x38b074` .. `0x38b0df` |

## Function Metadata

**Comment:**

rtdict.cpp:384
DWARF DIE: 167a74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b074
 * Signature: RwBool _rtDictDestruct(RtDict * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetEnd @ 0x323400 | (global)
 * CALLEE: _rwSListGetBegin @ 0x32c490 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwSListDestroy @ 0x324970 | (global)
 * TYPE: RtDict * | RtDict
 * TYPE: undefined8 * | undefined8
 */

/* rtdict.cpp:384
   DWARF DIE: 167a74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rtDictDestruct(RtDict *dict)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
                    /* Unresolved local var: Iterator.conflict iter@[???] */
  puVar1 = _rwSListGetEnd(dict->entries);
  for (puVar2 = _rwSListGetBegin(dict->entries); puVar2 != puVar1; puVar2 = puVar2 + 1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: _rwPtrDictEntry ptrDictEntry@[???] */
    (*dict->schema->destroyCB)((RtDictEntryType)*puVar2);
  }
  _rwSListDestroy(dict->entries);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b088` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38b088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38b08c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x38b090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x38b090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38b09c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x38b0a4` | **INT_NOTEQUAL** | `(unique, 0x10000035, 1)` | `(unique, 0x10000036, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x38b0a8` | **CBRANCH** | `` | `(ram, 0x38b0c4, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38b0a8` | **MULTIEQUAL** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x38b0ac` | **LOAD** | `(unique, 0x1000006e, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 10 | `0x38b0ac` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x38b0ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 12 | `0x38b0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 13 | `0x38b0b0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38b0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x38b0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38b0b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x38b0c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x38b0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x38b0c8` | **CALL** | `` | `(ram, 0x324970, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x38b0dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x38b0dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dict | (register, 0x4000, 8) | ? | — | 213 | 217 | 4 |
| puVar1 | (register, 0x4000, 8) | ? | — | 26 | 38 | 12 |
| puVar2 | (unique, 0x10000036, 8) | ? | — | 38 | 215 | 177 |
| puVar2 | (register, 0x4000, 8) | ? | — | 32 | 212 | 180 |
| puVar2 | (register, 0x40a8, 8) | ? | — | 212 | 215 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RtDict * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (unique, 0x10000036, 8) | 0x38b0a8 | INT_NOTEQUAL@0x38b0a4, LOAD@0x38b0ac, PTRADD@0x38b0ac |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b074 | — |
| block_1 | BlockNode | B1 | 0x38b0a8 | — |
| block_2 | BlockNode | B2 | 0x38b0ac | — |
| block_3 | BlockNode | B3 | 0x38b0c4 | — |
| stmt_0 | StmtNode | load | 0x38b088 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b088 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x38b08c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x38b090 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b090 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x38b09c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38b0a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000035, 1) (unique, 0x10000036, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38b0a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x38b0c4, 1), (unique, 0x10000035, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b0a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x38b0ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000006e, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38b0ac | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38b0ac | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_24 | StmtNode | load | 0x38b0b0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b0b0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x38b0b4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38b0b4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | call | 0x38b0b8 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x38b0c4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38b0c4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x38b0c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x324970, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x38b0dc | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38b0dc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b088 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38b088 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x38b08c | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x38b090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x38b090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x38b09c | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x38b0a4 | (unique, 0x10000035, 1) = int_notequal((unique, 0x10000036, 8), (register, 0x4000, 8)) | (unique, 0x10000035, 1) | (unique, 0x10000036, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x38b0a8 | if ((unique, 0x10000035, 1)) goto (ram, 0x38b0c4, 1) |  | (ram, 0x38b0c4, 1), (unique, 0x10000035, 1) | inferred |
| 8 | 0x38b0a8 | (unique, 0x10000036, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 9 | 0x38b0ac | (unique, 0x1000006e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 10 | 0x38b0ac | (register, 0x40a8, 8) = ptradd((unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x38b0ac | (register, 0x4000, 8) = cast((unique, 0x1000006e, 8)) | (register, 0x4000, 8) | (unique, 0x1000006e, 8) | inferred |
| 12 | 0x38b0b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 13 | 0x38b0b0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x38b0b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x38b0b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 16 | 0x38b0b8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x38b0c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x38b0c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x38b0c8 | (ram, 0x324970, 8)((register, 0x4000, 8)) |  | (ram, 0x324970, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x38b0dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x38b0dc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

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
    BB0["Block 0\n0x38b074\n0x38b0a8"]
    BB1["Block 1\n0x38b0a8\n0x38b0a8"]
    BB2["Block 2\n0x38b0ac\n0x38b0c0"]
    BB3["Block 3\n0x38b0c4\n0x38b0dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b074 | 0x38b0a8 | 0 | 1 |
| 1 | 0x38b0a8 | 0x38b0a8 | 2 | 2 |
| 2 | 0x38b0ac | 0x38b0c0 | 1 | 1 |
| 3 | 0x38b0c4 | 0x38b0dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38b074\n0x38b0ab"]
    BB1["Block 1\n0x38b0ac\n0x38b0c3"]
    BB2["Block 2\n0x38b0c4\n0x38b0df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b074 | 0x38b0ab | 14 |
| 1 | 0x38b0ac | 0x38b0c3 | 6 |
| 2 | 0x38b0c4 | 0x38b0df | 7 |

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
| parameter | dict | RtDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324970, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rtDictDestruct["_rtDictDestruct"]
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    _rtDictDestruct -->|"call"| _rwSListGetEnd_callee
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    _rtDictDestruct -->|"call"| _rwSListGetBegin_callee
    None_callee[""]
    _rtDictDestruct --->|"indirect"| None_callee
    _rwSListDestroy_callee["_rwSListDestroy"]
    _rtDictDestruct -->|"call"| _rwSListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b08c` | No | Yes | _rwSListGetEnd |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b09c` | No | Yes | _rwSListGetBegin |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b0b8` | Yes | No |  |
| `_rwSListDestroy` | `—` | `0x324970` | `0x38b0c8` | No | Yes | _rwSListDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869b10` | — | — | INDIRECTION | No | Yes |
| `0x893610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rtDictDestruct | — | WRITE | Yes | Yes |
