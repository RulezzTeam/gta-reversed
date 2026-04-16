# Function: `InitShaderCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32be80` |
| **Signature** | `void InitShaderCache(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32be80` .. `0x32be8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32be80
 * Signature: void InitShaderCache(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitShaderCache @ 0x3547f8 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InitShaderCache(void)

{
  InitShaderCache();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32be8c` | **CALL** | `` | `(ram, 0x3547f8, 8)` | Direct function call |
| 1 | `0x32be8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32be80 | — |
| stmt_0 | StmtNode | call | 0x32be8c | 0 |
| expr_1 | ExprNode | None (ram, 0x3547f8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32be8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32be8c | (ram, 0x3547f8, 8)() |  | (ram, 0x3547f8, 8) | inferred |
| 1 | 0x32be8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be80\n0x32be8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32be80 | 0x32be8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be80\n0x32be8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32be80 | 0x32be8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3547f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitShaderCache["InitShaderCache"]
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> InitShaderCache
    InitializeShaderCloset_caller["InitializeShaderCloset"]
    InitializeShaderCloset_caller --> InitShaderCache
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> InitShaderCache
    InitShaderCache_callee["InitShaderCache"]
    InitShaderCache -->|"call"| InitShaderCache_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `InitializeShaderCloset` | `—` | `0x352d20` |
| `emu_ShaderListCompile` | `—` | `0x354060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitShaderCache` | `—` | `0x3547f8` | `0x32be8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x352eb0` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3540c4` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x352d5c` | InitializeShaderCloset | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | InitShaderCache | — | DATA | Yes | Yes |
