# Function: `FUN_006c23c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c23c0` |
| **Signature** | `undefined FUN_006c23c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6c23c0\n0x6c23dc"]
    BB1["Block 1\n0x6c2402\n0x6c2405"]
    BB2["Block 2\n0x6c2407\n0x6c240b"]
    BB3["Block 3\n0x6c23de\n0x6c23e0"]
    BB4["Block 4\n0x6c23f2\n0x6c23f9"]
    BB5["Block 5\n0x6c23fb\n0x6c23ff"]
    BB6["Block 6\n0x6c23e2\n0x6c23e9"]
    BB7["Block 7\n0x6c23eb\n0x6c23ef"]
    BB8["Block 8\n0x6c2412\n0x6c2433"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c23c0 | 0x6c23dc | 0 | 2 |
| 1 | 0x6c2402 | 0x6c2405 | 1 | 2 |
| 2 | 0x6c2407 | 0x6c240b | 1 | 0 |
| 3 | 0x6c23de | 0x6c23e0 | 1 | 2 |
| 4 | 0x6c23f2 | 0x6c23f9 | 1 | 2 |
| 5 | 0x6c23fb | 0x6c23ff | 1 | 0 |
| 6 | 0x6c23e2 | 0x6c23e9 | 1 | 2 |
| 7 | 0x6c23eb | 0x6c23ef | 1 | 0 |
| 8 | 0x6c2412 | 0x6c2433 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `bVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c23c0["FUN_006c23c0"]
    FUN_006c24b0_caller["FUN_006c24b0"]
    FUN_006c24b0_caller --> FUN_006c23c0
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_006c23c0
    _rand_callee["_rand"]
    FUN_006c23c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006c23c0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c24b0` | `—` | `0x6c24b0` |
| `FUN_0073f486` | `—` | `0x73f486` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6c23e2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6c23f2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73f883` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f89e` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c256b` | FUN_006c24b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
