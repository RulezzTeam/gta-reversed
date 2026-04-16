# Function: `emu_ResetEnvMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3280b0` |
| **Signature** | `void emu_ResetEnvMap(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3280b0` .. `0x3280bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3280b0
 * Signature: void emu_ResetEnvMap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ResetEnvMap @ 0x352b08 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_ResetEnvMap(void)

{
  emu_ResetEnvMap();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3280bc` | **CALL** | `` | `(ram, 0x352b08, 8)` | Direct function call |
| 1 | `0x3280bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3280b0 | — |
| stmt_0 | StmtNode | call | 0x3280bc | 0 |
| expr_1 | ExprNode | None (ram, 0x352b08, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3280bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3280bc | (ram, 0x352b08, 8)() |  | (ram, 0x352b08, 8) | inferred |
| 1 | 0x3280bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3280b0\n0x3280bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3280b0 | 0x3280bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3280b0\n0x3280bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3280b0 | 0x3280bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352b08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ResetEnvMap["emu_ResetEnvMap"]
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_ResetEnvMap
    ResetEnvMap_caller["ResetEnvMap"]
    ResetEnvMap_caller --> emu_ResetEnvMap
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> emu_ResetEnvMap
    emu_ResetEnvMap_callee["emu_ResetEnvMap"]
    emu_ResetEnvMap -->|"call"| emu_ResetEnvMap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `ResetEnvMap` | `—` | `0x48bfc8` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ResetEnvMap` | `—` | `0x352b08` | `0x3280bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3573c4` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bed8` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bfd0` | ResetEnvMap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | emu_ResetEnvMap | — | DATA | Yes | Yes |
