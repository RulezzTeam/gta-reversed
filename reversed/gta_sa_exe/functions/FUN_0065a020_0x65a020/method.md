# Function: `FUN_0065a020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65a020` |
| **Signature** | `undefined FUN_0065a020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x65a020\n0x65a02d"]
    BB1["Block 1\n0x65a034\n0x65a034"]
    BB2["Block 2\n0x65a02f\n0x65a032"]
    BB3["Block 3\n0x65a037\n0x65a057"]
    BB4["Block 4\n0x65a059\n0x65a05c"]
    BB5["Block 5\n0x65a0c3\n0x65a0ca"]
    BB6["Block 6\n0x65a0db\n0x65a0e7"]
    BB7["Block 7\n0x65a0cc\n0x65a0d8"]
    BB8["Block 8\n0x65a05e\n0x65a075"]
    BB9["Block 9\n0x65a077\n0x65a081"]
    BB10["Block 10\n0x65a0ae\n0x65a0c0"]
    BB11["Block 11\n0x65a083\n0x65a0ab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65a020 | 0x65a02d | 0 | 2 |
| 1 | 0x65a034 | 0x65a034 | 1 | 1 |
| 2 | 0x65a02f | 0x65a032 | 1 | 1 |
| 3 | 0x65a037 | 0x65a057 | 2 | 2 |
| 4 | 0x65a059 | 0x65a05c | 1 | 2 |
| 5 | 0x65a0c3 | 0x65a0ca | 2 | 2 |
| 6 | 0x65a0db | 0x65a0e7 | 1 | 0 |
| 7 | 0x65a0cc | 0x65a0d8 | 1 | 0 |
| 8 | 0x65a05e | 0x65a075 | 1 | 2 |
| 9 | 0x65a077 | 0x65a081 | 1 | 2 |
| 10 | 0x65a0ae | 0x65a0c0 | 2 | 0 |
| 11 | 0x65a083 | 0x65a0ab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `piVar2` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56cf20, 8) |
| call_arg | callee: (ram, 0x56cf90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| call_arg | callee: (ram, 0x658d20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x46fe60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x658db0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x658db0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x658db0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065a020["FUN_0065a020"]
    FUN_0056cf20_callee["FUN_0056cf20"]
    FUN_0065a020 -->|"call"| FUN_0056cf20_callee
    FUN_0056cf90_callee["FUN_0056cf90"]
    FUN_0065a020 -->|"call"| FUN_0056cf90_callee
    FUN_00658d20_callee["FUN_00658d20"]
    FUN_0065a020 -->|"call"| FUN_00658d20_callee
    None_callee[""]
    FUN_0065a020 --->|"indirect"| None_callee
    FUN_0046fe60_callee["FUN_0046fe60"]
    FUN_0065a020 -->|"call"| FUN_0046fe60_callee
    FUN_00658db0_callee["FUN_00658db0"]
    FUN_0065a020 -->|"call"| FUN_00658db0_callee
    FUN_00658db0_callee["FUN_00658db0"]
    FUN_0065a020 -->|"call"| FUN_00658db0_callee
    FUN_00658db0_callee["FUN_00658db0"]
    FUN_0065a020 -->|"call"| FUN_00658db0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056cf20` | `—` | `0x56cf20` | `0x65a046` | No | No |  |
| `FUN_0056cf90` | `—` | `0x56cf90` | `0x65a04d` | No | No |  |
| `FUN_00658d20` | `—` | `0x658d20` | `0x65a06b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65a079` | Yes | No |  |
| `FUN_0046fe60` | `—` | `0x46fe60` | `0x65a09b` | No | No |  |
| `FUN_00658db0` | `—` | `0x658db0` | `0x65a0b5` | No | No |  |
| `FUN_00658db0` | `—` | `0x658db0` | `0x65a0d1` | No | No |  |
| `FUN_00658db0` | `—` | `0x658db0` | `0x65a0e0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65aadb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65adc2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65adda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
