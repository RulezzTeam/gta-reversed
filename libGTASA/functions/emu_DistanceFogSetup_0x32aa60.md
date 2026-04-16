# Function: `emu_DistanceFogSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aa60` |
| **Signature** | `void emu_DistanceFogSetup(GLfloat minDistance, GLfloat maxDistance, GLfloat red, GLfloat green, GLfloat blue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aa60` .. `0x32aa6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aa60
 * Signature: void emu_DistanceFogSetup(GLfloat minDistance, GLfloat maxDistance, GLfloat red, GLfloat green, GLfloat blue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_DistanceFogSetup @ 0x352bf8 | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

void emu_DistanceFogSetup
               (GLfloat minDistance,GLfloat maxDistance,GLfloat red,GLfloat green,GLfloat blue)

{
  emu_DistanceFogSetup(minDistance,maxDistance,red,green,blue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aa6c` | **CALL** | `` | `(ram, 0x352bf8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32aa6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| maxDistance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| red | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| green | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| blue | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| minDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxDistance | typedef GLfloat float | 1 |
| red | typedef GLfloat float | 1 |
| green | typedef GLfloat float | 1 |
| blue | typedef GLfloat float | 1 |
| minDistance | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aa60 | — |
| stmt_0 | StmtNode | call | 0x32aa6c | 0 |
| expr_1 | ExprNode | None (ram, 0x352bf8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32aa6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aa6c | (ram, 0x352bf8, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4)) |  | (ram, 0x352bf8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32aa6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa60\n0x32aa6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aa60 | 0x32aa6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa60\n0x32aa6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aa60 | 0x32aa6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxDistance | typedef GLfloat float |
| parameter | red | typedef GLfloat float |
| parameter | green | typedef GLfloat float |
| parameter | blue | typedef GLfloat float |
| parameter | minDistance | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352bf8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_DistanceFogSetup["emu_DistanceFogSetup"]
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> emu_DistanceFogSetup
    emu_DistanceFogSetup_callee["emu_DistanceFogSetup"]
    emu_DistanceFogSetup -->|"call"| emu_DistanceFogSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_DistanceFogSetup` | `—` | `0x352bf8` | `0x32aa6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340b3c` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_DistanceFogSetup | — | DATA | Yes | Yes |
