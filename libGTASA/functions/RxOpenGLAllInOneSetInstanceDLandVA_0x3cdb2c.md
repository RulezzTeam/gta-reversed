# Function: `RxOpenGLAllInOneSetInstanceDLandVA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdb2c` |
| **Signature** | `void RxOpenGLAllInOneSetInstanceDLandVA(RxPipelineNode * node, RwBool instanceDLandVA)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3cdb2c` .. `0x3cdb37` |

## Function Metadata

**Comment:**

openglpipe.cpp:998
DWARF DIE: 1e8cd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdb2c
 * Signature: void RxOpenGLAllInOneSetInstanceDLandVA(RxPipelineNode * node, RwBool instanceDLandVA)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* openglpipe.cpp:998
   DWARF DIE: 1e8cd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RxOpenGLAllInOneSetInstanceDLandVA(RxPipelineNode *node,RwBool instanceDLandVA)

{
                    /* Unresolved local var: _rxOpenGLAllInOnePrivateData * privateData@[???] */
  *(RwBool *)node->privateData = instanceDLandVA;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdb2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3cdb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cdb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x3cdb30` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x3cdb34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 10 | 10 | 0 |
| instanceDLandVA | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdb2c | — |
| stmt_0 | StmtNode | load | 0x3cdb2c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cdb2c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x3cdb30 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cdb30 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | return | 0x3cdb34 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdb2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3cdb2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3cdb30 | *((unique, 0x10000008, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x4008, 4) | exact |
| 3 | 0x3cdb30 | (unique, 0x10000008, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x3cdb34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdb2c\n0x3cdb34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdb2c | 0x3cdb34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdb2c\n0x3cdb37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdb2c | 0x3cdb37 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxOpenGLAllInOneSetInstanceDLandVA["RxOpenGLAllInOneSetInstanceDLandVA"]
    RxOpenGLAllInOneSetInstanceDLandVA_caller["RxOpenGLAllInOneSetInstanceDLandVA"]
    RxOpenGLAllInOneSetInstanceDLandVA_caller --> RxOpenGLAllInOneSetInstanceDLandVA
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxOpenGLAllInOneSetInstanceDLandVA` | `—` | `0x320950` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941558` | — | — | DATA | No | Yes |
| `0x32095c` | RxOpenGLAllInOneSetInstanceDLandVA | — | COMPUTED_CALL | Yes | Yes |
| `0x86b820` | — | — | INDIRECTION | No | Yes |
| `0x89aad0` | — | — | DATA | No | Yes |
