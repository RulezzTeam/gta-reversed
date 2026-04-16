# Function: `GetChildFrameHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5588` |
| **Signature** | `RwFrame * GetChildFrameHierarchy(RwFrame * pFrame, void * data)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7f5588` .. `0x7f55d3` |

## Function Metadata

**Comment:**

handy.cpp:462
DWARF DIE: 12cd069
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5588
 * Signature: RwFrame * GetChildFrameHierarchy(RwFrame * pFrame, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpHAnimFrameGetHierarchy @ 0x319890 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* handy.cpp:462
   DWARF DIE: 12cd069
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * GetChildFrameHierarchy(RwFrame *pFrame,void *data)

{
  RpHAnimHierarchy *pRVar1;
  
                    /* Unresolved local var: RpHAnimHierarchy * hierarchy@[???] */
  pRVar1 = RpHAnimFrameGetHierarchy(pFrame);
  if (pRVar1 == (RpHAnimHierarchy *)0x0) {
    RwFrameForAllChildren(pFrame,GetChildFrameHierarchy,data);
  }
  else {
    pFrame = (RwFrame *)0x0;
    *(RpHAnimHierarchy **)data = pRVar1;
  }
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f559c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319890, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7f55a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x7f55a0` | **CBRANCH** | `` | `(ram, 0x7f55b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f55a4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7f55a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x7f55a8` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x7f55ac` | **BRANCH** | `` | `(ram, 0x7f55c4, 1)` | Unconditional jump to target address |
| 7 | `0x7f55c0` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 8 | `0x7f55c0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x7f5588, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f55c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7f55c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 11 | `0x7f55d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | ? | — | 22 | 86 | 64 |
| pFrame | (register, 0x4098, 8) | ? | — | 35 | 86 | 51 |
| pFrame | (register, 0x4098, 8) | ? | — | 25 | 86 | 61 |
| data | (register, 0x4008, 8) | ? | — | 56 | 101 | 45 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 22 | 27 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 3 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFrame | (register, 0x4098, 8) | 0x7f55c4 | COPY@0x7f55c8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5588 | — |
| block_1 | BlockNode | B1 | 0x7f55b0 | — |
| block_2 | BlockNode | B2 | 0x7f55a4 | — |
| block_3 | BlockNode | B3 | 0x7f55c4 | — |
| stmt_0 | StmtNode | call | 0x7f559c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x319890, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f55a0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7f55a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x7f55b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f55a4 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7f55a8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f55a8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7f55ac | 6 |
| expr_13 | ExprNode | None (ram, 0x7f55c4, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7f55c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f55c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x7f5588, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f55c4 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f55c8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7f55d0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f559c | (register, 0x4000, 8) = (ram, 0x319890, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319890, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7f55a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f55a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7f55b0, 1) |  | (ram, 0x7f55b0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x7f55a4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7f55a8 | *((unique, 0x1000001a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x4000, 8) | exact |
| 5 | 0x7f55a8 | (unique, 0x1000001a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x7f55ac | branch((ram, 0x7f55c4, 1)) |  | (ram, 0x7f55c4, 1) | inferred |
| 7 | 0x7f55c0 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 8 | 0x7f55c0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5588, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x7f5588, 8) | inferred |
| 9 | 0x7f55c4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x7f55c8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 11 | 0x7f55d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5588\n0x7f55a0"]
    BB1["Block 1\n0x7f55b0\n0x7f55c0"]
    BB2["Block 2\n0x7f55a4\n0x7f55ac"]
    BB3["Block 3\n0x7f55c4\n0x7f55d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5588 | 0x7f55a0 | 0 | 2 |
| 1 | 0x7f55b0 | 0x7f55c0 | 1 | 1 |
| 2 | 0x7f55a4 | 0x7f55ac | 1 | 1 |
| 3 | 0x7f55c4 | 0x7f55d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5588\n0x7f55a3"]
    BB1["Block 1\n0x7f55a4\n0x7f55af"]
    BB2["Block 2\n0x7f55b0\n0x7f55c3"]
    BB3["Block 3\n0x7f55c4\n0x7f55d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5588 | 0x7f55a3 | 7 |
| 1 | 0x7f55a4 | 0x7f55af | 3 |
| 2 | 0x7f55b0 | 0x7f55c3 | 5 |
| 3 | 0x7f55c4 | 0x7f55d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319890, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetChildFrameHierarchy["GetChildFrameHierarchy"]
    RpHAnimFrameGetHierarchy_callee["RpHAnimFrameGetHierarchy"]
    GetChildFrameHierarchy -->|"call"| RpHAnimFrameGetHierarchy_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    GetChildFrameHierarchy -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpHAnimFrameGetHierarchy` | `—` | `0x319890` | `0x7f559c` | No | Yes | RpHAnimFrameGetHierarchy |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7f55c0` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887210` | — | — | INDIRECTION | No | Yes |
| `0x90de38` | — | — | DATA | No | Yes |
| `0x7f554c` | GetAnimHierarchyFromFrame | — | PARAM | No | Yes |
| `0x7f5568` | GetAnimHierarchyFromFrame | — | PARAM | No | Yes |
| `0x7f5600` | GetAnimHierarchyFromClump | — | PARAM | No | Yes |
| `0x7f561c` | GetAnimHierarchyFromClump | — | PARAM | No | Yes |
| `0x7f55b4` | GetChildFrameHierarchy | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetChildFrameHierarchy | — | WRITE | Yes | Yes |
