# Function: `_rpMatFXStreamSizeTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3598a8` |
| **Signature** | `RwUInt32 _rpMatFXStreamSizeTexture(RwTexture * texture)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3598a8` .. `0x3598cb` |

## Function Metadata

**Comment:**

rpmatfx.cpp:829
DWARF DIE: 8056c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3598a8
 * Signature: RwUInt32 _rpMatFXStreamSizeTexture(RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureStreamGetSize @ 0x328e50 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* rpmatfx.cpp:829
   DWARF DIE: 8056c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 _rpMatFXStreamSizeTexture(RwTexture *texture)

{
  RwUInt32 RVar1;
  
                    /* Unresolved local var: RwUInt32 size@[DW_OP_constu: 4; DW_OP_stack_value] */
  if (texture != (RwTexture *)0x0) {
    RVar1 = RwTextureStreamGetSize(texture);
    return RVar1 + 0x10;
  }
  return 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3598a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3598a8` | **CBRANCH** | `` | `(ram, 0x3598c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3598b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328e50, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x3598b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x3598c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x3598c0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6 | `0x3598c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x3598c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 0 | 10 | 10 |
| RVar1 | (register, 0x4000, 4) | ? | — | 10 | 14 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3598a8 | — |
| block_1 | BlockNode | B1 | 0x3598c4 | — |
| block_2 | BlockNode | B2 | 0x3598ac | — |
| stmt_0 | StmtNode | assignment | 0x3598a8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3598a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3598c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3598b4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328e50, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3598b8 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | return | 0x3598c0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3598c0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | return | 0x3598c8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3598c8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3598a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3598a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3598c4, 1) |  | (ram, 0x3598c4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3598b4 | (register, 0x4000, 4) = (ram, 0x328e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328e50, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x3598b8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | exact |
| 4 | 0x3598c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x3598c0 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 6 | 0x3598c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x3598c8 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3598a8\n0x3598a8"]
    BB1["Block 1\n0x3598c4\n0x3598c8"]
    BB2["Block 2\n0x3598ac\n0x3598c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3598a8 | 0x3598a8 | 0 | 2 |
| 1 | 0x3598c4 | 0x3598c8 | 1 | 0 |
| 2 | 0x3598ac | 0x3598c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3598a8\n0x3598ab"]
    BB1["Block 1\n0x3598ac\n0x3598c3"]
    BB2["Block 2\n0x3598c4\n0x3598cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3598a8 | 0x3598ab | 1 |
| 1 | 0x3598ac | 0x3598c3 | 6 |
| 2 | 0x3598c4 | 0x3598cb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXStreamSizeTexture["_rpMatFXStreamSizeTexture"]
    _rpMatFXStreamSizeTexture_caller["_rpMatFXStreamSizeTexture"]
    _rpMatFXStreamSizeTexture_caller --> _rpMatFXStreamSizeTexture
    RwTextureStreamGetSize_callee["RwTextureStreamGetSize"]
    _rpMatFXStreamSizeTexture -->|"call"| RwTextureStreamGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXStreamSizeTexture` | `—` | `0x32c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureStreamGetSize` | `—` | `0x328e50` | `0x3598b4` | No | Yes | RwTextureStreamGetSize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947530` | — | — | DATA | No | Yes |
| `0x32c90c` | _rpMatFXStreamSizeTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x867d28` | — | — | INDIRECTION | No | Yes |
| `0x88c068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3598c4` | _rpMatFXStreamSizeTexture | _rpMatFXStreamSizeTexture | — | CONDITIONAL_JUMP | No | Yes |
