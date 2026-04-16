# Function: `_rwOpenGLGetEngineZBufferDepth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3431bc` |
| **Signature** | `RwInt32 _rwOpenGLGetEngineZBufferDepth(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3431bc` .. `0x3431c3` |

## Function Metadata

**Comment:**

bawines2.cpp:432
DWARF DIE: 26f32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3431bc
 * Signature: RwInt32 _rwOpenGLGetEngineZBufferDepth(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bawines2.cpp:432
   DWARF DIE: 26f32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rwOpenGLGetEngineZBufferDepth(void)

{
  return 0x10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3431c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x3431c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3431bc | — |
| stmt_0 | StmtNode | return | 0x3431c0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3431c0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3431c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3431c0 | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3431bc\n0x3431c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3431bc | 0x3431c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3431bc\n0x3431c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3431bc | 0x3431c3 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetEngineZBufferDepth["_rwOpenGLGetEngineZBufferDepth"]
    _rwOpenGLGetEngineZBufferDepth_caller["_rwOpenGLGetEngineZBufferDepth"]
    _rwOpenGLGetEngineZBufferDepth_caller --> _rwOpenGLGetEngineZBufferDepth
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLGetEngineZBufferDepth` | `—` | `0x320f50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941858` | — | — | DATA | No | Yes |
| `0x320f5c` | _rwOpenGLGetEngineZBufferDepth | — | COMPUTED_CALL | Yes | Yes |
| `0x8670c0` | — | — | INDIRECTION | No | Yes |
| `0x888c58` | — | — | DATA | No | Yes |
