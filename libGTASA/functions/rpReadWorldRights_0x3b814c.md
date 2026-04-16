# Function: `_rpReadWorldRights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b814c` |
| **Signature** | `RwStream * _rpReadWorldRights(RwStream * s, RwInt32 len, void * obj, RwInt32 off, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3b814c` .. `0x3b81a7` |

## Function Metadata

**Comment:**

babinwor.cpp:73
DWARF DIE: 1a6576
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b814c
 * Signature: RwStream * _rpReadWorldRights(RwStream * s, RwInt32 len, void * obj, RwInt32 off, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* babinwor.cpp:73
   DWARF DIE: 1a6576
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpReadWorldRights(RwStream *s,RwInt32 len,void *obj,RwInt32 off,RwInt32 size)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamReadInt32(s,(RwInt32 *)&lastSeenWorldRightsPluginId,4);
  if ((pRVar1 == (RwStream *)0x0) ||
     ((len == 8 &&
      (pRVar1 = RwStreamReadInt32(s,(RwInt32 *)&lastSeenWorldExtraData,4), pRVar1 == (RwStream *)0x0
      )))) {
    s = (RwStream *)0x0;
  }
  return s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b816c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8), (...` | Direct function call |
| 1 | `0x3b816c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x99b084, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b816c` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 3 | `0x3b8170` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x3b8170` | **CBRANCH** | `` | `(ram, 0x3b8194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b8174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 6 | `0x3b8178` | **CBRANCH** | `` | `(ram, 0x3b8198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3b818c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (...` | Direct function call |
| 8 | `0x3b818c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x99b088, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b818c` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 10 | `0x3b8190` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3b8190` | **CBRANCH** | `` | `(ram, 0x3b8198, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3b8194` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3b8198` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3b819c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 15 | `0x3b81a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| off | (register, 0x4018, 4) | ? | — | — | — | — |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 31 | 32 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 57 | 58 | 1 |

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
| s | (register, 0x4098, 8) | 0x3b8198 | COPY@0x3b819c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 13

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b814c | — |
| block_1 | BlockNode | B1 | 0x3b8174 | — |
| block_2 | BlockNode | B2 | 0x3b817c | — |
| block_3 | BlockNode | B3 | 0x3b8194 | — |
| block_4 | BlockNode | B4 | 0x3b8198 | — |
| stmt_0 | StmtNode | call | 0x3b816c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x3b816c | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x99b084, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b816c | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b8170 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3b8170 | 4 |
| expr_9 | ExprNode | None (ram, 0x3b8194, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b8174 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3b8178 | 6 |
| expr_13 | ExprNode | None (ram, 0x3b8198, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3b818c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x3b818c | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x99b088, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b818c | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000020, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b8190 | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3b8190 | 11 |
| expr_23 | ExprNode | None (ram, 0x3b8198, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b8194 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b8198 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x3b819c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3b81a4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b816c | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000028, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000028, 8),... | inferred |
| 1 | 0x3b816c | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x99b084, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x99b084, 8) | inferred |
| 2 | 0x3b816c | (unique, 0x10000028, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000018, 8) | inferred |
| 3 | 0x3b8170 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3b8170 | if ((unique, 0x31600, 1)) goto (ram, 0x3b8194, 1) |  | (ram, 0x3b8194, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3b8174 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 6 | 0x3b8178 | if ((register, 0x108, 1)) goto (ram, 0x3b8198, 1) |  | (ram, 0x3b8198, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3b818c | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000030, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000030, 8),... | inferred |
| 8 | 0x3b818c | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x99b088, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x99b088, 8) | inferred |
| 9 | 0x3b818c | (unique, 0x10000030, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000020, 8) | inferred |
| 10 | 0x3b8190 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3b8190 | if ((unique, 0x31400, 1)) goto (ram, 0x3b8198, 1) |  | (ram, 0x3b8198, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x3b8194 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3b8198 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x3b819c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 15 | 0x3b81a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3b814c\n0x3b8170"]
    BB1["Block 1\n0x3b8174\n0x3b8178"]
    BB2["Block 2\n0x3b817c\n0x3b8190"]
    BB3["Block 3\n0x3b8194\n0x3b8194"]
    BB4["Block 4\n0x3b8198\n0x3b81a4"]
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
| 0 | 0x3b814c | 0x3b8170 | 0 | 2 |
| 1 | 0x3b8174 | 0x3b8178 | 1 | 2 |
| 2 | 0x3b817c | 0x3b8190 | 1 | 2 |
| 3 | 0x3b8194 | 0x3b8194 | 2 | 1 |
| 4 | 0x3b8198 | 0x3b81a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3b814c\n0x3b8173"]
    BB1["Block 1\n0x3b8174\n0x3b817b"]
    BB2["Block 2\n0x3b817c\n0x3b8193"]
    BB3["Block 3\n0x3b8194\n0x3b8197"]
    BB4["Block 4\n0x3b8198\n0x3b81a7"]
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
| 0 | 0x3b814c | 0x3b8173 | 10 |
| 1 | 0x3b8174 | 0x3b817b | 2 |
| 2 | 0x3b817c | 0x3b8193 | 6 |
| 3 | 0x3b8194 | 0x3b8197 | 1 |
| 4 | 0x3b8198 | 0x3b81a7 | 4 |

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
    _rpReadWorldRights["_rpReadWorldRights"]
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpReadWorldRights -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpReadWorldRights -->|"call"| RwStreamReadInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3b816c` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3b818c` | No | Yes | RwStreamReadInt32 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bef8` | — | — | DATA | No | Yes |
| `0x86ac30` | — | — | INDIRECTION | No | Yes |
| `0x897bc8` | — | — | DATA | No | Yes |
| `0x3c71d8` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpReadWorldRights | — | WRITE | Yes | Yes |
