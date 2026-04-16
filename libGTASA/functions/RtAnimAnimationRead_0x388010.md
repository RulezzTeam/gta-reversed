# Function: `RtAnimAnimationRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388010` |
| **Signature** | `RtAnimAnimation * RtAnimAnimationRead(RwChar * filename)` |
| **Return Type** | `RtAnimAnimation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x388010` .. `0x38807f` |

## Function Metadata

**Comment:**

rtanim.cpp:424
DWARF DIE: 15aa8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388010
 * Signature: RtAnimAnimation * RtAnimAnimationRead(RwChar * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RtAnimAnimationStreamRead @ 0x388080 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: RwChar * | RwChar
 */

/* rtanim.cpp:424
   DWARF DIE: 15aa8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtAnimAnimation * RtAnimAnimationRead(RwChar *filename)

{
  RwBool RVar1;
  RwStream *stream;
  RtAnimAnimation *pRVar2;
  
                    /* Unresolved local var: RwStream * pStream@[???]
                       Unresolved local var: RtAnimAnimation * pAnimation@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,filename);
  if ((stream == (RwStream *)0x0) ||
     (RVar1 = RwStreamFindChunk(stream,0x1b,(RwUInt32 *)0x0,(RwUInt32 *)0x0), RVar1 == 0)) {
    pRVar2 = (RtAnimAnimation *)0x0;
  }
  else {
    pRVar2 = RtAnimAnimationStreamRead(stream);
    RwStreamClose(stream,(void *)0x0);
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38802c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x40...` | Direct function call |
| 1 | `0x388034` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x388034` | **CBRANCH** | `` | `(ram, 0x388070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x388048` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1b, 4), (const, ...` | Direct function call |
| 4 | `0x38804c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x38804c` | **CBRANCH** | `` | `(ram, 0x388070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x388054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x388080, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x388064` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 8 | `0x38806c` | **BRANCH** | `` | `(ram, 0x388074, 1)` | Unconditional jump to target address |
| 9 | `0x388070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x388074` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x38807c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 24 | 43 | 19 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 60 | 114 | 54 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 38 | 114 | 76 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 61 | 114 | 53 |
| filename | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RtAnimAnimation * | (register, 0x4000, 8) |
| pRVar2 | RtAnimAnimation * | (register, 0x4000, 8) |
| pRVar2 | RtAnimAnimation * | (register, 0x4000, 8) |
| filename | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x388074 | RETURN@0x38807c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388010 | — |
| block_1 | BlockNode | B1 | 0x388038 | — |
| block_2 | BlockNode | B2 | 0x388070 | — |
| block_3 | BlockNode | B3 | 0x388050 | — |
| block_4 | BlockNode | B4 | 0x388074 | — |
| stmt_0 | StmtNode | call | 0x38802c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x388034 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x388034 | 2 |
| expr_5 | ExprNode | None (ram, 0x388070, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x388048 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1b... | — | — |
| stmt_8 | StmtNode | assignment | 0x38804c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x38804c | 5 |
| expr_11 | ExprNode | None (ram, 0x388070, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x388054 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x388080, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x388064 | 7 |
| expr_15 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x38806c | 8 |
| expr_17 | ExprNode | None (ram, 0x388074, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x388070 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x388074 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x38807c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38802c | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x... | inferred |
| 1 | 0x388034 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x388034 | if ((unique, 0x31600, 1)) goto (ram, 0x388070, 1) |  | (ram, 0x388070, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x388048 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1b, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1b, 4), (const... | inferred |
| 4 | 0x38804c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x38804c | if ((unique, 0x31500, 1)) goto (ram, 0x388070, 1) |  | (ram, 0x388070, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x388054 | (register, 0x4000, 8) = (ram, 0x388080, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x388080, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x388064 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x38806c | branch((ram, 0x388074, 1)) |  | (ram, 0x388074, 1) | inferred |
| 9 | 0x388070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x388074 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x38807c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x388010\n0x388034"]
    BB1["Block 1\n0x388038\n0x38804c"]
    BB2["Block 2\n0x388070\n0x388070"]
    BB3["Block 3\n0x388050\n0x38806c"]
    BB4["Block 4\n0x388074\n0x38807c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388010 | 0x388034 | 0 | 2 |
| 1 | 0x388038 | 0x38804c | 1 | 2 |
| 2 | 0x388070 | 0x388070 | 2 | 1 |
| 3 | 0x388050 | 0x38806c | 1 | 1 |
| 4 | 0x388074 | 0x38807c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x388010\n0x388037"]
    BB1["Block 1\n0x388038\n0x38804f"]
    BB2["Block 2\n0x388050\n0x38806f"]
    BB3["Block 3\n0x388070\n0x388073"]
    BB4["Block 4\n0x388074\n0x38807f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388010 | 0x388037 | 10 |
| 1 | 0x388038 | 0x38804f | 6 |
| 2 | 0x388050 | 0x38806f | 8 |
| 3 | 0x388070 | 0x388073 | 1 |
| 4 | 0x388074 | 0x38807f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x388080, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationRead["RtAnimAnimationRead"]
    RwStreamOpen_callee["RwStreamOpen"]
    RtAnimAnimationRead -->|"call"| RwStreamOpen_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RtAnimAnimationRead -->|"call"| RwStreamFindChunk_callee
    RtAnimAnimationStreamRead_callee["RtAnimAnimationStreamRead"]
    RtAnimAnimationRead -->|"call"| RtAnimAnimationStreamRead_callee
    RwStreamClose_callee["RwStreamClose"]
    RtAnimAnimationRead -->|"call"| RwStreamClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x38802c` | No | Yes | RwStreamOpen |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x388048` | No | Yes | RwStreamFindChunk |
| `RtAnimAnimationStreamRead` | `—` | `0x388080` | `0x388054` | No | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x388064` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8699b0` | — | — | INDIRECTION | No | Yes |
| `0x892ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtAnimAnimationRead | — | WRITE | Yes | Yes |
