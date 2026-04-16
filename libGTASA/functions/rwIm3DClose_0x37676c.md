# Function: `_rwIm3DClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37676c` |
| **Signature** | `void * _rwIm3DClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x37676c` .. `0x3767d7` |

## Function Metadata

**Comment:**

baim3d.cpp:1233
DWARF DIE: f8406
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37676c
 * Signature: void * _rwIm3DClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwIm3DDestroyPlatformRenderPipelines @ 0x323b60 | (global)
 * CALLEE: _rwIm3DDestroyPlatformTransformPipeline @ 0x32f2e0 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baim3d.cpp:1233
   DWARF DIE: f8406
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwIm3DClose(void *instance,RwInt32 offset,RwInt32 size)

{
  _rwIm3DDestroyPlatformRenderPipelines
            ((rwIm3DRenderPipelines *)
             ((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x40));
  _rwIm3DDestroyPlatformTransformPipeline
            ((RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x38));
  _rwIm3DModule.numInstances = _rwIm3DModule.numInstances + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376794` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37679c` | **INT_ADD** | `(unique, 0x1000002e, 8)` | `(unique, 0x10000026, 8), (unique, 0x10000016, 8)` | Integer addition |
| 2 | `0x37679c` | **INT_ADD** | `(unique, 0x10000016, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 3 | `0x37679c` | **CAST** | `(unique, 0x10000026, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37679c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 5 | `0x3767a0` | **CALL** | `` | `(ram, 0x323b60, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x3767a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3767a0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3767a0` | **INDIRECT** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3767a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3767b0` | **INT_ADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (unique, 0x1000001e, 8)` | Integer addition |
| 11 | `0x3767b0` | **INT_ADD** | `(unique, 0x1000001e, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 12 | `0x3767b0` | **CAST** | `(unique, 0x10000036, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x3767b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 14 | `0x3767b4` | **CALL** | `` | `(ram, 0x32f2e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x3767b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3767b4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3767b4` | **INDIRECT** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3767bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x3767c8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a76c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x3767cc` | **COPY** | `(ram, 0x99a76c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 21 | `0x3767d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x3767d4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 23 | `0x3767d4` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 24 | `0x3767d4` | **COPY** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 74 | 74 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37676c | — |
| stmt_0 | StmtNode | assignment | 0x376794 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37679c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x10000026, 8), (unique, 0x10000016, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37679c | 2 |
| expr_5 | ExprNode | (unique, 0x10000016, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37679c | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37679c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3767a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x323b60, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3767a0 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3767a0 | 7 |
| expr_15 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3767a0 | 8 |
| expr_17 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3767a8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3767b0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3767b0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3767b0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000036, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3767b0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3767b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f2e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3767b4 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3767b4 | 16 |
| expr_33 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3767b4 | 17 |
| expr_35 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3767bc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3767c8 | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a76c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3767cc | 20 |
| expr_41 | ExprNode | (ram, 0x99a76c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | return | 0x3767d4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3767d4 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3767d4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3767d4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376794 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 1 | 0x37679c | (unique, 0x1000002e, 8) = (unique, 0x10000026, 8) + (unique, 0x10000016, 8) | (unique, 0x1000002e, 8) | (unique, 0x10000026, 8), (unique, 0x10000016, 8) | exact |
| 2 | 0x37679c | (unique, 0x10000016, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x10000016, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 3 | 0x37679c | (unique, 0x10000026, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000026, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37679c | (unique, 0x23700, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002e, 8) | inferred |
| 5 | 0x3767a0 | (ram, 0x323b60, 8)((unique, 0x23700, 8)) |  | (ram, 0x323b60, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x3767a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 7 | 0x3767a0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x31, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x31, 4) | inferred |
| 8 | 0x3767a0 | (ram, 0x99a76c, 4) = indirect((ram, 0x99a76c, 4), (const, 0x31, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4), (const, 0x31, 4) | inferred |
| 9 | 0x3767a8 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 10 | 0x3767b0 | (unique, 0x1000003e, 8) = (unique, 0x10000036, 8) + (unique, 0x1000001e, 8) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (unique, 0x1000001e, 8) | exact |
| 11 | 0x3767b0 | (unique, 0x1000001e, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x1000001e, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 12 | 0x3767b0 | (unique, 0x10000036, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000036, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x3767b0 | (unique, 0x23700, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003e, 8) | inferred |
| 14 | 0x3767b4 | (ram, 0x32f2e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f2e0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x3767b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 16 | 0x3767b4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x46, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x46, 4) | inferred |
| 17 | 0x3767b4 | (ram, 0x99a76c, 4) = indirect((ram, 0x99a76c, 4), (const, 0x46, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4), (const, 0x46, 4) | inferred |
| 18 | 0x3767bc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3767c8 | (unique, 0x78c00, 4) = (ram, 0x99a76c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a76c, 4), (const, 0xffffffff, 4) | exact |
| 20 | 0x3767cc | (ram, 0x99a76c, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a76c, 4) | (unique, 0x78c00, 4) | inferred |
| 21 | 0x3767d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3767d4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x3767d4 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 24 | 0x3767d4 | (ram, 0x99a76c, 4) = copy((ram, 0x99a76c, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37676c\n0x3767d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37676c | 0x3767d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37676c\n0x3767d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37676c | 0x3767d7 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b60, 8) |
| call_arg | callee: (ram, 0x32f2e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwIm3DClose["_rwIm3DClose"]
    _rwIm3DDestroyPlatformRenderPipelines_callee["_rwIm3DDestroyPlatformRenderPipelines"]
    _rwIm3DClose -->|"call"| _rwIm3DDestroyPlatformRenderPipelines_callee
    _rwIm3DDestroyPlatformTransformPipeline_callee["_rwIm3DDestroyPlatformTransformPipeline"]
    _rwIm3DClose -->|"call"| _rwIm3DDestroyPlatformTransformPipeline_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwIm3DDestroyPlatformRenderPipelines` | `—` | `0x323b60` | `0x3767a0` | No | Yes | _rwIm3DDestroyPlatformRenderPipelines |
| `_rwIm3DDestroyPlatformTransformPipeline` | `—` | `0x32f2e0` | `0x3767b4` | No | Yes | _rwIm3DDestroyPlatformTransformPipeline |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a4b8` | — | — | DATA | No | Yes |
| `0x868f28` | — | — | INDIRECTION | No | Yes |
| `0x8906a0` | — | — | DATA | No | Yes |
| `0x36f410` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwIm3DClose | — | WRITE | Yes | Yes |
