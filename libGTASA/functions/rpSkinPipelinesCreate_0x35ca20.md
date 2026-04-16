# Function: `_rpSkinPipelinesCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ca20` |
| **Signature** | `RwBool _rpSkinPipelinesCreate(RwUInt32 pipes)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x35ca20` .. `0x35ca77` |

## Function Metadata

**Comment:**

skinmbrmatfx.cpp:37
DWARF DIE: 8bc31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ca20
 * Signature: RwBool _rpSkinPipelinesCreate(RwUInt32 pipes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinOpenGLPipelineCreate @ 0x32fa50 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* skinmbrmatfx.cpp:37
   DWARF DIE: 8bc31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpSkinPipelinesCreate(RwUInt32 pipes)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 pipeline@[???] */
  _rpSkinGlobals.platform.pipelines[3] = (RxPipeline *)0x0;
  _rpSkinGlobals.platform.pipelines[2] = (RxPipeline *)0x0;
  _rpSkinGlobals.platform.pipelines[1] = (RxPipeline *)0x0;
  _rpSkinGlobals.platform.pipelines[0] = (RxPipeline *)0x0;
  _rpSkinGlobals.platform.pipelines[0] =
       _rpSkinOpenGLPipelineCreate(rpSKINTYPEGENERIC,(RxOpenGLAllInOneRenderCallBack)0x0);
  _rpSkinGlobals.platform.pipelines[1] =
       _rpSkinOpenGLPipelineCreate(rpSKINTYPEMATFX,_rpMatFXOpenGLAllInOneRenderCB);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ca40` | **COPY** | `(ram, 0x9947e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x35ca40` | **COPY** | `(ram, 0x9947e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x35ca44` | **COPY** | `(ram, 0x9947d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x35ca44` | **COPY** | `(ram, 0x9947d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x35ca48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa50, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x35ca48` | **INDIRECT** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35ca48` | **INDIRECT** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35ca48` | **INDIRECT** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x35ca48` | **INDIRECT** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35ca5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa50, 8), (const, 0x2, 4), (unique, 0x10000022, 8)` | Direct function call |
| 10 | `0x35ca5c` | **INDIRECT** | `(ram, 0x9947d0, 8)` | `(register, 0x4000, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35ca5c` | **INDIRECT** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35ca5c` | **INDIRECT** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35ca5c` | **INDIRECT** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35ca5c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x3578d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x35ca6c` | **COPY** | `(ram, 0x9947d8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x35ca74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x35ca74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x35ca74` | **COPY** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8)` | Direct copy/assignment of a value |
| 19 | `0x35ca74` | **COPY** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8)` | Direct copy/assignment of a value |
| 20 | `0x35ca74` | **COPY** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8)` | Direct copy/assignment of a value |
| 21 | `0x35ca74` | **COPY** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipes | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipes | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipes | typedef RwUInt32 dword | (register, 0x4000, 4) |

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ca20 | — |
| stmt_0 | StmtNode | assignment | 0x35ca40 | 0 |
| expr_1 | ExprNode | (ram, 0x9947e8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35ca40 | 1 |
| expr_3 | ExprNode | (ram, 0x9947e0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35ca44 | 2 |
| expr_5 | ExprNode | (ram, 0x9947d8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35ca44 | 3 |
| expr_7 | ExprNode | (ram, 0x9947d0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x35ca48 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa50, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35ca48 | 5 |
| expr_11 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35ca48 | 6 |
| expr_13 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35ca48 | 7 |
| expr_15 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35ca48 | 8 |
| expr_17 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | call | 0x35ca5c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa50, 8), (const, 0x2, 4), (unique, 0x1000002... | — | — |
| stmt_20 | StmtNode | assignment | 0x35ca5c | 10 |
| expr_21 | ExprNode | (ram, 0x9947d0, 8) (register, 0x4000, 8), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35ca5c | 11 |
| expr_23 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35ca5c | 12 |
| expr_25 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35ca5c | 13 |
| expr_27 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35ca5c | 14 |
| expr_29 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x3578d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35ca6c | 15 |
| expr_31 | ExprNode | (ram, 0x9947d8, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x35ca74 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35ca74 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35ca74 | 18 |
| expr_37 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35ca74 | 19 |
| expr_39 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35ca74 | 20 |
| expr_41 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35ca74 | 21 |
| expr_43 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ca40 | (ram, 0x9947e8, 8) = copy((const, 0x0, 8)) | (ram, 0x9947e8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x35ca40 | (ram, 0x9947e0, 8) = copy((const, 0x0, 8)) | (ram, 0x9947e0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x35ca44 | (ram, 0x9947d8, 8) = copy((const, 0x0, 8)) | (ram, 0x9947d8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x35ca44 | (ram, 0x9947d0, 8) = copy((const, 0x0, 8)) | (ram, 0x9947d0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x35ca48 | (register, 0x4000, 8) = (ram, 0x32fa50, 8)((const, 0x1, 4), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x32fa50, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 5 | 0x35ca48 | (ram, 0x9947d0, 8) = indirect((ram, 0x9947d0, 8), (const, 0x1f, 4)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x35ca48 | (ram, 0x9947d8, 8) = indirect((ram, 0x9947d8, 8), (const, 0x1f, 4)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x35ca48 | (ram, 0x9947e0, 8) = indirect((ram, 0x9947e0, 8), (const, 0x1f, 4)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x35ca48 | (ram, 0x9947e8, 8) = indirect((ram, 0x9947e8, 8), (const, 0x1f, 4)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (const, 0x1f, 4) | inferred |
| 9 | 0x35ca5c | (register, 0x4000, 8) = (ram, 0x32fa50, 8)((const, 0x2, 4), (unique, 0x10000022, 8)) | (register, 0x4000, 8) | (ram, 0x32fa50, 8), (const, 0x2, 4), (unique, 0x10000022, 8) | inferred |
| 10 | 0x35ca5c | (ram, 0x9947d0, 8) = indirect((register, 0x4000, 8), (const, 0x27, 4)) | (ram, 0x9947d0, 8) | (register, 0x4000, 8), (const, 0x27, 4) | inferred |
| 11 | 0x35ca5c | (ram, 0x9947d8, 8) = indirect((ram, 0x9947d8, 8), (const, 0x27, 4)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (const, 0x27, 4) | inferred |
| 12 | 0x35ca5c | (ram, 0x9947e0, 8) = indirect((ram, 0x9947e0, 8), (const, 0x27, 4)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (const, 0x27, 4) | inferred |
| 13 | 0x35ca5c | (ram, 0x9947e8, 8) = indirect((ram, 0x9947e8, 8), (const, 0x27, 4)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (const, 0x27, 4) | inferred |
| 14 | 0x35ca5c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x3578d0, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x3578d0, 8) | inferred |
| 15 | 0x35ca6c | (ram, 0x9947d8, 8) = copy((register, 0x4000, 8)) | (ram, 0x9947d8, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x35ca74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x35ca74 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x35ca74 | (ram, 0x9947d0, 8) = copy((ram, 0x9947d0, 8)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8) | inferred |
| 19 | 0x35ca74 | (ram, 0x9947d8, 8) = copy((ram, 0x9947d8, 8)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8) | inferred |
| 20 | 0x35ca74 | (ram, 0x9947e0, 8) = copy((ram, 0x9947e0, 8)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8) | inferred |
| 21 | 0x35ca74 | (ram, 0x9947e8, 8) = copy((ram, 0x9947e8, 8)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35ca20\n0x35ca74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ca20 | 0x35ca74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35ca20\n0x35ca77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ca20 | 0x35ca77 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipes | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa50, 8) |
| call_arg | callee: (ram, 0x32fa50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinPipelinesCreate["_rpSkinPipelinesCreate"]
    _rpSkinPipelinesCreate_caller["_rpSkinPipelinesCreate"]
    _rpSkinPipelinesCreate_caller --> _rpSkinPipelinesCreate
    _rpSkinOpenGLPipelineCreate_callee["_rpSkinOpenGLPipelineCreate"]
    _rpSkinPipelinesCreate -->|"call"| _rpSkinOpenGLPipelineCreate_callee
    _rpSkinOpenGLPipelineCreate_callee["_rpSkinOpenGLPipelineCreate"]
    _rpSkinPipelinesCreate -->|"call"| _rpSkinOpenGLPipelineCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinPipelinesCreate` | `—` | `0x31ffd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x32fa50` | `0x35ca48` | No | Yes | _rpSkinOpenGLPipelineCreate |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x32fa50` | `0x35ca5c` | No | Yes | _rpSkinOpenGLPipelineCreate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941098` | — | — | DATA | No | Yes |
| `0x31ffdc` | _rpSkinPipelinesCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x867f80` | — | — | INDIRECTION | No | Yes |
| `0x88c940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpSkinPipelinesCreate | — | WRITE | Yes | Yes |
