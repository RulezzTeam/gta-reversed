# Function: `FUN_0050b510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50b510` |
| **Signature** | `undefined FUN_0050b510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x50b510\n0x50b538"]
    BB1["Block 1\n0x50b53a\n0x50b546"]
    BB2["Block 2\n0x50b552\n0x50b57d"]
    BB3["Block 3\n0x50b548\n0x50b550"]
    BB4["Block 4\n0x50b582\n0x50b5b0"]
    BB5["Block 5\n0x50b5b5\n0x50b5c5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50b510 | 0x50b538 | 0 | 2 |
| 1 | 0x50b53a | 0x50b546 | 1 | 2 |
| 2 | 0x50b552 | 0x50b57d | 1 | 1 |
| 3 | 0x50b548 | 0x50b550 | 1 | 1 |
| 4 | 0x50b582 | 0x50b5b0 | 2 | 1 |
| 5 | 0x50b5b5 | 0x50b5c5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 9 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_6 | int |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x50b380, 8) |
| call_arg | callee: (ram, 0x59bdd0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050b510["FUN_0050b510"]
    FUN_00726df0_caller["FUN_00726df0"]
    FUN_00726df0_caller --> FUN_0050b510
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0050b510 -->|"call"| FUN_0059bbc0_callee
    FUN_0050b380_callee["FUN_0050b380"]
    FUN_0050b510 -->|"call"| FUN_0050b380_callee
    FUN_0059bdd0_callee["FUN_0059bdd0"]
    FUN_0050b510 -->|"call"| FUN_0059bdd0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0050b510 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0050b510 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726df0` | `—` | `0x726df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x50b54b` | No | No |  |
| `FUN_0050b380` | `—` | `0x50b380` | `0x50b57d` | No | No |  |
| `FUN_0059bdd0` | `—` | `0x59bdd0` | `0x50b588` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x50b59f` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x50b5b0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7270a8` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72710d` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0050b510 | — | READ | Yes | Yes |
