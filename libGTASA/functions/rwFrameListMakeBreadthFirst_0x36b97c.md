# Function: `rwFrameListMakeBreadthFirst`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b97c` |
| **Signature** | `RwBool rwFrameListMakeBreadthFirst(RwFrame * * * frameListPos, RwFrame * frame)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x36b97c` .. `0x36b9c7` |

## Function Metadata

**Comment:**

babinfrm.cpp:168
DWARF DIE: ccb63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b97c
 * Signature: RwBool rwFrameListMakeBreadthFirst(RwFrame * * * frameListPos, RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwFrameListMakeBreadthFirst @ 0x36b97c | (global)
 * TYPE: RwFrame * * * | RwFrame
 * TYPE: uint | uint
 */

/* babinfrm.cpp:168
   DWARF DIE: ccb63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool rwFrameListMakeBreadthFirst(RwFrame ***frameListPos,RwFrame *frame)

{
  uint uVar1;
  RwFrame ***pppRVar2;
  
  pppRVar2 = frameListPos;
  for (; frame != (RwFrame *)0x0; frame = frame->child) {
    **frameListPos = frame;
    *frameListPos = *frameListPos + 1;
    uVar1 = rwFrameListMakeBreadthFirst(frameListPos,frame->next);
    pppRVar2 = (RwFrame ***)(ulong)uVar1;
  }
  return (RwBool)pppRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b990` | **INT_NOTEQUAL** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x36b990` | **CBRANCH** | `` | `(ram, 0x36b9bc, 1), (unique, 0x1000000a, 1)` | Conditional branch based on boolean condition |
| 2 | `0x36b990` | **MULTIEQUAL** | `(unique, 0x1000000b, 8)` | `(unique, 0x10000033, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x36b990` | **MULTIEQUAL** | `(unique, 0x10000013, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x36b990` | **COPY** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x36b994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 6 | `0x36b99c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000013, 8)` | Store value to memory address |
| 7 | `0x36b9a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 8 | `0x36b9a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x36b9a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 10 | `0x36b9ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x36b9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000013, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36b9b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36b97c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x36b9b0` | **INT_ZEXT** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x36b9b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 15 | `0x36b9b4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x36b9b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000013, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36b9c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x36b9c4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x1000000b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pppRVar2 | (unique, 0x1000000b, 8) | ? | — | 90 | 121 | 31 |
| pppRVar2 | (unique, 0x10000033, 8) | ? | — | 121 | 126 | 5 |
| pppRVar2 | (register, 0x4000, 8) | ? | — | 121 | 127 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 42 | 93 | 51 |
| frameListPos | (register, 0x4000, 8) | ? | — | 24 | 126 | 102 |
| frame | (unique, 0x10000013, 8) | ? | — | 21 | 125 | 104 |
| frame | (register, 0x4008, 8) | ? | — | 122 | 122 | 0 |
| frame | (register, 0x4098, 8) | ? | — | 44 | 122 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frameListPos | RwFrame * * * | 1 |
| frame | RwFrame * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pppRVar2 | (unique, 0x1000000b, 8) | 0x36b990 | SUBPIECE@0x36b9c4 |
| frame | (unique, 0x10000013, 8) | 0x36b990 | INT_NOTEQUAL@0x36b990, STORE@0x36b99c, PTRSUB@0x36b9ac, PTRSUB@0x36b9b4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b97c | — |
| block_1 | BlockNode | B1 | 0x36b990 | — |
| block_2 | BlockNode | B2 | 0x36b994 | — |
| block_3 | BlockNode | B3 | 0x36b9bc | — |
| stmt_0 | StmtNode | assignment | 0x36b990 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x36b990 | 1 |
| expr_3 | ExprNode | None (ram, 0x36b9bc, 1), (unique, 0x1000000a, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x36b990 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (unique, 0x10000033, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36b990 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36b990 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x36b994 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x36b99c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000013, 8) | — | — |
| stmt_14 | StmtNode | load | 0x36b9a0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36b9a4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x36b9a8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x36b9ac | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36b9ac | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000013, 8), (const, 0xb8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x36b9b0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x36b97c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x36b9b0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36b9b0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_30 | StmtNode | load | 0x36b9b4 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36b9b4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000013, 8), (const, 0xb0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x36b9c4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36b9c4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x1000000b, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b990 | (unique, 0x1000000a, 1) = int_notequal((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 1) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 1 | 0x36b990 | if ((unique, 0x1000000a, 1)) goto (ram, 0x36b9bc, 1) |  | (ram, 0x36b9bc, 1), (unique, 0x1000000a, 1) | inferred |
| 2 | 0x36b990 | (unique, 0x1000000b, 8) = phi((unique, 0x10000033, 8), (register, 0x4000, 8)) | (unique, 0x1000000b, 8) | (unique, 0x10000033, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x36b990 | (unique, 0x10000013, 8) = phi((register, 0x4008, 8), (register, 0x4098, 8)) | (unique, 0x10000013, 8) | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 4 | 0x36b990 | (unique, 0x10000033, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x36b994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 6 | 0x36b99c | *((register, 0x4040, 8)) = (unique, 0x10000013, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000013, 8) | exact |
| 7 | 0x36b9a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 8 | 0x36b9a4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x36b9a8 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 10 | 0x36b9ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x36b9ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000013, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000013, 8), (const, 0xb8, 8) | inferred |
| 12 | 0x36b9b0 | (register, 0x4000, 4) = (ram, 0x36b97c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x36b97c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x36b9b0 | (unique, 0x1000003b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000003b, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x36b9b0 | (register, 0x4000, 8) = cast((unique, 0x1000003b, 8)) | (register, 0x4000, 8) | (unique, 0x1000003b, 8) | inferred |
| 15 | 0x36b9b4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x36b9b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000013, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000013, 8), (const, 0xb0, 8) | inferred |
| 17 | 0x36b9c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x36b9c4 | (register, 0x4000, 4) = subpiece((unique, 0x1000000b, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x1000000b, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36b97c\n0x36b990"]
    BB1["Block 1\n0x36b990\n0x36b990"]
    BB2["Block 2\n0x36b994\n0x36b9b8"]
    BB3["Block 3\n0x36b9bc\n0x36b9c4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b97c | 0x36b990 | 0 | 1 |
| 1 | 0x36b990 | 0x36b990 | 2 | 2 |
| 2 | 0x36b994 | 0x36b9b8 | 1 | 1 |
| 3 | 0x36b9bc | 0x36b9c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x36b97c\n0x36b993"]
    BB1["Block 1\n0x36b994\n0x36b9bb"]
    BB2["Block 2\n0x36b9bc\n0x36b9c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL CALL"| BB0
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b97c | 0x36b993 | 6 |
| 1 | 0x36b994 | 0x36b9bb | 10 |
| 2 | 0x36b9bc | 0x36b9c7 | 3 |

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
| parameter | frameListPos | RwFrame * * * |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x36b97c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    rwFrameListMakeBreadthFirst["rwFrameListMakeBreadthFirst"]
    rwFrameListMakeBreadthFirst_caller["rwFrameListMakeBreadthFirst"]
    rwFrameListMakeBreadthFirst_caller --> rwFrameListMakeBreadthFirst
    _rwFrameListInitialize_caller["_rwFrameListInitialize"]
    _rwFrameListInitialize_caller --> rwFrameListMakeBreadthFirst
    rwFrameListMakeBreadthFirst_callee["rwFrameListMakeBreadthFirst"]
    rwFrameListMakeBreadthFirst -->|"call"| rwFrameListMakeBreadthFirst_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `rwFrameListMakeBreadthFirst` | `—` | `0x36b97c` |
| `_rwFrameListInitialize` | `—` | `0x36b8d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwFrameListMakeBreadthFirst` | `—` | `0x36b97c` | `0x36b9b0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868760` | — | — | INDIRECTION | No | Yes |
| `0x88e7e8` | — | — | DATA | No | Yes |
| `0x36b930` | _rwFrameListInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b9b0` | rwFrameListMakeBreadthFirst | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | rwFrameListMakeBreadthFirst | — | WRITE | Yes | Yes |
