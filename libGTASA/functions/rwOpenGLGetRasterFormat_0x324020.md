# Function: `_rwOpenGLGetRasterFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324020` |
| **Signature** | `RwBool _rwOpenGLGetRasterFormat(void * inOut, void * ras, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324020` .. `0x32402f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324020
 * Signature: RwBool _rwOpenGLGetRasterFormat(void * inOut, void * ras, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLGetRasterFormat @ 0x33fbd4 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwBool _rwOpenGLGetRasterFormat(void *inOut,void *ras,RwInt32 flags)

{
  RwBool RVar1;
  
  RVar1 = _rwOpenGLGetRasterFormat(inOut,ras,flags);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32402c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33fbd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32402c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32402c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| inOut | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ras | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inOut | void * | 1 |
| ras | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324020 | — |
| stmt_0 | StmtNode | call | 0x32402c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x33fbd4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32402c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32402c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32402c | (register, 0x4000, 4) = (ram, 0x33fbd4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x33fbd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32402c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32402c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324020\n0x32402c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324020 | 0x32402c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324020\n0x32402f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324020 | 0x32402f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inOut | void * |
| parameter | ras | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33fbd4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetRasterFormat["_rwOpenGLGetRasterFormat"]
    _rwOpenGLImageFindRasterFormat_caller["_rwOpenGLImageFindRasterFormat"]
    _rwOpenGLImageFindRasterFormat_caller --> _rwOpenGLGetRasterFormat
    _rwOpenGLGetRasterFormat_callee["_rwOpenGLGetRasterFormat"]
    _rwOpenGLGetRasterFormat -->|"call"| _rwOpenGLGetRasterFormat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLImageFindRasterFormat` | `—` | `0x33e7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLGetRasterFormat` | `—` | `0x33fbd4` | `0x32402c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33e7d4` | _rwOpenGLImageFindRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rwOpenGLGetRasterFormat | — | DATA | Yes | Yes |
