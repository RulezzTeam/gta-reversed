# Function: `RwStreamReadInt32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37ccbc` |
| **Signature** | `RwStream * RwStreamReadInt32(RwStream * stream, RwInt32 * ints, RwUInt32 numBytes)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x37ccbc` .. `0x37cd03` |

## Function Metadata

**Comment:**

babinary.cpp:1051
DWARF DIE: 11c5ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37ccbc
 * Signature: RwStream * RwStreamReadInt32(RwStream * stream, RwInt32 * ints, RwUInt32 numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RwStream * | RwStream
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* babinary.cpp:1051
   DWARF DIE: 11c5ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * RwStreamReadInt32(RwStream *stream,RwInt32 *ints,RwUInt32 numBytes)

{
  RwUInt32 RVar1;
  RwError local_18;
  
  RVar1 = RwStreamRead(stream,ints,numBytes);
  if (RVar1 == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7fffffe6);
    RwErrorSet(&local_18);
    stream = (RwStream *)0x0;
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37cccc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x37ccd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x37ccd0` | **CBRANCH** | `` | `(ram, 0x37ccf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x37ccdc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x37cce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001a, 4)` | Direct function call |
| 5 | `0x37cce0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37cce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x37ccec` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x37ccec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37ccec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x37ccf0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x37ccf4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x37ccf8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 13 | `0x37cd00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x4000, 4) | ? | — | 29 | 129 | 100 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 129 | 129 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 18 | 111 | 93 |
| stream | (register, 0x4098, 8) | ? | — | 48 | 111 | 63 |
| stream | (register, 0x4098, 8) | ? | — | 41 | 111 | 70 |
| ints | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 18 | 18 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 18 | 19 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 3 |
| ints | RwInt32 * | 1 |
| numBytes | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| stream | (register, 0x4098, 8) | 0x37ccf4 | COPY@0x37ccf8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 13

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37ccbc | — |
| block_1 | BlockNode | B1 | 0x37ccd4 | — |
| block_2 | BlockNode | B2 | 0x37ccf4 | — |
| stmt_0 | StmtNode | call | 0x37cccc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x37ccd0 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x37ccd0 | 2 |
| expr_5 | ExprNode | None (ram, 0x37ccf4, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x37ccdc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x37cce0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37cce0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37cce8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x37ccec | 7 |
| expr_15 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37ccec | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37ccec | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37ccf0 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37ccf4 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37ccf8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | return | 0x37cd00 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37cccc | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x37ccd0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x37ccd0 | if ((unique, 0x31300, 1)) goto (ram, 0x37ccf4, 1) |  | (ram, 0x37ccf4, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x37ccdc | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x37cce0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001a, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001a, 4) | inferred |
| 5 | 0x37cce0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4) | inferred |
| 6 | 0x37cce8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 7 | 0x37ccec | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x37ccec | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x28, 4) | inferred |
| 9 | 0x37ccec | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x28, 4) | inferred |
| 10 | 0x37ccf0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x37ccf4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x37ccf8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 13 | 0x37cd00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37ccbc\n0x37ccd0"]
    BB1["Block 1\n0x37ccd4\n0x37ccf0"]
    BB2["Block 2\n0x37ccf4\n0x37cd00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37ccbc | 0x37ccd0 | 0 | 2 |
| 1 | 0x37ccd4 | 0x37ccf0 | 1 | 1 |
| 2 | 0x37ccf4 | 0x37cd00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37ccbc\n0x37ccd3"]
    BB1["Block 1\n0x37ccd4\n0x37ccf3"]
    BB2["Block 2\n0x37ccf4\n0x37cd03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37ccbc | 0x37ccd3 | 6 |
| 1 | 0x37ccd4 | 0x37ccf3 | 8 |
| 2 | 0x37ccf4 | 0x37cd03 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | ints | RwInt32 * |
| parameter | numBytes | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamReadInt32["RwStreamReadInt32"]
    RwStreamReadInt32_caller["RwStreamReadInt32"]
    RwStreamReadInt32_caller --> RwStreamReadInt32
    RwStreamRead_callee["RwStreamRead"]
    RwStreamReadInt32 -->|"call"| RwStreamRead_callee
    _rwerror_callee["_rwerror"]
    RwStreamReadInt32 -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwStreamReadInt32 -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x37cccc` | No | Yes | RwStreamRead |
| `_rwerror` | `—` | `0x32c620` | `0x37cce0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37ccec` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946920` | — | — | DATA | No | Yes |
| `0x32b0ec` | RwStreamReadInt32 | — | COMPUTED_CALL | Yes | Yes |
| `0x869258` | — | — | INDIRECTION | No | Yes |
| `0x891398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwStreamReadInt32 | — | WRITE | Yes | Yes |
