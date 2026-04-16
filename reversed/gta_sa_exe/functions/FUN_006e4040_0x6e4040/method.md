# Function: `FUN_006e4040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4040` |
| **Signature** | `undefined FUN_006e4040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4040\n0x6e4067"]
    BB1["Block 1\n0x6e408f\n0x6e4092"]
    BB2["Block 2\n0x6e40c2\n0x6e40d0"]
    BB3["Block 3\n0x6e4094\n0x6e40c1"]
    BB4["Block 4\n0x6e4069\n0x6e408a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4040 | 0x6e4067 | 0 | 2 |
| 1 | 0x6e408f | 0x6e4092 | 1 | 2 |
| 2 | 0x6e40c2 | 0x6e40d0 | 1 | 0 |
| 3 | 0x6e4094 | 0x6e40c1 | 1 | 0 |
| 4 | 0x6e4069 | 0x6e408a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e4040["FUN_006e4040"]
    FUN_006e4f10_caller["FUN_006e4f10"]
    FUN_006e4f10_caller --> FUN_006e4040
    _rand_callee["_rand"]
    FUN_006e4040 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e4040 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006e4040 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e4040 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006e4040 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e4040 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e4f10` | `—` | `0x6e4f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6e4041` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e405f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4069` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e408a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4094` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e40b2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e5084` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
