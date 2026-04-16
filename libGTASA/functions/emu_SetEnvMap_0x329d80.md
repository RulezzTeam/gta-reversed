# Function: `emu_SetEnvMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329d80` |
| **Signature** | `void emu_SetEnvMap(void * texture, float coefficient, int mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329d80` .. `0x329d8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329d80
 * Signature: void emu_SetEnvMap(void * texture, float coefficient, int mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetEnvMap @ 0x352a50 | (global)
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: int | int
 */

void emu_SetEnvMap(void *texture,float coefficient,int mode)

{
  emu_SetEnvMap(texture,coefficient,mode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329d8c` | **CALL** | `` | `(ram, 0x352a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x329d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| coefficient | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| mode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | void * | 1 |
| coefficient | float | 1 |
| mode | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329d80 | — |
| stmt_0 | StmtNode | call | 0x329d8c | 0 |
| expr_1 | ExprNode | None (ram, 0x352a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329d8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329d8c | (ram, 0x352a50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4)) |  | (ram, 0x352a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x329d8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d80\n0x329d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329d80 | 0x329d8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d80\n0x329d8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329d80 | 0x329d8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | void * |
| parameter | coefficient | float |
| parameter | mode | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352a50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetEnvMap["emu_SetEnvMap"]
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_SetEnvMap
    SetReflMap_caller["SetReflMap"]
    SetReflMap_caller --> emu_SetEnvMap
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> emu_SetEnvMap
    SetEnvMapTexture_caller["SetEnvMapTexture"]
    SetEnvMapTexture_caller --> emu_SetEnvMap
    emu_SetEnvMap_callee["emu_SetEnvMap"]
    emu_SetEnvMap -->|"call"| emu_SetEnvMap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `SetReflMap` | `—` | `0x48c650` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `SetEnvMapTexture` | `—` | `0x48bf50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetEnvMap` | `—` | `0x352a50` | `0x329d8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3572b0` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48be68` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bf98` | SetEnvMapTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c684` | SetReflMap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | emu_SetEnvMap | — | DATA | Yes | Yes |
