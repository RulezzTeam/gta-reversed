# Function: `RQCreateShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e760` |
| **Signature** | `RQShader * RQCreateShader(char * pSource, char * vSource, uint flags)` |
| **Return Type** | `RQShader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e760` .. `0x31e76f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e760
 * Signature: RQShader * RQCreateShader(char * pSource, char * vSource, uint flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQCreateShader @ 0x362a9c | (global)
 * TYPE: char * | char
 * TYPE: RQShader * | RQShader
 * TYPE: uint | uint
 */

RQShader * RQCreateShader(char *pSource,char *vSource,uint flags)

{
  RQShader *pRVar1;
  
  pRVar1 = RQCreateShader(pSource,vSource,flags);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e76c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x362a9c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e76c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSource | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| vSource | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSource | char * | 1 |
| vSource | char * | 1 |
| flags | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pSource | char * | (register, 0x4000, 8) |
| pRVar1 | RQShader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e760 | — |
| stmt_0 | StmtNode | call | 0x31e76c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x362a9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e76c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e76c | (register, 0x4000, 8) = (ram, 0x362a9c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x362a9c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e76c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e760\n0x31e76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e760 | 0x31e76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e760\n0x31e76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e760 | 0x31e76f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSource | char * |
| parameter | vSource | char * |
| parameter | flags | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x362a9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RQCreateShader["RQCreateShader"]
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> RQCreateShader
    EmuShader_caller["EmuShader"]
    EmuShader_caller --> RQCreateShader
    EmuShader_caller["EmuShader"]
    EmuShader_caller --> RQCreateShader
    Recompile_caller["Recompile"]
    Recompile_caller --> RQCreateShader
    RecompileShaders_caller["RecompileShaders"]
    RecompileShaders_caller --> RQCreateShader
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> RQCreateShader
    RQCreateShader_callee["RQCreateShader"]
    RQCreateShader -->|"call"| RQCreateShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `EmuShader` | `EmuShader` | `0x353eec` |
| `EmuShader` | `EmuShader` | `0x353e50` |
| `Recompile` | `EmuShader` | `0x353dd0` |
| `RecompileShaders` | `EmuShader` | `0x353d1c` |
| `emu_ShaderListCompile` | `—` | `0x354060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQCreateShader` | `—` | `0x362a9c` | `0x31e76c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35315c` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353d98` | EmuShader::RecompileShaders | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353e30` | EmuShader::Recompile | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353ec0` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353f2c` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3541a8` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RQCreateShader | — | DATA | Yes | Yes |
