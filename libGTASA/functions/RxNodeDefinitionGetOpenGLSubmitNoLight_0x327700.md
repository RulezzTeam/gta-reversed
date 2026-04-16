# Function: `RxNodeDefinitionGetOpenGLSubmitNoLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327700` |
| **Signature** | `RxNodeDefinition * RxNodeDefinitionGetOpenGLSubmitNoLight(void)` |
| **Return Type** | `RxNodeDefinition *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327700` .. `0x32770f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327700
 * Signature: RxNodeDefinition * RxNodeDefinitionGetOpenGLSubmitNoLight(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxNodeDefinitionGetOpenGLSubmitNoLight @ 0x376b20 | (global)
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RxNodeDefinition * RxNodeDefinitionGetOpenGLSubmitNoLight(void)

{
  RxNodeDefinition *pRVar1;
  
  pRVar1 = RxNodeDefinitionGetOpenGLSubmitNoLight();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32770c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x376b20, 8)` | Direct function call |
| 1 | `0x32770c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxNodeDefinition * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327700 | — |
| stmt_0 | StmtNode | call | 0x32770c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x376b20, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32770c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32770c | (register, 0x4000, 8) = (ram, 0x376b20, 8)() | (register, 0x4000, 8) | (ram, 0x376b20, 8) | inferred |
| 1 | 0x32770c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327700\n0x32770c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327700 | 0x32770c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327700\n0x32770f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327700 | 0x32770f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x376b20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxNodeDefinitionGetOpenGLSubmitNoLight["RxNodeDefinitionGetOpenGLSubmitNoLight"]
    _rwIm3DCreatePlatformRenderPipelines_caller["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DCreatePlatformRenderPipelines_caller --> RxNodeDefinitionGetOpenGLSubmitNoLight
    RxNodeDefinitionGetOpenGLSubmitNoLight_callee["RxNodeDefinitionGetOpenGLSubmitNoLight"]
    RxNodeDefinitionGetOpenGLSubmitNoLight -->|"call"| RxNodeDefinitionGetOpenGLSubmitNoLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DCreatePlatformRenderPipelines` | `—` | `0x376990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxNodeDefinitionGetOpenGLSubmitNoLight` | `—` | `0x376b20` | `0x32770c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3769c8` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RxNodeDefinitionGetOpenGLSubmitNoLight | — | DATA | Yes | Yes |
