# Function: `FUN_0065e730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e730` |
| **Signature** | `undefined FUN_0065e730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x65e730\n0x65e736"]
    BB1["Block 1\n0x65e73c\n0x65e749"]
    BB2["Block 2\n0x65e74b\n0x65e755"]
    BB3["Block 3\n0x65e774\n0x65e785"]
    BB4["Block 4\n0x65e757\n0x65e762"]
    BB5["Block 5\n0x65e764\n0x65e76c"]
    BB6["Block 6\n0x65e76e\n0x65e773"]
    BB7["Block 7\n0x65e7e9\n0x65e7e9"]
    BB8["Block 8\n0x65e786\n0x65e78f"]
    BB9["Block 9\n0x65e791\n0x65e79b"]
    BB10["Block 10\n0x65e79d\n0x65e7aa"]
    BB11["Block 11\n0x65e7ab\n0x65e7bc"]
    BB12["Block 12\n0x65e7bd\n0x65e7e9"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e730 | 0x65e736 | 0 | 2 |
| 1 | 0x65e73c | 0x65e749 | 1 | 2 |
| 2 | 0x65e74b | 0x65e755 | 1 | 2 |
| 3 | 0x65e774 | 0x65e785 | 1 | 0 |
| 4 | 0x65e757 | 0x65e762 | 1 | 2 |
| 5 | 0x65e764 | 0x65e76c | 1 | 2 |
| 6 | 0x65e76e | 0x65e773 | 2 | 0 |
| 7 | 0x65e7e9 | 0x65e7e9 | 1 | 0 |
| 8 | 0x65e786 | 0x65e78f | 1 | 2 |
| 9 | 0x65e791 | 0x65e79b | 1 | 2 |
| 10 | 0x65e79d | 0x65e7aa | 1 | 0 |
| 11 | 0x65e7ab | 0x65e7bc | 1 | 0 |
| 12 | 0x65e7bd | 0x65e7e9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x65e710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065e730["FUN_0065e730"]
    _rand_callee["_rand"]
    FUN_0065e730 -->|"call"| _rand_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0065e730 -->|"call"| FUN_00407180_callee
    _rand_callee["_rand"]
    FUN_0065e730 -->|"call"| _rand_callee
    FUN_0065e710_callee["FUN_0065e710"]
    FUN_0065e730 -->|"call"| FUN_0065e710_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0065e730 -->|"call"| FUN_00407180_callee
    _rand_callee["_rand"]
    FUN_0065e730 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0065e730 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x65e74b` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x65e778` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65e791` | No | No |  |
| `FUN_0065e710` | `—` | `0x65e710` | `0x65e7a2` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x65e7af` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65e7bd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x65e7db` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6628e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6632bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
