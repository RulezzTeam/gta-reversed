# Function: `_rpMatFXStreamWriteTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35979c` |
| **Signature** | `RwStream * _rpMatFXStreamWriteTexture(RwStream * stream, RwTexture * texture)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x35979c` .. `0x3597ff` |

## Function Metadata

**Comment:**

rpmatfx.cpp:747
DWARF DIE: 804d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35979c
 * Signature: RwStream * _rpMatFXStreamWriteTexture(RwStream * stream, RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RwTextureStreamWrite @ 0x32d930 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: uint | uint
 * TYPE: RwStream * | RwStream
 */

/* rpmatfx.cpp:747
   DWARF DIE: 804d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpMatFXStreamWriteTexture(RwStream *stream,RwTexture *texture)

{
  RwStream *pRVar1;
  RwTexture *pRVar2;
  uint local_24;
  
                    /* Unresolved local var: RwBool present@[???] */
  local_24 = (uint)(texture != (RwTexture *)0x0);
  pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_24,4);
  if ((pRVar1 == (RwStream *)0x0) ||
     ((local_24 != 0 && (pRVar2 = RwTextureStreamWrite(texture,stream), pRVar2 == (RwTexture *)0x0))
     )) {
    stream = (RwStream *)0x0;
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3597b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3597b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3597c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3597c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8), (...` | Direct function call |
| 4 | `0x3597c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4040, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3597c8` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x3597cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3597cc` | **CBRANCH** | `` | `(ram, 0x3597e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3597d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3597d4` | **CBRANCH** | `` | `(ram, 0x3597ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3597e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d930, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x3597e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3597e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3597e4` | **CBRANCH** | `` | `(ram, 0x3597ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3597e8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3597ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 16 | `0x3597ec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3597fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 56 | 57 | 1 |
| local_24 | (register, 0x4040, 4) | ? | — | 141 | 153 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 51 | 154 | 103 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 154 | 154 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 45 | 147 | 102 |
| stream | (register, 0x4098, 8) | ? | — | 60 | 147 | 87 |
| stream | (register, 0x4098, 8) | ? | — | 59 | 147 | 88 |
| texture | (register, 0x4008, 8) | ? | — | 26 | 56 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 3 |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| stream | (register, 0x4098, 8) | 0x3597ec | COPY@0x3597ec |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35979c | — |
| block_1 | BlockNode | B1 | 0x3597d0 | — |
| block_2 | BlockNode | B2 | 0x3597d8 | — |
| block_3 | BlockNode | B3 | 0x3597e8 | — |
| block_4 | BlockNode | B4 | 0x3597ec | — |
| stmt_0 | StmtNode | assignment | 0x3597b0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3597b8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3597c4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | call | 0x3597c8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x3597c8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4040, 4), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3597c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3597cc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3597cc | 7 |
| expr_15 | ExprNode | None (ram, 0x3597e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3597d4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3597d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3597ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3597e0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32d930, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x3597e0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3597e4 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3597e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3597ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3597e8 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3597ec | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3597ec | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_34 | StmtNode | return | 0x3597fc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3597b0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3597b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 2 | 0x3597c4 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 3 | 0x3597c8 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x1000002c, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8),... | inferred |
| 4 | 0x3597c8 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4040, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4040, 4), (const, 0x2d, 4) | inferred |
| 5 | 0x3597c8 | (unique, 0x1000002c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000002c, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x3597cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3597cc | if ((unique, 0x31600, 1)) goto (ram, 0x3597e8, 1) |  | (ram, 0x3597e8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3597d4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3597d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3597ec, 1) |  | (ram, 0x3597ec, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3597e0 | (register, 0x4000, 8) = (ram, 0x32d930, 8)((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d930, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3597e0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | inferred |
| 12 | 0x3597e4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3597e4 | if ((unique, 0x31400, 1)) goto (ram, 0x3597ec, 1) |  | (ram, 0x3597ec, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x3597e8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3597ec | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 16 | 0x3597ec | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 17 | 0x3597fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35979c\n0x3597cc"]
    BB1["Block 1\n0x3597d0\n0x3597d4"]
    BB2["Block 2\n0x3597d8\n0x3597e4"]
    BB3["Block 3\n0x3597e8\n0x3597e8"]
    BB4["Block 4\n0x3597ec\n0x3597fc"]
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
| 0 | 0x35979c | 0x3597cc | 0 | 2 |
| 1 | 0x3597d0 | 0x3597d4 | 1 | 2 |
| 2 | 0x3597d8 | 0x3597e4 | 1 | 2 |
| 3 | 0x3597e8 | 0x3597e8 | 2 | 1 |
| 4 | 0x3597ec | 0x3597fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35979c\n0x3597cf"]
    BB1["Block 1\n0x3597d0\n0x3597d7"]
    BB2["Block 2\n0x3597d8\n0x3597e7"]
    BB3["Block 3\n0x3597e8\n0x3597eb"]
    BB4["Block 4\n0x3597ec\n0x3597ff"]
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
| 0 | 0x35979c | 0x3597cf | 13 |
| 1 | 0x3597d0 | 0x3597d7 | 2 |
| 2 | 0x3597d8 | 0x3597e7 | 4 |
| 3 | 0x3597e8 | 0x3597eb | 1 |
| 4 | 0x3597ec | 0x3597ff | 5 |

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
| parameter | stream | RwStream * |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32d930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXStreamWriteTexture["_rpMatFXStreamWriteTexture"]
    _rpMatFXStreamWriteTexture_caller["_rpMatFXStreamWriteTexture"]
    _rpMatFXStreamWriteTexture_caller --> _rpMatFXStreamWriteTexture
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpMatFXStreamWriteTexture -->|"call"| RwStreamWriteInt32_callee
    RwTextureStreamWrite_callee["RwTextureStreamWrite"]
    _rpMatFXStreamWriteTexture -->|"call"| RwTextureStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXStreamWriteTexture` | `—` | `0x31af90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3597c8` | No | Yes | RwStreamWriteInt32 |
| `RwTextureStreamWrite` | `—` | `0x32d930` | `0x3597e0` | No | Yes | RwTextureStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e878` | — | — | DATA | No | Yes |
| `0x31af9c` | _rpMatFXStreamWriteTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x867d18` | — | — | INDIRECTION | No | Yes |
| `0x88c028` | — | — | DATA | No | Yes |
