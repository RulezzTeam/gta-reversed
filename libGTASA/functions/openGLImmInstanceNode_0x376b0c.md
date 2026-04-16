# Function: `openGLImmInstanceNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376b0c` |
| **Signature** | `RwBool openGLImmInstanceNode(RxPipelineNodeInstance * self, RxPipelineNodeParam * params)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x376b0c` .. `0x376b1f` |

## Function Metadata

**Comment:**

nodeOpenGLSubmitNoLight.cpp:191
DWARF DIE: fe824
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376b0c
 * Signature: RwBool openGLImmInstanceNode(RxPipelineNodeInstance * self, RxPipelineNodeParam * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipelineNodeInstance * | RxPipelineNodeInstance
 * TYPE: RxPipelineNodeParam * | RxPipelineNodeParam
 */

/* nodeOpenGLSubmitNoLight.cpp:191
   DWARF DIE: fe824
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool openGLImmInstanceNode(RxPipelineNodeInstance *self,RxPipelineNodeParam *params)

{
  openGLImmPool = params->dataParam;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x376b0c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x376b18` | **COPY** | `(ram, 0x99a780, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3 | `0x376b1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x376b1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x376b1c` | **COPY** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| self | (register, 0x4000, 8) | ? | — | — | — | — |
| params | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| self | RxPipelineNodeInstance * | 1 |
| params | RxPipelineNodeParam * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376b0c | — |
| stmt_0 | StmtNode | load | 0x376b0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x376b0c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x376b18 | 2 |
| expr_5 | ExprNode | (ram, 0x99a780, 8) (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | return | 0x376b1c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x376b1c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x376b1c | 5 |
| expr_11 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x376b0c | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x376b18 | (ram, 0x99a780, 8) = copy((register, 0x4040, 8)) | (ram, 0x99a780, 8) | (register, 0x4040, 8) | inferred |
| 3 | 0x376b1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x376b1c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x376b1c | (ram, 0x99a780, 8) = copy((ram, 0x99a780, 8)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376b0c\n0x376b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376b0c | 0x376b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376b0c\n0x376b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376b0c | 0x376b1f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | self | RxPipelineNodeInstance * |
| parameter | params | RxPipelineNodeParam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95a718` | — | — | DATA | No | Yes |
| `0x868f80` | — | — | INDIRECTION | No | Yes |
| `0x8907f0` | — | — | DATA | No | Yes |
