# Function: `FUN_0054eef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54eef0` |
| **Signature** | `undefined FUN_0054eef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54eef0\n0x54ef15"]
    BB1["Block 1\n0x54ef15\n0x54ef15"]
    BB2["Block 2\n0x54ef21\n0x54ef39"]
    BB3["Block 3\n0x54ef3d\n0x54ef3e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54eef0 | 0x54ef15 | 0 | 1 |
| 1 | 0x54ef15 | 0x54ef15 | 2 | 2 |
| 2 | 0x54ef21 | 0x54ef39 | 1 | 1 |
| 3 | 0x54ef3d | 0x54ef3e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_4` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b8b0, 8) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x7edd60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054eef0["FUN_0054eef0"]
    FUN_00710310_caller["FUN_00710310"]
    FUN_00710310_caller --> FUN_0054eef0
    FUN_0070fae0_caller["FUN_0070fae0"]
    FUN_0070fae0_caller --> FUN_0054eef0
    FUN_005dcd80_caller["FUN_005dcd80"]
    FUN_005dcd80_caller --> FUN_0054eef0
    FUN_005dc8b0_caller["FUN_005dc8b0"]
    FUN_005dc8b0_caller --> FUN_0054eef0
    FUN_0059b8b0_callee["FUN_0059b8b0"]
    FUN_0054eef0 -->|"call"| FUN_0059b8b0_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_0054eef0 -->|"call"| FUN_007f18a0_callee
    FUN_007edd60_callee["FUN_007edd60"]
    FUN_0054eef0 -->|"call"| FUN_007edd60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00710310` | `—` | `0x710310` |
| `FUN_0070fae0` | `—` | `0x70fae0` |
| `FUN_005dcd80` | `—` | `0x5dcd80` |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b8b0` | `—` | `0x59b8b0` | `0x54eefb` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x54ef07` | No | No |  |
| `FUN_007edd60` | `—` | `0x7edd60` | `0x54ef2a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7104e9` | FUN_00710310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dce53` | FUN_005dcd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc9b5` | FUN_005dc8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fd09` | FUN_0070fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb72920` | — | FUN_0054eef0 | — | READ | Yes | Yes |
