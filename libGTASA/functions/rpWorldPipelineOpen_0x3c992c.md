# Function: `_rpWorldPipelineOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c992c` |
| **Signature** | `RwBool _rpWorldPipelineOpen(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3c992c` .. `0x3c996f` |

## Function Metadata

**Comment:**

bapipew.cpp:1424
DWARF DIE: 1d5c5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c992c
 * Signature: RwBool _rpWorldPipelineOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpCreatePlatformMaterialPipelines @ 0x32d2d0 | (global)
 * CALLEE: _rpCreatePlatformAtomicPipelines @ 0x31db50 | (global)
 * CALLEE: _rpCreatePlatformWorldSectorPipelines @ 0x328bd0 | (global)
 * CALLEE: _rpDestroyPlatformWorldSectorPipelines @ 0x32b260 | (global)
 * CALLEE: _rpDestroyPlatformAtomicPipelines @ 0x325f80 | (global)
 * CALLEE: _rpDestroyPlatformMaterialPipelines @ 0x31f6e0 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bapipew.cpp:1424
   DWARF DIE: 1d5c5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpWorldPipelineOpen(void)

{
  RwBool RVar1;
  
                    /* Unresolved local var: RwBool success@[???] */
  RVar1 = _rpCreatePlatformMaterialPipelines();
  if (((RVar1 != 0) && (RVar1 = _rpCreatePlatformAtomicPipelines(), RVar1 != 0)) &&
     (RVar1 = _rpCreatePlatformWorldSectorPipelines(), RVar1 != 0)) {
    return 1;
  }
                    /* Begin: inline void _rpWorldPipelineClose(void) */
  _rpDestroyPlatformWorldSectorPipelines();
  _rpDestroyPlatformAtomicPipelines();
  _rpDestroyPlatformMaterialPipelines();
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c9934` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d2d0, 8)` | Direct function call |
| 1 | `0x3c9938` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3c9938` | **CBRANCH** | `` | `(ram, 0x3c9958, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3c993c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31db50, 8)` | Direct function call |
| 4 | `0x3c9940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3c9940` | **CBRANCH** | `` | `(ram, 0x3c9958, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3c9944` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328bd0, 8)` | Direct function call |
| 7 | `0x3c9948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3c9948` | **CBRANCH** | `` | `(ram, 0x3c9958, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3c9954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3c9954` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x3c9958` | **CALL** | `` | `(ram, 0x32b260, 8)` | Direct function call |
| 12 | `0x3c995c` | **CALL** | `` | `(ram, 0x325f80, 8)` | Direct function call |
| 13 | `0x3c9960` | **CALL** | `` | `(ram, 0x31f6e0, 8)` | Direct function call |
| 14 | `0x3c996c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x3c996c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 13 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 16 | 17 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c992c | — |
| block_1 | BlockNode | B1 | 0x3c993c | — |
| block_2 | BlockNode | B2 | 0x3c9944 | — |
| block_3 | BlockNode | B3 | 0x3c9958 | — |
| block_4 | BlockNode | B4 | 0x3c994c | — |
| stmt_0 | StmtNode | call | 0x3c9934 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d2d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c9938 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3c9938 | 2 |
| expr_5 | ExprNode | None (ram, 0x3c9958, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x3c993c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31db50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c9940 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3c9940 | 5 |
| expr_11 | ExprNode | None (ram, 0x3c9958, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3c9944 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328bd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c9948 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3c9948 | 8 |
| expr_17 | ExprNode | None (ram, 0x3c9958, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | return | 0x3c9954 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c9954 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | call | 0x3c9958 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b260, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3c995c | 12 |
| expr_25 | ExprNode | None (ram, 0x325f80, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3c9960 | 13 |
| expr_27 | ExprNode | None (ram, 0x31f6e0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x3c996c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c996c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c9934 | (register, 0x4000, 4) = (ram, 0x32d2d0, 8)() | (register, 0x4000, 4) | (ram, 0x32d2d0, 8) | inferred |
| 1 | 0x3c9938 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3c9938 | if ((unique, 0x31500, 1)) goto (ram, 0x3c9958, 1) |  | (ram, 0x3c9958, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x3c993c | (register, 0x4000, 4) = (ram, 0x31db50, 8)() | (register, 0x4000, 4) | (ram, 0x31db50, 8) | inferred |
| 4 | 0x3c9940 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3c9940 | if ((unique, 0x31500, 1)) goto (ram, 0x3c9958, 1) |  | (ram, 0x3c9958, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3c9944 | (register, 0x4000, 4) = (ram, 0x328bd0, 8)() | (register, 0x4000, 4) | (ram, 0x328bd0, 8) | inferred |
| 7 | 0x3c9948 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3c9948 | if ((unique, 0x31500, 1)) goto (ram, 0x3c9958, 1) |  | (ram, 0x3c9958, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3c9954 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3c9954 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x3c9958 | (ram, 0x32b260, 8)() |  | (ram, 0x32b260, 8) | inferred |
| 12 | 0x3c995c | (ram, 0x325f80, 8)() |  | (ram, 0x325f80, 8) | inferred |
| 13 | 0x3c9960 | (ram, 0x31f6e0, 8)() |  | (ram, 0x31f6e0, 8) | inferred |
| 14 | 0x3c996c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x3c996c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c992c\n0x3c9938"]
    BB1["Block 1\n0x3c993c\n0x3c9940"]
    BB2["Block 2\n0x3c9944\n0x3c9948"]
    BB3["Block 3\n0x3c9958\n0x3c996c"]
    BB4["Block 4\n0x3c994c\n0x3c9954"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c992c | 0x3c9938 | 0 | 2 |
| 1 | 0x3c993c | 0x3c9940 | 1 | 2 |
| 2 | 0x3c9944 | 0x3c9948 | 1 | 2 |
| 3 | 0x3c9958 | 0x3c996c | 3 | 0 |
| 4 | 0x3c994c | 0x3c9954 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c992c\n0x3c993b"]
    BB1["Block 1\n0x3c993c\n0x3c9943"]
    BB2["Block 2\n0x3c9944\n0x3c994b"]
    BB3["Block 3\n0x3c994c\n0x3c9957"]
    BB4["Block 4\n0x3c9958\n0x3c996f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c992c | 0x3c993b | 4 |
| 1 | 0x3c993c | 0x3c9943 | 2 |
| 2 | 0x3c9944 | 0x3c994b | 2 |
| 3 | 0x3c994c | 0x3c9957 | 3 |
| 4 | 0x3c9958 | 0x3c996f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d2d0, 8) |
| call_arg | callee: (ram, 0x31db50, 8) |
| call_arg | callee: (ram, 0x328bd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b260, 8) |
| call_arg | callee: (ram, 0x325f80, 8) |
| call_arg | callee: (ram, 0x31f6e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldPipelineOpen["_rpWorldPipelineOpen"]
    _rpWorldPipelineOpen_caller["_rpWorldPipelineOpen"]
    _rpWorldPipelineOpen_caller --> _rpWorldPipelineOpen
    _rpCreatePlatformMaterialPipelines_callee["_rpCreatePlatformMaterialPipelines"]
    _rpWorldPipelineOpen -->|"call"| _rpCreatePlatformMaterialPipelines_callee
    _rpCreatePlatformAtomicPipelines_callee["_rpCreatePlatformAtomicPipelines"]
    _rpWorldPipelineOpen -->|"call"| _rpCreatePlatformAtomicPipelines_callee
    _rpCreatePlatformWorldSectorPipelines_callee["_rpCreatePlatformWorldSectorPipelines"]
    _rpWorldPipelineOpen -->|"call"| _rpCreatePlatformWorldSectorPipelines_callee
    _rpDestroyPlatformWorldSectorPipelines_callee["_rpDestroyPlatformWorldSectorPipelines"]
    _rpWorldPipelineOpen -->|"call"| _rpDestroyPlatformWorldSectorPipelines_callee
    _rpDestroyPlatformAtomicPipelines_callee["_rpDestroyPlatformAtomicPipelines"]
    _rpWorldPipelineOpen -->|"call"| _rpDestroyPlatformAtomicPipelines_callee
    _rpDestroyPlatformMaterialPipelines_callee["_rpDestroyPlatformMaterialPipelines"]
    _rpWorldPipelineOpen -->|"call"| _rpDestroyPlatformMaterialPipelines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldPipelineOpen` | `—` | `0x327500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpCreatePlatformMaterialPipelines` | `—` | `0x32d2d0` | `0x3c9934` | No | Yes | _rpCreatePlatformMaterialPipelines |
| `_rpCreatePlatformAtomicPipelines` | `—` | `0x31db50` | `0x3c993c` | No | Yes | _rpCreatePlatformAtomicPipelines |
| `_rpCreatePlatformWorldSectorPipelines` | `—` | `0x328bd0` | `0x3c9944` | No | Yes | _rpCreatePlatformWorldSectorPipelines |
| `_rpDestroyPlatformWorldSectorPipelines` | `—` | `0x32b260` | `0x3c9958` | No | Yes | _rpDestroyPlatformWorldSectorPipelines |
| `_rpDestroyPlatformAtomicPipelines` | `—` | `0x325f80` | `0x3c995c` | No | Yes | _rpDestroyPlatformAtomicPipelines |
| `_rpDestroyPlatformMaterialPipelines` | `—` | `0x31f6e0` | `0x3c9960` | No | Yes | _rpDestroyPlatformMaterialPipelines |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b30` | — | — | DATA | No | Yes |
| `0x32750c` | _rpWorldPipelineOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x86b630` | — | — | INDIRECTION | No | Yes |
| `0x89a330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rpWorldPipelineOpen | — | WRITE | Yes | Yes |
