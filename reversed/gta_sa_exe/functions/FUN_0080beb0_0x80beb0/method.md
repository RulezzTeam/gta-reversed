# Function: `FUN_0080beb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80beb0` |
| **Signature** | `undefined FUN_0080beb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x80beb0\n0x80beb8"]
    BB1["Block 1\n0x80bf0e\n0x80bf14"]
    BB2["Block 2\n0x80beba\n0x80bec0"]
    BB3["Block 3\n0x80bef0\n0x80bf0d"]
    BB4["Block 4\n0x80bec2\n0x80bed2"]
    BB5["Block 5\n0x80bed7\n0x80bee9"]
    BB6["Block 6\n0x80beeb\n0x80beef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80beb0 | 0x80beb8 | 0 | 2 |
| 1 | 0x80bf0e | 0x80bf14 | 1 | 0 |
| 2 | 0x80beba | 0x80bec0 | 1 | 2 |
| 3 | 0x80bef0 | 0x80bf0d | 1 | 0 |
| 4 | 0x80bec2 | 0x80bed2 | 1 | 1 |
| 5 | 0x80bed7 | 0x80bee9 | 2 | 2 |
| 6 | 0x80beeb | 0x80beef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80beb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x80b490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080beb0["FUN_0080beb0"]
    FUN_0080af60_caller["FUN_0080af60"]
    FUN_0080af60_caller --> FUN_0080beb0
    FUN_0080beb0_caller["FUN_0080beb0"]
    FUN_0080beb0_caller --> FUN_0080beb0
    FUN_0080beb0_callee["FUN_0080beb0"]
    FUN_0080beb0 -->|"call"| FUN_0080beb0_callee
    FUN_0080b490_callee["FUN_0080b490"]
    FUN_0080beb0 -->|"call"| FUN_0080b490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080af60` | `—` | `0x80af60` |
| `FUN_0080beb0` | `—` | `0x80beb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080beb0` | `—` | `0x80beb0` | `0x80bedd` | No | No |  |
| `FUN_0080b490` | `—` | `0x80b490` | `0x80befd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80b04f` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bedd` | FUN_0080beb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
