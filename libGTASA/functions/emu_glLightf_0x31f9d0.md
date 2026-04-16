# Function: `emu_glLightf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f9d0` |
| **Signature** | `void emu_glLightf(GLenum light, GLenum pname, GLfloat param)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f9d0` .. `0x31f9df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f9d0
 * Signature: void emu_glLightf(GLenum light, GLenum pname, GLfloat param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glLightf @ 0x34d09c | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

void emu_glLightf(GLenum light,GLenum pname,GLfloat param)

{
  emu_glLightf(light,pname,param);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f9dc` | **CALL** | `` | `(ram, 0x34d09c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31f9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pname | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| param | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | typedef GLenum uint | 1 |
| pname | typedef GLenum uint | 1 |
| param | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f9d0 | — |
| stmt_0 | StmtNode | call | 0x31f9dc | 0 |
| expr_1 | ExprNode | None (ram, 0x34d09c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f9dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f9dc | (ram, 0x34d09c, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x5000, 4)) |  | (ram, 0x34d09c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31f9dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f9d0\n0x31f9dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f9d0 | 0x31f9dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f9d0\n0x31f9df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f9d0 | 0x31f9df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | typedef GLenum uint |
| parameter | pname | typedef GLenum uint |
| parameter | param | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d09c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glLightf["emu_glLightf"]
    _rwOpenGLLightsGlobalLightsEnable_caller["_rwOpenGLLightsGlobalLightsEnable"]
    _rwOpenGLLightsGlobalLightsEnable_caller --> emu_glLightf
    _rwOpenGLLightsLocalLightEnable_caller["_rwOpenGLLightsLocalLightEnable"]
    _rwOpenGLLightsLocalLightEnable_caller --> emu_glLightf
    emu_glLightf_callee["emu_glLightf"]
    emu_glLightf -->|"call"| emu_glLightf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsGlobalLightsEnable` | `—` | `0x3cc8d8` |
| `_rwOpenGLLightsLocalLightEnable` | `—` | `0x3ccc48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glLightf` | `—` | `0x34d09c` | `0x31f9dc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cca70` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cccfc` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccd0c` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccd1c` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccdd8` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cce2c` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cce3c` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | emu_glLightf | — | DATA | Yes | Yes |
