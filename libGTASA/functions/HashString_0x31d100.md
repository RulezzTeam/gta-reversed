# Function: `HashString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d100` |
| **Signature** | `uint HashString(char * name)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d100` .. `0x31d10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d100
 * Signature: uint HashString(char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HashString @ 0x382e88 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 */

uint HashString(char *name)

{
  uint uVar1;
  
  uVar1 = HashString(name);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d10c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x382e88, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d10c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d10c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d100 | — |
| stmt_0 | StmtNode | call | 0x31d10c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x382e88, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d10c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d10c | (register, 0x4000, 4) = (ram, 0x382e88, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x382e88, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d10c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d10c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d100\n0x31d10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d100 | 0x31d10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d100\n0x31d10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d100 | 0x31d10f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x382e88, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HashString["HashString"]
    GetTexture_caller["GetTexture"]
    GetTexture_caller --> HashString
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> HashString
    ListOverrun_caller["ListOverrun"]
    ListOverrun_caller --> HashString
    GetEntry_caller["GetEntry"]
    GetEntry_caller --> HashString
    EmuShader_caller["EmuShader"]
    EmuShader_caller --> HashString
    Recompile_caller["Recompile"]
    Recompile_caller --> HashString
    GetCompiledShaderWithCode_caller["GetCompiledShaderWithCode"]
    GetCompiledShaderWithCode_caller --> HashString
    RecompileShaders_caller["RecompileShaders"]
    RecompileShaders_caller --> HashString
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> HashString
    Build_caller["Build"]
    Build_caller --> HashString
    HashString_callee["HashString"]
    HashString -->|"call"| HashString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTexture` | `TextureDatabaseRuntime` | `0x386718` |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `ListOverrun` | `TextureDatabaseRuntime` | `0x387b8c` |
| `GetEntry` | `TextureDatabaseRuntime` | `0x385630` |
| `EmuShader` | `EmuShader` | `0x353e50` |
| `Recompile` | `EmuShader` | `0x353dd0` |
| `GetCompiledShaderWithCode` | `—` | `0x361548` |
| `RecompileShaders` | `EmuShader` | `0x353d1c` |
| `emu_ShaderListCompile` | `—` | `0x354060` |
| `Build` | `ES2Shader` | `0x361c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HashString` | `—` | `0x382e88` | `0x31d10c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35311c` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35312c` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353d60` | EmuShader::RecompileShaders | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353d6c` | EmuShader::RecompileShaders | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353df8` | EmuShader::Recompile | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353e04` | EmuShader::Recompile | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353e88` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353e94` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35415c` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35416c` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361558` | GetCompiledShaderWithCode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361ca8` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361d58` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361dec` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361e9c` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385648` | TextureDatabaseRuntime::GetEntry | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3856cc` | TextureDatabaseRuntime::GetEntry | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38677c` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3867f0` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386890` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3868fc` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387c0c` | TextureDatabaseRuntime::ListOverrun | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | HashString | — | DATA | Yes | Yes |
