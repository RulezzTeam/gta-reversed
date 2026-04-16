# Function: `emu_GetEnvMapCoefficient`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a470` |
| **Signature** | `GLfloat emu_GetEnvMapCoefficient(void)` |
| **Return Type** | `typedef GLfloat float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a470` .. `0x31a47f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a470
 * Signature: GLfloat emu_GetEnvMapCoefficient(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_GetEnvMapCoefficient @ 0x352a40 | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GLfloat emu_GetEnvMapCoefficient(void)

{
  GLfloat GVar1;
  
  GVar1 = emu_GetEnvMapCoefficient();
  return GVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a47c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x352a40, 8)` | Direct function call |
| 1 | `0x31a47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| GVar1 | typedef GLfloat float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a470 | — |
| stmt_0 | StmtNode | call | 0x31a47c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x352a40, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a47c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a47c | (register, 0x5000, 4) = (ram, 0x352a40, 8)() | (register, 0x5000, 4) | (ram, 0x352a40, 8) | inferred |
| 1 | 0x31a47c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a470\n0x31a47c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a470 | 0x31a47c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a470\n0x31a47f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a470 | 0x31a47f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352a40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    emu_GetEnvMapCoefficient["emu_GetEnvMapCoefficient"]
    Select_caller["Select"]
    Select_caller --> emu_GetEnvMapCoefficient
    emu_GetEnvMapCoefficient_callee["emu_GetEnvMapCoefficient"]
    emu_GetEnvMapCoefficient -->|"call"| emu_GetEnvMapCoefficient_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_GetEnvMapCoefficient` | `—` | `0x352a40` | `0x31a47c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353674` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | emu_GetEnvMapCoefficient | — | DATA | Yes | Yes |
