# Function: `_rwOpenGLGetMaxSupportedTextureSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321680` |
| **Signature** | `RwInt32 _rwOpenGLGetMaxSupportedTextureSize(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321680` .. `0x32168f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321680
 * Signature: RwInt32 _rwOpenGLGetMaxSupportedTextureSize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLGetMaxSupportedTextureSize @ 0x342d7c | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwInt32 _rwOpenGLGetMaxSupportedTextureSize(void)

{
  RwInt32 RVar1;
  
  RVar1 = _rwOpenGLGetMaxSupportedTextureSize();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32168c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x342d7c, 8)` | Direct function call |
| 1 | `0x32168c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321680 | — |
| stmt_0 | StmtNode | call | 0x32168c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x342d7c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32168c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32168c | (register, 0x4000, 4) = (ram, 0x342d7c, 8)() | (register, 0x4000, 4) | (ram, 0x342d7c, 8) | inferred |
| 1 | 0x32168c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321680\n0x32168c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321680 | 0x32168c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321680\n0x32168f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321680 | 0x32168f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x342d7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetMaxSupportedTextureSize["_rwOpenGLGetMaxSupportedTextureSize"]
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> _rwOpenGLGetMaxSupportedTextureSize
    _rwOpenGLImageFindRasterFormat_caller["_rwOpenGLImageFindRasterFormat"]
    _rwOpenGLImageFindRasterFormat_caller --> _rwOpenGLGetMaxSupportedTextureSize
    _rwOpenGLGetMaxSupportedTextureSize_callee["_rwOpenGLGetMaxSupportedTextureSize"]
    _rwOpenGLGetMaxSupportedTextureSize -->|"call"| _rwOpenGLGetMaxSupportedTextureSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSystem` | `—` | `0x342f74` |
| `_rwOpenGLImageFindRasterFormat` | `—` | `0x33e7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLGetMaxSupportedTextureSize` | `—` | `0x342d7c` | `0x32168c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33e7f8` | _rwOpenGLImageFindRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e8d0` | _rwOpenGLImageFindRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34306c` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rwOpenGLGetMaxSupportedTextureSize | — | DATA | Yes | Yes |
