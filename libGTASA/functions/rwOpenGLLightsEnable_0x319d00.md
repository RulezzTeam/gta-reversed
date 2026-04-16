# Function: `_rwOpenGLLightsEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319d00` |
| **Signature** | `void _rwOpenGLLightsEnable(RwBool enableLighting)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319d00` .. `0x319d0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319d00
 * Signature: void _rwOpenGLLightsEnable(RwBool enableLighting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLLightsEnable @ 0x3cc850 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

void _rwOpenGLLightsEnable(RwBool enableLighting)

{
  _rwOpenGLLightsEnable(enableLighting);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319d0c` | **CALL** | `` | `(ram, 0x3cc850, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x319d0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enableLighting | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enableLighting | typedef RwBool RwInt32 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319d00 | — |
| stmt_0 | StmtNode | call | 0x319d0c | 0 |
| expr_1 | ExprNode | None (ram, 0x3cc850, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x319d0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319d0c | (ram, 0x3cc850, 8)((register, 0x4000, 4)) |  | (ram, 0x3cc850, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x319d0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d00\n0x319d0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319d00 | 0x319d0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d00\n0x319d0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319d00 | 0x319d0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enableLighting | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cc850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLLightsEnable["_rwOpenGLLightsEnable"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB_caller["_rxOpenGLDefaultAllInOneAtomicLightingCB"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB_caller --> _rwOpenGLLightsEnable
    openglDefaultWorldSectorLightingCB_caller["openglDefaultWorldSectorLightingCB"]
    openglDefaultWorldSectorLightingCB_caller --> _rwOpenGLLightsEnable
    _rwOpenGLLightsEnable_callee["_rwOpenGLLightsEnable"]
    _rwOpenGLLightsEnable -->|"call"| _rwOpenGLLightsEnable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxOpenGLDefaultAllInOneAtomicLightingCB` | `—` | `0x3cbc2c` |
| `openglDefaultWorldSectorLightingCB` | `—` | `0x3cc4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLLightsEnable` | `—` | `0x3cc850` | `0x319d0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cbd7c` | _rxOpenGLDefaultAllInOneAtomicLightingCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc580` | openglDefaultWorldSectorLightingCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | _rwOpenGLLightsEnable | — | DATA | Yes | Yes |
