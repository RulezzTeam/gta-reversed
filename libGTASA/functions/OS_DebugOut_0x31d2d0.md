# Function: `OS_DebugOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d2d0` |
| **Signature** | `void OS_DebugOut(char * str)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d2d0` .. `0x31d2df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d2d0
 * Signature: void OS_DebugOut(char * str)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_DebugOut @ 0x41b418 | (global)
 * TYPE: char * | char
 */

void OS_DebugOut(char *str)

{
  OS_DebugOut(str);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d2dc` | **CALL** | `` | `(ram, 0x41b418, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d2dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| str | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| str | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d2d0 | — |
| stmt_0 | StmtNode | call | 0x31d2dc | 0 |
| expr_1 | ExprNode | None (ram, 0x41b418, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d2dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d2dc | (ram, 0x41b418, 8)((register, 0x4000, 8)) |  | (ram, 0x41b418, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d2dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d2d0\n0x31d2dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d2d0 | 0x31d2dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d2d0\n0x31d2df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d2d0 | 0x31d2df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b418, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_DebugOut["OS_DebugOut"]
    CheckCompile_caller["CheckCompile"]
    CheckCompile_caller --> OS_DebugOut
    OutputShaderCode_caller["OutputShaderCode"]
    OutputShaderCode_caller --> OS_DebugOut
    Build_caller["Build"]
    Build_caller --> OS_DebugOut
    OS_DebugOut_callee["OS_DebugOut"]
    OS_DebugOut -->|"call"| OS_DebugOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCompile` | `ES2Shader` | `0x3616a0` |
| `OutputShaderCode` | `—` | `0x36159c` |
| `Build` | `ES2Shader` | `0x361c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_DebugOut` | `—` | `0x41b418` | `0x31d2dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361628` | OutputShaderCode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36178c` | ES2Shader::CheckCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36208c` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362124` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | OS_DebugOut | — | DATA | Yes | Yes |
