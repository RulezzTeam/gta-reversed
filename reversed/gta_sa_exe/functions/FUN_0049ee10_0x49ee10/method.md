# Function: `FUN_0049ee10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ee10` |
| **Signature** | `undefined FUN_0049ee10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x49ee10\n0x49ee1a"]
    BB1["Block 1\n0x49ee21\n0x49ee21"]
    BB2["Block 2\n0x49ee1c\n0x49ee1f"]
    BB3["Block 3\n0x49ee26\n0x49ee5c"]
    BB4["Block 4\n0x49ee62\n0x49ee8f"]
    BB5["Block 5\n0x49eea0\n0x49f025"]
    BB6["Block 6\n0x49f02e\n0x49f032"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ee10 | 0x49ee1a | 0 | 2 |
| 1 | 0x49ee21 | 0x49ee21 | 1 | 1 |
| 2 | 0x49ee1c | 0x49ee1f | 1 | 1 |
| 3 | 0x49ee26 | 0x49ee5c | 2 | 2 |
| 4 | 0x49ee62 | 0x49ee8f | 1 | 2 |
| 5 | 0x49eea0 | 0x49f025 | 2 | 2 |
| 6 | 0x49f02e | 0x49f032 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 12 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 13 |
| `fStack_24` | local | 13 |
| `fStack_28` | local | 13 |
| `fStack_c` | local | 12 |
| `iVar2` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049ee10["FUN_0049ee10"]
    FUN_0049f3d0_caller["FUN_0049f3d0"]
    FUN_0049f3d0_caller --> FUN_0049ee10
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0049ee10 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_0049ee10 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ee10 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ee10 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ee10 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ee10 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ee10 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ee10 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049ee10 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049f3d0` | `—` | `0x49f3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x49ee84` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49eea0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49eecb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49eef6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49ef21` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49ef72` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49efa1` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49efd0` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49f01f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49f567` | FUN_0049f3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_0049ee10 | — | READ | Yes | Yes |
