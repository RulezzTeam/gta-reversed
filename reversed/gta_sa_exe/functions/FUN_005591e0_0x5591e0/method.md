# Function: `FUN_005591e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5591e0` |
| **Signature** | `undefined FUN_005591e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5591e0\n0x5591f1"]
    BB1["Block 1\n0x5591fa\n0x559219"]
    BB2["Block 2\n0x55921b\n0x55921d"]
    BB3["Block 3\n0x559223\n0x559223"]
    BB4["Block 4\n0x5591f3\n0x5591f9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5591e0 | 0x5591f1 | 0 | 2 |
| 1 | 0x5591fa | 0x559219 | 1 | 2 |
| 2 | 0x55921b | 0x55921d | 1 | 1 |
| 3 | 0x559223 | 0x559223 | 2 | 0 |
| 4 | 0x5591f3 | 0x5591f9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005591e0["FUN_005591e0"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_005591e0
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_005591e0
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_005591e0
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_005591e0
    FUN_0073fa20_caller["FUN_0073fa20"]
    FUN_0073fa20_caller --> FUN_005591e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_0073fa20` | `—` | `0x73fa20` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7428cf` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7cda` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7962` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fa9d` | FUN_0073fa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ab27` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8f0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1b90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eda0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb79384` | — | FUN_005591e0 | — | READ | Yes | Yes |
