# Function: `RegisterShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322e10` |
| **Signature** | `void RegisterShader(uint flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322e10` .. `0x322e1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322e10
 * Signature: void RegisterShader(uint flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterShader @ 0x354980 | (global)
 * TYPE: uint | uint
 */

void RegisterShader(uint flags)

{
  RegisterShader(flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322e1c` | **CALL** | `` | `(ram, 0x354980, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x322e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322e10 | — |
| stmt_0 | StmtNode | call | 0x322e1c | 0 |
| expr_1 | ExprNode | None (ram, 0x354980, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x322e1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322e1c | (ram, 0x354980, 8)((register, 0x4000, 4)) |  | (ram, 0x354980, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x322e1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322e10\n0x322e1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322e10 | 0x322e1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322e10\n0x322e1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322e10 | 0x322e1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x354980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterShader["RegisterShader"]
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> RegisterShader
    EmuShader_caller["EmuShader"]
    EmuShader_caller --> RegisterShader
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> RegisterShader
    RegisterShader_callee["RegisterShader"]
    RegisterShader -->|"call"| RegisterShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `EmuShader` | `EmuShader` | `0x353e50` |
| `emu_ShaderListCompile` | `—` | `0x354060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterShader` | `—` | `0x354980` | `0x322e1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353170` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353ed4` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3541b8` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RegisterShader | — | DATA | Yes | Yes |
