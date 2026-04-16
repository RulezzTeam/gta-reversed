# Function: `GetLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e0f0` |
| **Signature** | `EmuLight * GetLight(uint index)` |
| **Return Type** | `EmuLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e0f0` .. `0x31e0ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e0f0
 * Signature: EmuLight * GetLight(uint index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLight @ 0x34ce7c | (global)
 * TYPE: uint | uint
 * TYPE: EmuLight * | EmuLight
 */

EmuLight * GetLight(uint index)

{
  EmuLight *pEVar1;
  
  pEVar1 = GetLight(index);
  return pEVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e0fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x34ce7c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31e0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pEVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pEVar1 | EmuLight * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e0f0 | — |
| stmt_0 | StmtNode | call | 0x31e0fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x34ce7c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31e0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e0fc | (register, 0x4000, 8) = (ram, 0x34ce7c, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x34ce7c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31e0fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e0f0\n0x31e0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e0f0 | 0x31e0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e0f0\n0x31e0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e0f0 | 0x31e0ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34ce7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLight["GetLight"]
    emu_glIsEnabled_caller["emu_glIsEnabled"]
    emu_glIsEnabled_caller --> GetLight
    emu_glDisable_caller["emu_glDisable"]
    emu_glDisable_caller --> GetLight
    emu_glEnable_caller["emu_glEnable"]
    emu_glEnable_caller --> GetLight
    ReevaluateLightingFlags_caller["ReevaluateLightingFlags"]
    ReevaluateLightingFlags_caller --> GetLight
    GetLight_callee["GetLight"]
    GetLight -->|"call"| GetLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glIsEnabled` | `—` | `0x34e890` |
| `emu_glDisable` | `—` | `0x34e5f8` |
| `emu_glEnable` | `—` | `0x34e374` |
| `ReevaluateLightingFlags` | `EmuShader` | `0x3531c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLight` | `—` | `0x34ce7c` | `0x31e0fc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34e398` | emu_glEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e61c` | emu_glDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e8b8` | emu_glIsEnabled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353218` | EmuShader::ReevaluateLightingFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353228` | EmuShader::ReevaluateLightingFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353250` | EmuShader::ReevaluateLightingFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | GetLight | — | DATA | Yes | Yes |
