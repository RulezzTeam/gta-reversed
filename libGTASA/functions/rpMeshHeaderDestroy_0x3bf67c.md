# Function: `_rpMeshHeaderDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf67c` |
| **Signature** | `void _rpMeshHeaderDestroy(RpMeshHeader * meshHeader)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3bf67c` .. `0x3bf6bb` |

## Function Metadata

**Comment:**

bamesh.cpp:124
DWARF DIE: 1beb05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf67c
 * Signature: void _rpMeshHeaderDestroy(RpMeshHeader * meshHeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysDelete @ 0x320250 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpMeshHeader * | RpMeshHeader
 */

/* bamesh.cpp:124
   DWARF DIE: 1beb05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rpMeshHeaderDestroy(RpMeshHeader *meshHeader)

{
  if (meshHeader->indexBuffer != 0) {
    emu_ArraysDelete(meshHeader->indexBuffer);
    meshHeader->indexBuffer = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x003bf6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x250))(meshHeader);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf68c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3bf68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bf690` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3bf690` | **CBRANCH** | `` | `(ram, 0x3bf69c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3bf694` | **CALL** | `` | `(ram, 0x320250, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x3bf694` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bf698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x3bf698` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bf698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3bf69c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3bf6b0` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x250, 8)` | Integer addition |
| 11 | `0x3bf6b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3bf6b0` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x3bf6b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 14 | `0x3bf6b8` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x3bf6b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 16 | `0x3bf6b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3bf6b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| meshHeader | (register, 0x4000, 8) | ? | — | 44 | 93 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| meshHeader | RpMeshHeader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf67c | — |
| block_1 | BlockNode | B1 | 0x3bf694 | — |
| block_2 | BlockNode | B2 | 0x3bf69c | — |
| stmt_0 | StmtNode | load | 0x3bf68c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bf68c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bf690 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3bf690 | 3 |
| expr_7 | ExprNode | None (ram, 0x3bf69c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3bf694 | 4 |
| expr_9 | ExprNode | None (ram, 0x320250, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bf694 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3bf698 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bf698 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bf698 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bf69c | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bf6b0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x250, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3bf6b0 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bf6b0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bf6b0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3bf6b8 | 14 |
| expr_29 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3bf6b8 | 15 |
| expr_31 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bf6b8 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bf6b8 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf68c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3bf68c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3bf690 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3bf690 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf69c, 1) |  | (ram, 0x3bf69c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3bf694 | (ram, 0x320250, 8)((register, 0x4000, 8)) |  | (ram, 0x320250, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3bf694 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16, 4) | inferred |
| 6 | 0x3bf698 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x3bf698 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19, 4) | inferred |
| 8 | 0x3bf698 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x3bf69c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 10 | 0x3bf6b0 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x250, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x250, 8) | exact |
| 11 | 0x3bf6b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3bf6b0 | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x3bf6b0 | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 14 | 0x3bf6b8 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3bf6b8 | return  |  | (const, 0x1, 4) | inferred |
| 16 | 0x3bf6b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 17 | 0x3bf6b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf67c\n0x3bf690"]
    BB1["Block 1\n0x3bf694\n0x3bf698"]
    BB2["Block 2\n0x3bf69c\n0x3bf6b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf67c | 0x3bf690 | 0 | 2 |
| 1 | 0x3bf694 | 0x3bf698 | 1 | 1 |
| 2 | 0x3bf69c | 0x3bf6b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf67c\n0x3bf693"]
    BB1["Block 1\n0x3bf694\n0x3bf69b"]
    BB2["Block 2\n0x3bf69c\n0x3bf6bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf67c | 0x3bf693 | 6 |
| 1 | 0x3bf694 | 0x3bf69b | 2 |
| 2 | 0x3bf69c | 0x3bf6bb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | meshHeader | RpMeshHeader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320250, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _rpMeshHeaderDestroy["_rpMeshHeaderDestroy"]
    emu_ArraysDelete_callee["emu_ArraysDelete"]
    _rpMeshHeaderDestroy -->|"call"| emu_ArraysDelete_callee
    None_callee[""]
    _rpMeshHeaderDestroy --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDelete` | `—` | `0x320250` | `0x3bf694` | No | Yes | emu_ArraysDelete |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3bf6b8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b150` | — | — | INDIRECTION | No | Yes |
| `0x898f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpMeshHeaderDestroy | — | WRITE | Yes | Yes |
