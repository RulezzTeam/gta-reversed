# Function: `_rpReadSectRights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b8218` |
| **Signature** | `RwStream * _rpReadSectRights(RwStream * s, RwInt32 len, void * obj, RwInt32 off, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3b8218` .. `0x3b8273` |

## Function Metadata

**Comment:**

babinwor.cpp:154
DWARF DIE: 1a66ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b8218
 * Signature: RwStream * _rpReadSectRights(RwStream * s, RwInt32 len, void * obj, RwInt32 off, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* babinwor.cpp:154
   DWARF DIE: 1a66ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpReadSectRights(RwStream *s,RwInt32 len,void *obj,RwInt32 off,RwInt32 size)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamReadInt32(s,(RwInt32 *)&lastSeenSectRightsPluginId,4);
  if ((pRVar1 == (RwStream *)0x0) ||
     ((len == 8 &&
      (pRVar1 = RwStreamReadInt32(s,(RwInt32 *)&lastSeenSectExtraData,4), pRVar1 == (RwStream *)0x0)
      ))) {
    s = (RwStream *)0x0;
  }
  return s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b8238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8), (...` | Direct function call |
| 1 | `0x3b8238` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x99b08c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b8238` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 3 | `0x3b823c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x3b823c` | **CBRANCH** | `` | `(ram, 0x3b8260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b8240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 6 | `0x3b8244` | **CBRANCH** | `` | `(ram, 0x3b8264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3b8258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (...` | Direct function call |
| 8 | `0x3b8258` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x99b090, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b8258` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 10 | `0x3b825c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3b825c` | **CBRANCH** | `` | `(ram, 0x3b8264, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3b8260` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3b8264` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3b8268` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 15 | `0x3b8270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 31 | 156 | 125 |
| s | (register, 0x4098, 8) | ? | — | 67 | 156 | 89 |
| s | (register, 0x4098, 8) | ? | — | 60 | 156 | 96 |
| len | (register, 0x4008, 4) | ? | — | 39 | 39 | 0 |
| obj | (register, 0x4010, 8) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 31 | 32 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 57 | 58 | 1 |
| off | (register, 0x4018, 4) | ? | — | — | — | — |
| size | (register, 0x4020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | RwStream * | 3 |
| len | typedef RwInt32 sdword | 1 |
| obj | void * | 1 |
| off | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| s | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| s | (register, 0x4098, 8) | 0x3b8264 | COPY@0x3b8268 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 13

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b8218 | — |
| block_1 | BlockNode | B1 | 0x3b8240 | — |
| block_2 | BlockNode | B2 | 0x3b8248 | — |
| block_3 | BlockNode | B3 | 0x3b8260 | — |
| block_4 | BlockNode | B4 | 0x3b8264 | — |
| stmt_0 | StmtNode | call | 0x3b8238 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x3b8238 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x99b08c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b8238 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b823c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3b823c | 4 |
| expr_9 | ExprNode | None (ram, 0x3b8260, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b8240 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3b8244 | 6 |
| expr_13 | ExprNode | None (ram, 0x3b8264, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3b8258 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x3b8258 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x99b090, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b8258 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000020, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b825c | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3b825c | 11 |
| expr_23 | ExprNode | None (ram, 0x3b8264, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b8260 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b8264 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x3b8268 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3b8270 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b8238 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000028, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8),... | inferred |
| 1 | 0x3b8238 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x99b08c, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x99b08c, 8) | inferred |
| 2 | 0x3b8238 | (unique, 0x10000028, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000018, 8) | inferred |
| 3 | 0x3b823c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3b823c | if ((unique, 0x31600, 1)) goto (ram, 0x3b8260, 1) |  | (ram, 0x3b8260, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3b8240 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 6 | 0x3b8244 | if ((register, 0x108, 1)) goto (ram, 0x3b8264, 1) |  | (ram, 0x3b8264, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3b8258 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000030, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8),... | inferred |
| 8 | 0x3b8258 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x99b090, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x99b090, 8) | inferred |
| 9 | 0x3b8258 | (unique, 0x10000030, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000020, 8) | inferred |
| 10 | 0x3b825c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3b825c | if ((unique, 0x31400, 1)) goto (ram, 0x3b8264, 1) |  | (ram, 0x3b8264, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x3b8260 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3b8264 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x3b8268 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 15 | 0x3b8270 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3b8218\n0x3b823c"]
    BB1["Block 1\n0x3b8240\n0x3b8244"]
    BB2["Block 2\n0x3b8248\n0x3b825c"]
    BB3["Block 3\n0x3b8260\n0x3b8260"]
    BB4["Block 4\n0x3b8264\n0x3b8270"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b8218 | 0x3b823c | 0 | 2 |
| 1 | 0x3b8240 | 0x3b8244 | 1 | 2 |
| 2 | 0x3b8248 | 0x3b825c | 1 | 2 |
| 3 | 0x3b8260 | 0x3b8260 | 2 | 1 |
| 4 | 0x3b8264 | 0x3b8270 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3b8218\n0x3b823f"]
    BB1["Block 1\n0x3b8240\n0x3b8247"]
    BB2["Block 2\n0x3b8248\n0x3b825f"]
    BB3["Block 3\n0x3b8260\n0x3b8263"]
    BB4["Block 4\n0x3b8264\n0x3b8273"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b8218 | 0x3b823f | 10 |
| 1 | 0x3b8240 | 0x3b8247 | 2 |
| 2 | 0x3b8248 | 0x3b825f | 6 |
| 3 | 0x3b8260 | 0x3b8263 | 1 |
| 4 | 0x3b8264 | 0x3b8273 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | RwStream * |
| parameter | len | typedef RwInt32 sdword |
| parameter | obj | void * |
| parameter | off | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpReadSectRights["_rpReadSectRights"]
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpReadSectRights -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpReadSectRights -->|"call"| RwStreamReadInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3b8238` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3b8258` | No | Yes | RwStreamReadInt32 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c748` | — | — | DATA | No | Yes |
| `0x86ac48` | — | — | INDIRECTION | No | Yes |
| `0x897c20` | — | — | DATA | No | Yes |
| `0x3c7218` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpReadSectRights | — | WRITE | Yes | Yes |
