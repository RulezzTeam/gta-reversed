# Function: `RpAnimBlendCreateAnimationForHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a460` |
| **Signature** | `RpHAnimAnimation * RpAnimBlendCreateAnimationForHierarchy(RpHAnimHierarchy * pHierarchy)` |
| **Return Type** | `RpHAnimAnimation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x56a460` .. `0x56a4a3` |

## Function Metadata

**Comment:**

RpAnimBlend.cpp:247
DWARF DIE: 858524
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a460
 * Signature: RpHAnimAnimation * RpAnimBlendCreateAnimationForHierarchy(RpHAnimHierarchy * pHierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimAnimationCreate @ 0x32e9f0 | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: int | int
 * TYPE: RpHAnimAnimation * | RpHAnimAnimation
 */

/* RpAnimBlend.cpp:247
   DWARF DIE: 858524
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimAnimation * RpAnimBlendCreateAnimationForHierarchy(RpHAnimHierarchy *pHierarchy)

{
  int iVar1;
  RpHAnimAnimation *pRVar2;
  
                    /* Unresolved local var: int32 numNodes@[???]
                       Unresolved local var: RtAnimAnimation * pAnimation@[???] */
  pRVar2 = (RpHAnimAnimation *)0x0;
  if (pHierarchy != (RpHAnimHierarchy *)0x0) {
    iVar1 = pHierarchy->numNodes;
    pRVar2 = RtAnimAnimationCreate(0x253f2fb,0,0,0.0);
    if (pRVar2 != (RtAnimAnimation *)0x0) {
      pRVar2->numFrames = iVar1 << 1;
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a46c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x56a46c` | **CBRANCH** | `` | `(ram, 0x56a498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56a46c` | **COPY** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x56a470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x56a470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56a488` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e9f0, 8), (const, 0x253f2fb, 4), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x56a48c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x56a48c` | **CBRANCH** | `` | `(ram, 0x56a498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56a490` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 9 | `0x56a494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 10 | `0x56a494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56a498` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000000b, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56a4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHierarchy | (register, 0x4000, 8) | ? | — | 16 | 112 | 96 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 19 | 39 | 20 |
| pRVar2 | (unique, 0x1000000b, 8) | ? | — | 75 | 111 | 36 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 53 | 75 | 22 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 36 | 113 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pHierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar2 | RpHAnimAnimation * | (register, 0x4000, 8) |
| pRVar2 | RpHAnimAnimation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x56a498 | RETURN@0x56a4a0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a460 | — |
| block_1 | BlockNode | B1 | 0x56a470 | — |
| block_2 | BlockNode | B2 | 0x56a490 | — |
| block_3 | BlockNode | B3 | 0x56a498 | — |
| stmt_0 | StmtNode | assignment | 0x56a46c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x56a46c | 1 |
| expr_3 | ExprNode | None (ram, 0x56a498, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a46c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x56a470 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a470 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x56a488 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32e9f0, 8), (const, 0x253f2fb, 4), (const, 0x0,... | — | — |
| stmt_12 | StmtNode | assignment | 0x56a48c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x56a48c | 7 |
| expr_15 | ExprNode | None (ram, 0x56a498, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a490 | 8 |
| expr_17 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | store | 0x56a494 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a494 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a498 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000b, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_24 | StmtNode | return | 0x56a4a0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a46c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x56a46c | if ((unique, 0x31600, 1)) goto (ram, 0x56a498, 1) |  | (ram, 0x56a498, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x56a46c | (unique, 0x1000000b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x56a470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x56a470 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x56a488 | (register, 0x4000, 8) = (ram, 0x32e9f0, 8)((const, 0x253f2fb, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32e9f0, 8), (const, 0x253f2fb, 4), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x56a48c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x56a48c | if ((unique, 0x31600, 1)) goto (ram, 0x56a498, 1) |  | (ram, 0x56a498, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x56a490 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x56a494 | *((unique, 0xc000, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | exact |
| 10 | 0x56a494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x56a498 | (register, 0x4000, 8) = phi((unique, 0x1000000b, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000000b, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x56a4a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56a460\n0x56a46c"]
    BB1["Block 1\n0x56a470\n0x56a48c"]
    BB2["Block 2\n0x56a490\n0x56a494"]
    BB3["Block 3\n0x56a498\n0x56a4a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a460 | 0x56a46c | 0 | 2 |
| 1 | 0x56a470 | 0x56a48c | 1 | 2 |
| 2 | 0x56a490 | 0x56a494 | 1 | 1 |
| 3 | 0x56a498 | 0x56a4a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56a460\n0x56a46f"]
    BB1["Block 1\n0x56a470\n0x56a48f"]
    BB2["Block 2\n0x56a490\n0x56a497"]
    BB3["Block 3\n0x56a498\n0x56a4a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a460 | 0x56a46f | 4 |
| 1 | 0x56a470 | 0x56a48f | 8 |
| 2 | 0x56a490 | 0x56a497 | 2 |
| 3 | 0x56a498 | 0x56a4a3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e9f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendCreateAnimationForHierarchy["RpAnimBlendCreateAnimationForHierarchy"]
    RpAnimBlendCreateAnimationForHierarchy_caller["RpAnimBlendCreateAnimationForHierarchy"]
    RpAnimBlendCreateAnimationForHierarchy_caller --> RpAnimBlendCreateAnimationForHierarchy
    RtAnimAnimationCreate_callee["RtAnimAnimationCreate"]
    RpAnimBlendCreateAnimationForHierarchy -->|"call"| RtAnimAnimationCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendCreateAnimationForHierarchy` | `—` | `0x318ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimAnimationCreate` | `—` | `0x32e9f0` | `0x56a488` | No | Yes | RtAnimAnimationCreate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8a8` | — | — | DATA | No | Yes |
| `0x318ffc` | RpAnimBlendCreateAnimationForHierarchy | — | COMPUTED_CALL | Yes | Yes |
| `0x8760b0` | — | — | INDIRECTION | No | Yes |
| `0x8c60b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAnimBlendCreateAnimationForHierarchy | — | WRITE | Yes | Yes |
