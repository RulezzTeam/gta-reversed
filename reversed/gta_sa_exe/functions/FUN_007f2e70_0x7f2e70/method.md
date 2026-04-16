# Function: `FUN_007f2e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2e70` |
| **Signature** | `undefined FUN_007f2e70(void)` |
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
    BB0["Block 0\n0x7f2e70\n0x7f2e8c"]
    BB1["Block 1\n0x7f2e8e\n0x7f2ea4"]
    BB2["Block 2\n0x7f2edd\n0x7f2eeb"]
    BB3["Block 3\n0x7f2eee\n0x7f2ef1"]
    BB4["Block 4\n0x7f2ea6\n0x7f2edc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2e70 | 0x7f2e8c | 0 | 2 |
| 1 | 0x7f2e8e | 0x7f2ea4 | 1 | 2 |
| 2 | 0x7f2edd | 0x7f2eeb | 1 | 1 |
| 3 | 0x7f2eee | 0x7f2ef1 | 2 | 0 |
| 4 | 0x7f2ea6 | 0x7f2edc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| call_arg | callee: (ram, 0x803fe0, 8) |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2e70["FUN_007f2e70"]
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> FUN_007f2e70
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2e70 -->|"call"| FUN_007f2ab0_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_007f2e70 -->|"call"| FUN_008086e0_callee
    FUN_00803fe0_callee["FUN_00803fe0"]
    FUN_007f2e70 -->|"call"| FUN_00803fe0_callee
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2e70 -->|"call"| FUN_007f2ab0_callee
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2e70 -->|"call"| FUN_007f2ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619c90` | `—` | `0x619c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2e82` | No | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x7f2e9a` | No | No |  |
| `FUN_00803fe0` | `—` | `0x803fe0` | `0x7f2eb0` | No | No |  |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2ebe` | No | No |  |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2ee6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619d2e` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f2e70 | — | READ | Yes | Yes |
