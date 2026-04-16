# Function: `_rwIm3DDestroyPlatformTransformPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376a5c` |
| **Signature** | `void _rwIm3DDestroyPlatformTransformPipeline(RxPipeline * * globalPipe)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x376a5c` .. `0x376a8f` |

## Function Metadata

**Comment:**

im3dpipe.cpp:210
DWARF DIE: fbf6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376a5c
 * Signature: void _rwIm3DDestroyPlatformTransformPipeline(RxPipeline * * globalPipe)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DSetTransformPipeline @ 0x3263b0 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxPipeline * * | RxPipeline
 */

/* im3dpipe.cpp:210
   DWARF DIE: fbf6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwIm3DDestroyPlatformTransformPipeline(RxPipeline **globalPipe)

{
  RwIm3DSetTransformPipeline((RxPipeline *)0x0);
  if (*globalPipe != (RxPipeline *)0x0) {
    _rxPipelineDestroy(*globalPipe);
    *globalPipe = (RxPipeline *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376a70` | **CALL** | `` | `(ram, 0x3263b0, 8), (const, 0x0, 8)` | Direct function call |
| 1 | `0x376a74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x376a78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x376a78` | **CBRANCH** | `` | `(ram, 0x376a84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x376a7c` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x376a80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x376a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| globalPipe | (register, 0x4000, 8) | ? | — | 21 | 28 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| globalPipe | RxPipeline * * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376a5c | — |
| block_1 | BlockNode | B1 | 0x376a7c | — |
| block_2 | BlockNode | B2 | 0x376a84 | — |
| stmt_0 | StmtNode | call | 0x376a70 | 0 |
| expr_1 | ExprNode | None (ram, 0x3263b0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x376a74 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x376a78 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x376a78 | 3 |
| expr_7 | ExprNode | None (ram, 0x376a84, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x376a7c | 4 |
| expr_9 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x376a80 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x376a8c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376a70 | (ram, 0x3263b0, 8)((const, 0x0, 8)) |  | (ram, 0x3263b0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x376a74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x376a78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x376a78 | if ((unique, 0x31600, 1)) goto (ram, 0x376a84, 1) |  | (ram, 0x376a84, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x376a7c | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x376a80 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 6 | 0x376a8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x376a5c\n0x376a78"]
    BB1["Block 1\n0x376a7c\n0x376a80"]
    BB2["Block 2\n0x376a84\n0x376a8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376a5c | 0x376a78 | 0 | 2 |
| 1 | 0x376a7c | 0x376a80 | 1 | 1 |
| 2 | 0x376a84 | 0x376a8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x376a5c\n0x376a7b"]
    BB1["Block 1\n0x376a7c\n0x376a83"]
    BB2["Block 2\n0x376a84\n0x376a8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376a5c | 0x376a7b | 8 |
| 1 | 0x376a7c | 0x376a83 | 2 |
| 2 | 0x376a84 | 0x376a8f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | globalPipe | RxPipeline * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3263b0, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwIm3DDestroyPlatformTransformPipeline["_rwIm3DDestroyPlatformTransformPipeline"]
    _rwIm3DDestroyPlatformTransformPipeline_caller["_rwIm3DDestroyPlatformTransformPipeline"]
    _rwIm3DDestroyPlatformTransformPipeline_caller --> _rwIm3DDestroyPlatformTransformPipeline
    RwIm3DSetTransformPipeline_callee["RwIm3DSetTransformPipeline"]
    _rwIm3DDestroyPlatformTransformPipeline -->|"call"| RwIm3DSetTransformPipeline_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rwIm3DDestroyPlatformTransformPipeline -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DDestroyPlatformTransformPipeline` | `—` | `0x32f2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DSetTransformPipeline` | `—` | `0x3263b0` | `0x376a70` | No | Yes | RwIm3DSetTransformPipeline |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x376a7c` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a20` | — | — | DATA | No | Yes |
| `0x32f2ec` | _rwIm3DDestroyPlatformTransformPipeline | — | COMPUTED_CALL | Yes | Yes |
| `0x868f68` | — | — | INDIRECTION | No | Yes |
| `0x890798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwIm3DDestroyPlatformTransformPipeline | — | WRITE | Yes | Yes |
