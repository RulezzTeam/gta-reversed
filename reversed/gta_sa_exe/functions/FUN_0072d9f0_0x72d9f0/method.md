# Function: `FUN_0072d9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d9f0` |
| **Signature** | `undefined FUN_0072d9f0(void)` |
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
    BB0["Block 0\n0x72d9f0\n0x72d9f3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d9f0 | 0x72d9f3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4017ad, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072d9f0["FUN_0072d9f0"]
    FUN_005556e0_caller["FUN_005556e0"]
    FUN_005556e0_caller --> FUN_0072d9f0
    FUN_006f7900_caller["FUN_006f7900"]
    FUN_006f7900_caller --> FUN_0072d9f0
    FUN_004017ad_callee["FUN_004017ad"]
    FUN_0072d9f0 -->|"call"| FUN_004017ad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005556e0` | `—` | `0x5556e0` |
| `FUN_006f7900` | `—` | `0x6f7900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004017ad` | `—` | `0x4017ad` | `0x72d9f3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55570d` | FUN_005556e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7e82` | FUN_006f7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7eaa` | FUN_006f7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
