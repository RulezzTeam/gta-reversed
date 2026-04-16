# Function: `RwOpenGLGetStencilClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x341678` |
| **Signature** | `RwUInt32 RwOpenGLGetStencilClear(void)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x341678` .. `0x341687` |

## Function Metadata

**Comment:**

barstate.cpp:1157
DWARF DIE: 1d8c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x341678
 * Signature: RwUInt32 RwOpenGLGetStencilClear(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* barstate.cpp:1157
   DWARF DIE: 1d8c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 RwOpenGLGetStencilClear(void)

{
  return RenderState.stencilClearVal;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x341684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x341684` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x990198, 4)` | Direct copy/assignment of a value |
| 2 | `0x341684` | **COPY** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x341678 | — |
| stmt_0 | StmtNode | return | 0x341684 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x341684 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x990198, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x341684 | 2 |
| expr_5 | ExprNode | (ram, 0x990198, 4) (ram, 0x990198, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x341684 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x341684 | (register, 0x4000, 4) = copy((ram, 0x990198, 4)) | (register, 0x4000, 4) | (ram, 0x990198, 4) | inferred |
| 2 | 0x341684 | (ram, 0x990198, 4) = copy((ram, 0x990198, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x341678\n0x341684"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x341678 | 0x341684 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x341678\n0x341687"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x341678 | 0x341687 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866ff8` | — | — | INDIRECTION | No | Yes |
| `0x888988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | RwOpenGLGetStencilClear | — | DATA | Yes | Yes |
