# Function: `FUN_0061c2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c2e0` |
| **Signature** | `undefined FUN_0061c2e0(void)` |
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
    BB0["Block 0\n0x61c2e0\n0x61c2fa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c2e0 | 0x61c2fa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b18d0, 8) |
| call_arg | callee: (ram, 0x402056, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c2e0["FUN_0061c2e0"]
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_0061c2e0
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_0061c2e0
    FUN_0065d780_caller["FUN_0065d780"]
    FUN_0065d780_caller --> FUN_0061c2e0
    FUN_004b18d0_callee["FUN_004b18d0"]
    FUN_0061c2e0 -->|"call"| FUN_004b18d0_callee
    FUN_00402056_callee["FUN_00402056"]
    FUN_0061c2e0 -->|"call"| FUN_00402056_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0065d780` | `—` | `0x65d780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b18d0` | `—` | `0x4b18d0` | `0x61c2f4` | No | No |  |
| `FUN_00402056` | `—` | `0x402056` | `0x61c2fa` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d80c8` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8134` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bd93` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73be03` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d940` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d9bc` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
