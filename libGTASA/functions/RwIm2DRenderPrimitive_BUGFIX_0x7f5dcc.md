# Function: `RwIm2DRenderPrimitive_BUGFIX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5dcc` |
| **Signature** | `RwBool RwIm2DRenderPrimitive_BUGFIX(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f5dcc` .. `0x7f5dcf` |

## Function Metadata

**Comment:**

handy.cpp:1539
DWARF DIE: 12cdad4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5dcc
 * Signature: RwBool RwIm2DRenderPrimitive_BUGFIX(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderPrimitive @ 0x37d6f4 | (global)
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* handy.cpp:1539
   DWARF DIE: 12cdad4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwIm2DRenderPrimitive_BUGFIX
                 (RwPrimitiveType primType,RwIm2DVertex *vertices,RwInt32 numVertices)

{
  RwBool RVar1;
  
  RVar1 = RwIm2DRenderPrimitive(primType,vertices,numVertices);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c28c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37d6f4, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c28c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c28c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vertices | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| primType | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |
| numVertices | (register, 0x4010, 4) | ? | — | 12 | 12 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 24 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vertices | RwIm2DVertex * | 1 |
| primType | RwPrimitiveType | 1 |
| numVertices | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| primType | RwPrimitiveType | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c280 | — |
| stmt_0 | StmtNode | call | 0x32c28c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37d6f4, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c28c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c28c | (register, 0x4000, 4) = (ram, 0x37d6f4, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x37d6f4, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c28c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c28c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c280\n0x7f5dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c280 | 0x7f5dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5dcc\n0x7f5dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5dcc | 0x7f5dcf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vertices | RwIm2DVertex * |
| parameter | primType | RwPrimitiveType |
| parameter | numVertices | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d6f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderPrimitive_BUGFIX["RwIm2DRenderPrimitive_BUGFIX"]
    RwIm2DRenderPrimitive_BUGFIX_caller["RwIm2DRenderPrimitive_BUGFIX"]
    RwIm2DRenderPrimitive_BUGFIX_caller --> RwIm2DRenderPrimitive_BUGFIX
    RwIm2DRenderPrimitive_callee["RwIm2DRenderPrimitive"]
    RwIm2DRenderPrimitive_BUGFIX -->|"call"| RwIm2DRenderPrimitive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderPrimitive` | `—` | `0x37d6f4` | `0x32c28c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e738` | — | — | DATA | No | Yes |
| `0x31ad1c` | RwIm2DRenderPrimitive_BUGFIX | — | COMPUTED_CALL | Yes | Yes |
| `0x8872a0` | — | — | INDIRECTION | No | Yes |
| `0x90e0a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32c280` | RwIm2DRenderPrimitive | RwIm2DRenderPrimitive_BUGFIX | — | UNCONDITIONAL_JUMP | No | Yes |
