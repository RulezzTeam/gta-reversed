# Function: `GetMobileEffectSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d9e0` |
| **Signature** | `int GetMobileEffectSetting(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d9e0` .. `0x32d9ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d9e0
 * Signature: int GetMobileEffectSetting(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMobileEffectSetting @ 0x80ad80 | (global)
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GetMobileEffectSetting(void)

{
  int iVar1;
  
  iVar1 = GetMobileEffectSetting();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d9ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x80ad80, 8)` | Direct function call |
| 1 | `0x32d9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d9e0 | — |
| stmt_0 | StmtNode | call | 0x32d9ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x80ad80, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d9ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d9ec | (register, 0x4000, 4) = (ram, 0x80ad80, 8)() | (register, 0x4000, 4) | (ram, 0x80ad80, 8) | inferred |
| 1 | 0x32d9ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d9e0\n0x32d9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d9e0 | 0x32d9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d9e0\n0x32d9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d9e0 | 0x32d9ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80ad80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMobileEffectSetting["GetMobileEffectSetting"]
    emu_LightingSetBackLight_caller["emu_LightingSetBackLight"]
    emu_LightingSetBackLight_caller --> GetMobileEffectSetting
    BuildVertexSource_caller["BuildVertexSource"]
    BuildVertexSource_caller --> GetMobileEffectSetting
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> GetMobileEffectSetting
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> GetMobileEffectSetting
    ReevaluateLightingFlags_caller["ReevaluateLightingFlags"]
    ReevaluateLightingFlags_caller --> GetMobileEffectSetting
    GetMobileEffectSetting_callee["GetMobileEffectSetting"]
    GetMobileEffectSetting -->|"call"| GetMobileEffectSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_LightingSetBackLight` | `—` | `0x34d7a0` |
| `BuildVertexSource` | `—` | `0x363dbc` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `HandleTextureEnhancements` | `—` | `0x341688` |
| `ReevaluateLightingFlags` | `EmuShader` | `0x3531c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMobileEffectSetting` | `—` | `0x80ad80` | `0x32d9ec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34185c` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34d7b0` | emu_LightingSetBackLight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3532d0` | EmuShader::ReevaluateLightingFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357290` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363f6c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3649d4` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | GetMobileEffectSetting | — | DATA | Yes | Yes |
