# Function: `FUN_00630f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630f20` |
| **Signature** | `undefined FUN_00630f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x630f20\n0x630f32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630f20 | 0x630f32 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x401b90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00630f20["FUN_00630f20"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_00630f20
    FUN_00496270_caller["FUN_00496270"]
    FUN_00496270_caller --> FUN_00630f20
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_00630f20
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_00630f20
    FUN_0065b460_caller["FUN_0065b460"]
    FUN_0065b460_caller --> FUN_00630f20
    FUN_0046f1e0_caller["FUN_0046f1e0"]
    FUN_0046f1e0_caller --> FUN_00630f20
    FUN_0065be80_caller["FUN_0065be80"]
    FUN_0065be80_caller --> FUN_00630f20
    FUN_00673076_caller["FUN_00673076"]
    FUN_00673076_caller --> FUN_00630f20
    FUN_00665276_caller["FUN_00665276"]
    FUN_00665276_caller --> FUN_00630f20
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_00630f20
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00630f20 -->|"call"| FUN_0061a390_callee
    FUN_00401b90_callee["FUN_00401b90"]
    FUN_00630f20 -->|"call"| FUN_00401b90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_00496270` | `—` | `0x496270` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0065b460` | `—` | `0x65b460` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_0065be80` | `—` | `0x65be80` |
| `FUN_00673076` | `—` | `0x673076` |
| `FUN_00665276` | `—` | `0x665276` |
| `FUN_00665760` | `—` | `0x665760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x630f23` | No | No |  |
| `FUN_00401b90` | `—` | `0x401b90` | `0x630f32` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fbe6` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f254` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496b46` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4962e4` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b574` | FUN_0065b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf5e` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665b33` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6652e4` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673913` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6730e5` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fd83` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
