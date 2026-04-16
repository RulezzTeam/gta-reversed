# Function: `_rwIm3DDestroyPlatformRenderPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376a90` |
| **Signature** | `void _rwIm3DDestroyPlatformRenderPipelines(rwIm3DRenderPipelines * globalPipes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x376a90` .. `0x376aff` |

## Function Metadata

**Comment:**

im3dpipe.cpp:241
DWARF DIE: fbf97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376a90
 * Signature: void _rwIm3DDestroyPlatformRenderPipelines(rwIm3DRenderPipelines * globalPipes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DSetRenderPipeline @ 0x31f4c0 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: rwIm3DRenderPipelines * | rwIm3DRenderPipelines
 */

/* im3dpipe.cpp:241
   DWARF DIE: fbf97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwIm3DDestroyPlatformRenderPipelines(rwIm3DRenderPipelines *globalPipes)

{
  RwIm3DSetRenderPipeline((RxPipeline *)0x0,rwPRIMTYPETRILIST);
  RwIm3DSetRenderPipeline((RxPipeline *)0x0,rwPRIMTYPETRIFAN);
  RwIm3DSetRenderPipeline((RxPipeline *)0x0,rwPRIMTYPETRISTRIP);
  RwIm3DSetRenderPipeline((RxPipeline *)0x0,rwPRIMTYPELINELIST);
  RwIm3DSetRenderPipeline((RxPipeline *)0x0,rwPRIMTYPEPOLYLINE);
  if (globalPipes->triList != (RxPipeline *)0x0) {
    _rxPipelineDestroy(globalPipes->triList);
    globalPipes->polyLine = (RxPipeline *)0x0;
    globalPipes->triFan = (RxPipeline *)0x0;
    globalPipes->triList = (RxPipeline *)0x0;
    globalPipes->lineList = (RxPipeline *)0x0;
    globalPipes->triStrip = (RxPipeline *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376aa8` | **CALL** | `` | `(ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x3, 4)` | Direct function call |
| 1 | `0x376ab4` | **CALL** | `` | `(ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x5, 4)` | Direct function call |
| 2 | `0x376ac0` | **CALL** | `` | `(ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x4, 4)` | Direct function call |
| 3 | `0x376acc` | **CALL** | `` | `(ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 4 | `0x376ad8` | **CALL** | `` | `(ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x376adc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 6 | `0x376adc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x376ae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x376ae0` | **CBRANCH** | `` | `(ram, 0x376af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x376ae4` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x376aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x376aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x376af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x376af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x376af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x376af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x376af0` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x376af0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x376af0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x376af0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x376afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| globalPipes | (register, 0x4000, 8) | ? | — | 192 | 197 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| globalPipes | rwIm3DRenderPipelines * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376a90 | — |
| block_1 | BlockNode | B1 | 0x376ae4 | — |
| block_2 | BlockNode | B2 | 0x376af4 | — |
| stmt_0 | StmtNode | call | 0x376aa8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | call | 0x376ab4 | 1 |
| expr_3 | ExprNode | None (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x5, 4) | — | — |
| stmt_4 | StmtNode | call | 0x376ac0 | 2 |
| expr_5 | ExprNode | None (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | call | 0x376acc | 3 |
| expr_7 | ExprNode | None (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | call | 0x376ad8 | 4 |
| expr_9 | ExprNode | None (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | load | 0x376adc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x376adc | 6 |
| expr_13 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x376ae0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x376ae0 | 8 |
| expr_17 | ExprNode | None (ram, 0x376af4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x376ae4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x376aec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x376aec | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x376af0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x376af0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x376af0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x376af0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x376af0 | 16 |
| expr_33 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x376af0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x376af0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x376af0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | return | 0x376afc | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376aa8 | (ram, 0x31f4c0, 8)((const, 0x0, 8), (const, 0x3, 4)) |  | (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x3, 4) | inferred |
| 1 | 0x376ab4 | (ram, 0x31f4c0, 8)((const, 0x0, 8), (const, 0x5, 4)) |  | (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x5, 4) | inferred |
| 2 | 0x376ac0 | (ram, 0x31f4c0, 8)((const, 0x0, 8), (const, 0x4, 4)) |  | (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x4, 4) | inferred |
| 3 | 0x376acc | (ram, 0x31f4c0, 8)((const, 0x0, 8), (const, 0x1, 4)) |  | (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 4 | 0x376ad8 | (ram, 0x31f4c0, 8)((const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x31f4c0, 8), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 5 | 0x376adc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 6 | 0x376adc | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x376ae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x376ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x376af4, 1) |  | (ram, 0x376af4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x376ae4 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x376aec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x376aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x376af0 | *((unique, 0x10000036, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 8) | exact |
| 13 | 0x376af0 | *((unique, 0x1000005f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 8) | exact |
| 14 | 0x376af0 | *((unique, 0x1000003e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | exact |
| 15 | 0x376af0 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 16 | 0x376af0 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x376af0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x376af0 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x376af0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x376afc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x376a90\n0x376ae0"]
    BB1["Block 1\n0x376ae4\n0x376af0"]
    BB2["Block 2\n0x376af4\n0x376afc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376a90 | 0x376ae0 | 0 | 2 |
| 1 | 0x376ae4 | 0x376af0 | 1 | 1 |
| 2 | 0x376af4 | 0x376afc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x376a90\n0x376ae3"]
    BB1["Block 1\n0x376ae4\n0x376af3"]
    BB2["Block 2\n0x376af4\n0x376aff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376a90 | 0x376ae3 | 21 |
| 1 | 0x376ae4 | 0x376af3 | 4 |
| 2 | 0x376af4 | 0x376aff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | globalPipes | rwIm3DRenderPipelines * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000036, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwIm3DDestroyPlatformRenderPipelines["_rwIm3DDestroyPlatformRenderPipelines"]
    _rwIm3DDestroyPlatformRenderPipelines_caller["_rwIm3DDestroyPlatformRenderPipelines"]
    _rwIm3DDestroyPlatformRenderPipelines_caller --> _rwIm3DDestroyPlatformRenderPipelines
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DDestroyPlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DDestroyPlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DDestroyPlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DDestroyPlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DDestroyPlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rwIm3DDestroyPlatformRenderPipelines -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DDestroyPlatformRenderPipelines` | `—` | `0x323b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376aa8` | No | Yes | RwIm3DSetRenderPipeline |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376ab4` | No | Yes | RwIm3DSetRenderPipeline |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376ac0` | No | Yes | RwIm3DSetRenderPipeline |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376acc` | No | Yes | RwIm3DSetRenderPipeline |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376ad8` | No | Yes | RwIm3DSetRenderPipeline |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x376ae4` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e60` | — | — | DATA | No | Yes |
| `0x323b6c` | _rwIm3DDestroyPlatformRenderPipelines | — | COMPUTED_CALL | Yes | Yes |
| `0x868f70` | — | — | INDIRECTION | No | Yes |
| `0x8907b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwIm3DDestroyPlatformRenderPipelines | — | WRITE | Yes | Yes |
