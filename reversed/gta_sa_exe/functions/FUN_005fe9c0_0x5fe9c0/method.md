# Function: `FUN_005fe9c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fe9c0` |
| **Signature** | `undefined FUN_005fe9c0(void)` |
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
    BB0["Block 0\n0x5fe9c0\n0x5fe9c7"]
    BB1["Block 1\n0x5fe9c9\n0x5fe9cc"]
    BB2["Block 2\n0x5fe9d4\n0x5fe9d6"]
    BB3["Block 3\n0x5fe9ce\n0x5fe9ce"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fe9c0 | 0x5fe9c7 | 0 | 2 |
| 1 | 0x5fe9c9 | 0x5fe9cc | 1 | 2 |
| 2 | 0x5fe9d4 | 0x5fe9d6 | 2 | 0 |
| 3 | 0x5fe9ce | 0x5fe9ce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401dfa, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fe9c0["FUN_005fe9c0"]
    FUN_0066aed0_caller["FUN_0066aed0"]
    FUN_0066aed0_caller --> FUN_005fe9c0
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_005fe9c0
    FUN_00603afc_caller["FUN_00603afc"]
    FUN_00603afc_caller --> FUN_005fe9c0
    FUN_00401dfa_callee["FUN_00401dfa"]
    FUN_005fe9c0 -->|"call"| FUN_00401dfa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066aed0` | `—` | `0x66aed0` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_00603afc` | `—` | `0x603afc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401dfa` | `—` | `0x401dfa` | `0x5fe9ce` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x603ba6` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603bb9` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b5a4` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66af17` | FUN_0066aed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66af2a` | FUN_0066aed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b397` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
