# Function: `RtAnimAnimationWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38824c` |
| **Signature** | `RwBool RtAnimAnimationWrite(RtAnimAnimation * animation, RwChar * filename)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x38824c` .. `0x38829f` |

## Function Metadata

**Comment:**

rtanim.cpp:469
DWARF DIE: 15ac2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38824c
 * Signature: RwBool RtAnimAnimationWrite(RtAnimAnimation * animation, RwChar * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RtAnimAnimationStreamWrite @ 0x3882a0 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: RwChar * | RwChar
 * TYPE: RwStream * | RwStream
 */

/* rtanim.cpp:469
   DWARF DIE: 15ac2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimAnimationWrite(RtAnimAnimation *animation,RwChar *filename)

{
  RwStream *stream;
  
                    /* Unresolved local var: RwStream * pStream@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMWRITE,filename);
  if (stream != (RwStream *)0x0) {
    RtAnimAnimationStreamWrite(animation,stream);
    RwStreamClose(stream,(void *)0x0);
  }
  return (RwBool)(stream != (RwStream *)0x0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38826c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (register, 0x40...` | Direct function call |
| 1 | `0x388274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x388274` | **CBRANCH** | `` | `(ram, 0x388294, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x388280` | **CALL** | `` | `(ram, 0x3882a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x38828c` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 5 | `0x38829c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x38829c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x31600, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animation | (register, 0x4000, 8) | ? | — | 32 | 32 | 0 |
| filename | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 25 | 36 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animation | RtAnimAnimation * | 1 |
| filename | RwChar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38824c | — |
| block_1 | BlockNode | B1 | 0x388278 | — |
| block_2 | BlockNode | B2 | 0x388294 | — |
| stmt_0 | StmtNode | call | 0x38826c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x388274 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x388274 | 2 |
| expr_5 | ExprNode | None (ram, 0x388294, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x388280 | 3 |
| expr_7 | ExprNode | None (ram, 0x3882a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | call | 0x38828c | 4 |
| expr_9 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x38829c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38829c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38826c | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x2, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (register, 0x... | inferred |
| 1 | 0x388274 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x388274 | if ((unique, 0x31600, 1)) goto (ram, 0x388294, 1) |  | (ram, 0x388294, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x388280 | (ram, 0x3882a0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3882a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x38828c | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x38829c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x38829c | (register, 0x4000, 4) = int_zext((unique, 0x31600, 1)) | (register, 0x4000, 4) | (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x38824c\n0x388274"]
    BB1["Block 1\n0x388278\n0x388290"]
    BB2["Block 2\n0x388294\n0x38829c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38824c | 0x388274 | 0 | 2 |
| 1 | 0x388278 | 0x388290 | 1 | 1 |
| 2 | 0x388294 | 0x38829c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x38824c\n0x388277"]
    BB1["Block 1\n0x388278\n0x388293"]
    BB2["Block 2\n0x388294\n0x38829f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38824c | 0x388277 | 11 |
| 1 | 0x388278 | 0x388293 | 7 |
| 2 | 0x388294 | 0x38829f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animation | RtAnimAnimation * |
| parameter | filename | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x3882a0, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationWrite["RtAnimAnimationWrite"]
    RwStreamOpen_callee["RwStreamOpen"]
    RtAnimAnimationWrite -->|"call"| RwStreamOpen_callee
    RtAnimAnimationStreamWrite_callee["RtAnimAnimationStreamWrite"]
    RtAnimAnimationWrite -->|"call"| RtAnimAnimationStreamWrite_callee
    RwStreamClose_callee["RwStreamClose"]
    RtAnimAnimationWrite -->|"call"| RwStreamClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x38826c` | No | Yes | RwStreamOpen |
| `RtAnimAnimationStreamWrite` | `—` | `0x3882a0` | `0x388280` | No | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x38828c` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8699c0` | — | — | INDIRECTION | No | Yes |
| `0x893048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtAnimAnimationWrite | — | WRITE | Yes | Yes |
