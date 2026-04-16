# Function: `BuildSource`

> **Qualified Name:** `RQShader::BuildSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3251e0` |
| **Signature** | `bool BuildSource(uint flags, char * * pixelSource, char * * vertexSource)` |
| **Return Type** | `bool` |
| **Namespace** | `RQShader` |
| **Class** | `RQShader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3251e0` .. `0x3251ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3251e0
 * Qualified namespace: RQShader
 * Class / struct (namespace): RQShader
 * Signature: bool BuildSource(uint flags, char * * pixelSource, char * * vertexSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildSource @ 0x364c4c | RQShader
 * TYPE: uint | uint
 * TYPE: char * * | char
 * TYPE: bool | bool
 */

bool RQShader::BuildSource(uint flags,char **pixelSource,char **vertexSource)

{
  bool bVar1;
  
  bVar1 = BuildSource(flags,pixelSource,vertexSource);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3251ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x364c4c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3251ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3251ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pixelSource | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vertexSource | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | uint | 1 |
| pixelSource | char * * | 1 |
| vertexSource | char * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3251e0 | — |
| stmt_0 | StmtNode | call | 0x3251ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x364c4c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3251ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3251ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3251ec | (register, 0x4000, 1) = (ram, 0x364c4c, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x364c4c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3251ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3251ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251e0\n0x3251ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3251e0 | 0x3251ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251e0\n0x3251ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3251e0 | 0x3251ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | uint |
| parameter | pixelSource | char * * |
| parameter | vertexSource | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x364c4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BuildSource["BuildSource"]
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> BuildSource
    EmuShader_caller["EmuShader"]
    EmuShader_caller --> BuildSource
    Recompile_caller["Recompile"]
    Recompile_caller --> BuildSource
    RecompileShaders_caller["RecompileShaders"]
    RecompileShaders_caller --> BuildSource
    emu_ShaderGetCurSource_caller["emu_ShaderGetCurSource"]
    emu_ShaderGetCurSource_caller --> BuildSource
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> BuildSource
    BuildSource_callee["BuildSource"]
    BuildSource -->|"call"| BuildSource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `EmuShader` | `EmuShader` | `0x353e50` |
| `Recompile` | `EmuShader` | `0x353dd0` |
| `RecompileShaders` | `EmuShader` | `0x353d1c` |
| `emu_ShaderGetCurSource` | `—` | `0x353f54` |
| `emu_ShaderListCompile` | `—` | `0x354060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildSource` | `RQShader` | `0x364c4c` | `0x3251ec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353114` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353d58` | EmuShader::RecompileShaders | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353df0` | EmuShader::Recompile | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353e80` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353f88` | emu_ShaderGetCurSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354154` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RQShader::BuildSource | RQShader | DATA | Yes | Yes |

## Class Context: `RQShader`

```mermaid
classDiagram
    class RQShader {
        _func_int * * _vptr$RQShader
        BuildSource()
        BuildSource()
    }
    note "No inheritance relations found"
```

