# Function: `_rwOpenGLGetEngineWindowHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3207e0` |
| **Signature** | `RwInt32 _rwOpenGLGetEngineWindowHeight(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3207e0` .. `0x3207ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3207e0
 * Signature: RwInt32 _rwOpenGLGetEngineWindowHeight(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLGetEngineWindowHeight @ 0x3431b8 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwInt32 _rwOpenGLGetEngineWindowHeight(void)

{
  RwInt32 RVar1;
  
  RVar1 = _rwOpenGLGetEngineWindowHeight();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3207ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3431b8, 8)` | Direct function call |
| 1 | `0x3207ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3207e0 | — |
| stmt_0 | StmtNode | call | 0x3207ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3431b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3207ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3207ec | (register, 0x4000, 4) = (ram, 0x3431b8, 8)() | (register, 0x4000, 4) | (ram, 0x3431b8, 8) | inferred |
| 1 | 0x3207ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3207e0\n0x3207ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3207e0 | 0x3207ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3207e0\n0x3207ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3207e0 | 0x3207ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3431b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetEngineWindowHeight["_rwOpenGLGetEngineWindowHeight"]
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> _rwOpenGLGetEngineWindowHeight
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> _rwOpenGLGetEngineWindowHeight
    _rwOpenGLRasterUnlock_caller["_rwOpenGLRasterUnlock"]
    _rwOpenGLRasterUnlock_caller --> _rwOpenGLGetEngineWindowHeight
    _rwOpenGLGetEngineWindowHeight_callee["_rwOpenGLGetEngineWindowHeight"]
    _rwOpenGLGetEngineWindowHeight -->|"call"| _rwOpenGLGetEngineWindowHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |
| `_rwOpenGLCameraClear` | `—` | `0x33f03c` |
| `_rwOpenGLRasterUnlock` | `—` | `0x33f6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLGetEngineWindowHeight` | `—` | `0x3431b8` | `0x3207ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f178` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f724` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3425dc` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rwOpenGLGetEngineWindowHeight | — | DATA | Yes | Yes |
