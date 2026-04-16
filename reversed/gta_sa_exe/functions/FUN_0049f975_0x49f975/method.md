# Function: `FUN_0049f975`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f975` |
| **Signature** | `undefined FUN_0049f975(void)` |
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
    BB0["Block 0\n0x49f975\n0x49f97a"]
    BB1["Block 1\n0x49f981\n0x49f981"]
    BB2["Block 2\n0x49f97c\n0x49f97f"]
    BB3["Block 3\n0x49f986\n0x49f9bc"]
    BB4["Block 4\n0x49f9c2\n0x49fa68"]
    BB5["Block 5\n0x49fa70\n0x49fb15"]
    BB6["Block 6\n0x49fb1c\n0x49fb20"]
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
| 0 | 0x49f975 | 0x49f97a | 0 | 2 |
| 1 | 0x49f981 | 0x49f981 | 1 | 1 |
| 2 | 0x49f97c | 0x49f97f | 1 | 1 |
| 3 | 0x49f986 | 0x49f9bc | 2 | 2 |
| 4 | 0x49f9c2 | 0x49fa68 | 1 | 2 |
| 5 | 0x49fa70 | 0x49fb15 | 2 | 2 |
| 6 | 0x49fb1c | 0x49fb20 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 7 |
| `fStack_14` | local | 7 |
| `fStack_18` | local | 7 |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 9 |
| `fStack_24` | local | 9 |
| `fStack_28` | local | 9 |
| `fStack_8` | local | 6 |
| `fVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 7 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `pfVar2` | local | 3 |
| `uStack_4` | local | 6 |
| `uStack_c` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_1 | float * |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab270, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049f975["FUN_0049f975"]
    FUN_004015e5_caller["FUN_004015e5"]
    FUN_004015e5_caller --> FUN_0049f975
    FUN_004ab270_callee["FUN_004ab270"]
    FUN_0049f975 -->|"call"| FUN_004ab270_callee
    _rand_callee["_rand"]
    FUN_0049f975 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049f975 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049f975 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049f975 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049f975 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004015e5` | `—` | `0x4015e5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab270` | `—` | `0x4ab270` | `0x49f9c7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49fa2f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49fa70` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49fa99` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49fac2` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49fb0f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4015f6` | FUN_004015e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
