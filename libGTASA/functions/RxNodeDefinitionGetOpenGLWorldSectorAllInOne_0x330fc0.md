# Function: `RxNodeDefinitionGetOpenGLWorldSectorAllInOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330fc0` |
| **Signature** | `RxNodeDefinition * RxNodeDefinitionGetOpenGLWorldSectorAllInOne(void)` |
| **Return Type** | `RxNodeDefinition *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330fc0` .. `0x330fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330fc0
 * Signature: RxNodeDefinition * RxNodeDefinitionGetOpenGLWorldSectorAllInOne(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxNodeDefinitionGetOpenGLWorldSectorAllInOne @ 0x3cbfb8 | (global)
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RxNodeDefinition * RxNodeDefinitionGetOpenGLWorldSectorAllInOne(void)

{
  RxNodeDefinition *pRVar1;
  
  pRVar1 = RxNodeDefinitionGetOpenGLWorldSectorAllInOne();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330fcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3cbfb8, 8)` | Direct function call |
| 1 | `0x330fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330fc0 | — |
| stmt_0 | StmtNode | call | 0x330fcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3cbfb8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330fcc | (register, 0x4000, 8) = (ram, 0x3cbfb8, 8)() | (register, 0x4000, 8) | (ram, 0x3cbfb8, 8) | inferred |
| 1 | 0x330fcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330fc0\n0x330fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330fc0 | 0x330fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330fc0\n0x330fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330fc0 | 0x330fcf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cbfb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxNodeDefinitionGetOpenGLWorldSectorAllInOne["RxNodeDefinitionGetOpenGLWorldSectorAllInOne"]
    _rpCreatePlatformWorldSectorPipelines_caller["_rpCreatePlatformWorldSectorPipelines"]
    _rpCreatePlatformWorldSectorPipelines_caller --> RxNodeDefinitionGetOpenGLWorldSectorAllInOne
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> RxNodeDefinitionGetOpenGLWorldSectorAllInOne
    RxNodeDefinitionGetOpenGLWorldSectorAllInOne_callee["RxNodeDefinitionGetOpenGLWorldSectorAllInOne"]
    RxNodeDefinitionGetOpenGLWorldSectorAllInOne -->|"call"| RxNodeDefinitionGetOpenGLWorldSectorAllInOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpCreatePlatformWorldSectorPipelines` | `—` | `0x3cdb54` |
| `_rpMatFXPipelinesCreate` | `—` | `0x3570b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxNodeDefinitionGetOpenGLWorldSectorAllInOne` | `—` | `0x3cbfb8` | `0x330fcc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3570f0` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35710c` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdb84` | _rpCreatePlatformWorldSectorPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RxNodeDefinitionGetOpenGLWorldSectorAllInOne | — | DATA | Yes | Yes |
