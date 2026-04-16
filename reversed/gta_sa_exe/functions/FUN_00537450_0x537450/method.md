# Function: `FUN_00537450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537450` |
| **Signature** | `undefined FUN_00537450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x537450\n0x53746a"]
    BB1["Block 1\n0x53746c\n0x53746c"]
    BB2["Block 2\n0x537471\n0x537482"]
    BB3["Block 3\n0x537484\n0x537484"]
    BB4["Block 4\n0x537489\n0x53748b"]
    BB5["Block 5\n0x5374a0\n0x5374a5"]
    BB6["Block 6\n0x53748d\n0x53749f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537450 | 0x53746a | 0 | 2 |
| 1 | 0x53746c | 0x53746c | 1 | 1 |
| 2 | 0x537471 | 0x537482 | 2 | 2 |
| 3 | 0x537484 | 0x537484 | 1 | 1 |
| 4 | 0x537489 | 0x53748b | 2 | 2 |
| 5 | 0x5374a0 | 0x5374a5 | 1 | 0 |
| 6 | 0x53748d | 0x53749f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c75a0, 8) |
| call_arg | callee: (ram, 0x72e620, 8) |
| call_arg | callee: (ram, 0x4c75c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00537450["FUN_00537450"]
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> FUN_00537450
    None_callee[""]
    FUN_00537450 --->|"indirect"| None_callee
    FUN_004c75a0_callee["FUN_004c75a0"]
    FUN_00537450 -->|"call"| FUN_004c75a0_callee
    FUN_0072e620_callee["FUN_0072e620"]
    FUN_00537450 -->|"call"| FUN_0072e620_callee
    FUN_004c75c0_callee["FUN_004c75c0"]
    FUN_00537450 -->|"call"| FUN_004c75c0_callee
    None_callee[""]
    FUN_00537450 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408cb0` | `—` | `0x408cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x537460` | Yes | No |  |
| `FUN_004c75a0` | `—` | `0x4c75a0` | `0x53746c` | No | No |  |
| `FUN_0072e620` | `—` | `0x72e620` | `0x537476` | No | No |  |
| `FUN_004c75c0` | `—` | `0x4c75c0` | `0x537484` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x537497` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408d34` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
