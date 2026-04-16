# Function: `emu_GetCameraPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fbb0` |
| **Signature** | `GLfloat * emu_GetCameraPosition(void)` |
| **Return Type** | `GLfloat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fbb0` .. `0x32fbbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fbb0
 * Signature: GLfloat * emu_GetCameraPosition(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_GetCameraPosition @ 0x352bcc | (global)
 * TYPE: GLfloat * | GLfloat
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GLfloat * emu_GetCameraPosition(void)

{
  GLfloat *pGVar1;
  
  pGVar1 = emu_GetCameraPosition();
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fbbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x352bcc, 8)` | Direct function call |
| 1 | `0x32fbbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GLfloat * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fbb0 | — |
| stmt_0 | StmtNode | call | 0x32fbbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x352bcc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fbbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fbbc | (register, 0x4000, 8) = (ram, 0x352bcc, 8)() | (register, 0x4000, 8) | (ram, 0x352bcc, 8) | inferred |
| 1 | 0x32fbbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fbb0\n0x32fbbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fbb0 | 0x32fbbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fbb0\n0x32fbbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fbb0 | 0x32fbbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352bcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_GetCameraPosition["emu_GetCameraPosition"]
    Select_caller["Select"]
    Select_caller --> emu_GetCameraPosition
    emu_GetCameraPosition_callee["emu_GetCameraPosition"]
    emu_GetCameraPosition -->|"call"| emu_GetCameraPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_GetCameraPosition` | `—` | `0x352bcc` | `0x32fbbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3537fc` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | emu_GetCameraPosition | — | DATA | Yes | Yes |
