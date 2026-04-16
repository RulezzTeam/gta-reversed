# Function: `FUN_004e6ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6ed0` |
| **Signature** | `undefined FUN_004e6ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6ed0\n0x4e6edb"]
    BB1["Block 1\n0x4e6edd\n0x4e6eeb"]
    BB2["Block 2\n0x4e6eed\n0x4e6ef4"]
    BB3["Block 3\n0x4e6ef6\n0x4e6efd"]
    BB4["Block 4\n0x4e6eff\n0x4e6f50"]
    BB5["Block 5\n0x4e6f57\n0x4e6f58"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6ed0 | 0x4e6edb | 0 | 2 |
| 1 | 0x4e6edd | 0x4e6eeb | 1 | 2 |
| 2 | 0x4e6eed | 0x4e6ef4 | 1 | 2 |
| 3 | 0x4e6ef6 | 0x4e6efd | 1 | 2 |
| 4 | 0x4e6eff | 0x4e6f50 | 1 | 1 |
| 5 | 0x4e6f57 | 0x4e6f58 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e6b60, 8) |
| call_arg | callee: (ram, 0x4e6bc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e6ed0["FUN_004e6ed0"]
    FUN_004e71e0_caller["FUN_004e71e0"]
    FUN_004e71e0_caller --> FUN_004e6ed0
    FUN_004e6b60_callee["FUN_004e6b60"]
    FUN_004e6ed0 -->|"call"| FUN_004e6b60_callee
    FUN_004e6bc0_callee["FUN_004e6bc0"]
    FUN_004e6ed0 -->|"call"| FUN_004e6bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e71e0` | `—` | `0x4e71e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e6b60` | `—` | `0x4e6b60` | `0x4e6f09` | No | No |  |
| `FUN_004e6bc0` | `—` | `0x4e6bc0` | `0x4e6f2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7579` | FUN_004e71e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb61d4c` | — | FUN_004e6ed0 | — | READ | Yes | Yes |
