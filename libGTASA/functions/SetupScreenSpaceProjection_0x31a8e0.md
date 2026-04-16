# Function: `SetupScreenSpaceProjection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a8e0` |
| **Signature** | `void SetupScreenSpaceProjection(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a8e0` .. `0x31a8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a8e0
 * Signature: void SetupScreenSpaceProjection(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupScreenSpaceProjection @ 0x33ec7c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupScreenSpaceProjection(void)

{
  SetupScreenSpaceProjection();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a8ec` | **CALL** | `` | `(ram, 0x33ec7c, 8)` | Direct function call |
| 1 | `0x31a8ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a8e0 | — |
| stmt_0 | StmtNode | call | 0x31a8ec | 0 |
| expr_1 | ExprNode | None (ram, 0x33ec7c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a8ec | (ram, 0x33ec7c, 8)() |  | (ram, 0x33ec7c, 8) | inferred |
| 1 | 0x31a8ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8e0\n0x31a8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a8e0 | 0x31a8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8e0\n0x31a8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a8e0 | 0x31a8ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33ec7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupScreenSpaceProjection["SetupScreenSpaceProjection"]
    OpenGLIm2DRenderIndexedPrimitive_caller["OpenGLIm2DRenderIndexedPrimitive"]
    OpenGLIm2DRenderIndexedPrimitive_caller --> SetupScreenSpaceProjection
    OpenGLIm2DRenderPrimitive_caller["OpenGLIm2DRenderPrimitive"]
    OpenGLIm2DRenderPrimitive_caller --> SetupScreenSpaceProjection
    SetupScreenSpaceProjection_callee["SetupScreenSpaceProjection"]
    SetupScreenSpaceProjection -->|"call"| SetupScreenSpaceProjection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenGLIm2DRenderIndexedPrimitive` | `—` | `0x33ea8c` |
| `OpenGLIm2DRenderPrimitive` | `—` | `0x33e9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupScreenSpaceProjection` | `—` | `0x33ec7c` | `0x31a8ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33e9dc` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eab4` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | SetupScreenSpaceProjection | — | DATA | Yes | Yes |
