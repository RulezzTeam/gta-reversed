# Function: `FUN_00792ec5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792ec5` |
| **Signature** | `undefined FUN_00792ec5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x792ec5\n0x792ed8"]
    BB1["Block 1\n0x792eda\n0x792edc"]
    BB2["Block 2\n0x792ee1\n0x792ee5"]
    BB3["Block 3\n0x792f8e\n0x792f92"]
    BB4["Block 4\n0x792f94\n0x792fae"]
    BB5["Block 5\n0x792fb0\n0x792fb2"]
    BB6["Block 6\n0x792fb4\n0x792fc5"]
    BB7["Block 7\n0x792eeb\n0x792eee"]
    BB8["Block 8\n0x792f83\n0x792f89"]
    BB9["Block 9\n0x792ef4\n0x792ef6"]
    BB10["Block 10\n0x792f5e\n0x792f63"]
    BB11["Block 11\n0x792f65\n0x792f7f"]
    BB12["Block 12\n0x792fc9\n0x792fcd"]
    BB13["Block 13\n0x792fc9\n0x792fcd"]
    BB14["Block 14\n0x792ef8\n0x792ef9"]
    BB15["Block 15\n0x792f17\n0x792f30"]
    BB16["Block 16\n0x792f44\n0x792f46"]
    BB17["Block 17\n0x792f48\n0x792f48"]
    BB18["Block 18\n0x792f40\n0x792f42"]
    BB19["Block 19\n0x792f3b\n0x792f3e"]
    BB20["Block 20\n0x792f37\n0x792f39"]
    BB21["Block 21\n0x792f4b\n0x792f4d"]
    BB22["Block 22\n0x792f4d\n0x792f4d"]
    BB23["Block 23\n0x792f54\n0x792f5a"]
    BB24["Block 24\n0x792fc9\n0x792fcd"]
    BB25["Block 25\n0x792efb\n0x792efd"]
    BB26["Block 26\n0x792fc9\n0x792fcd"]
    BB27["Block 27\n0x792f03\n0x792f06"]
    BB28["Block 28\n0x792f09\n0x792f12"]
    BB29["Block 29\n0x792fc9\n0x792fcd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB29
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB29
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB28
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB29
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB19
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB21
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB22
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792ec5 | 0x792ed8 | 0 | 2 |
| 1 | 0x792eda | 0x792edc | 1 | 1 |
| 2 | 0x792ee1 | 0x792ee5 | 1 | 2 |
| 3 | 0x792f8e | 0x792f92 | 2 | 2 |
| 4 | 0x792f94 | 0x792fae | 1 | 2 |
| 5 | 0x792fb0 | 0x792fb2 | 2 | 2 |
| 6 | 0x792fb4 | 0x792fc5 | 1 | 1 |
| 7 | 0x792eeb | 0x792eee | 1 | 2 |
| 8 | 0x792f83 | 0x792f89 | 1 | 1 |
| 9 | 0x792ef4 | 0x792ef6 | 1 | 2 |
| 10 | 0x792f5e | 0x792f63 | 1 | 2 |
| 11 | 0x792f65 | 0x792f7f | 2 | 2 |
| 12 | 0x792fc9 | 0x792fcd | 1 | 0 |
| 13 | 0x792fc9 | 0x792fcd | 1 | 0 |
| 14 | 0x792ef8 | 0x792ef9 | 1 | 2 |
| 15 | 0x792f17 | 0x792f30 | 1 | 6 |
| 16 | 0x792f44 | 0x792f46 | 1 | 1 |
| 17 | 0x792f48 | 0x792f48 | 1 | 1 |
| 18 | 0x792f40 | 0x792f42 | 1 | 1 |
| 19 | 0x792f3b | 0x792f3e | 1 | 1 |
| 20 | 0x792f37 | 0x792f39 | 1 | 1 |
| 21 | 0x792f4b | 0x792f4d | 6 | 1 |
| 22 | 0x792f4d | 0x792f4d | 2 | 2 |
| 23 | 0x792f54 | 0x792f5a | 1 | 1 |
| 24 | 0x792fc9 | 0x792fcd | 1 | 0 |
| 25 | 0x792efb | 0x792efd | 1 | 2 |
| 26 | 0x792fc9 | 0x792fcd | 1 | 0 |
| 27 | 0x792f03 | 0x792f06 | 1 | 1 |
| 28 | 0x792f09 | 0x792f12 | 2 | 1 |
| 29 | 0x792fc9 | 0x792fcd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar3` | local | 11 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `uVar2` | local | 3 |
| `uVar4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x792ec5, 8) |
| global_write | addr: (unique, 0x100000cb, 4) |
| call_arg | callee: (ram, 0x792ec5, 8) |
| call_arg | callee: (ram, 0x792ec5, 8) |
| call_arg | callee: (ram, 0x792ec5, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00792ec5["FUN_00792ec5"]
    FUN_00792ec5_caller["FUN_00792ec5"]
    FUN_00792ec5_caller --> FUN_00792ec5
    FUN_0079753c_caller["FUN_0079753c"]
    FUN_0079753c_caller --> FUN_00792ec5
    FUN_00792ec5_callee["FUN_00792ec5"]
    FUN_00792ec5 -->|"call"| FUN_00792ec5_callee
    FUN_00792ec5_callee["FUN_00792ec5"]
    FUN_00792ec5 -->|"call"| FUN_00792ec5_callee
    FUN_00792ec5_callee["FUN_00792ec5"]
    FUN_00792ec5 -->|"call"| FUN_00792ec5_callee
    FUN_00792ec5_callee["FUN_00792ec5"]
    FUN_00792ec5 -->|"call"| FUN_00792ec5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00792ec5` | `—` | `0x792ec5` |
| `FUN_0079753c` | `—` | `0x79753c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00792ec5` | `—` | `0x792ec5` | `0x792f0b` | No | No |  |
| `FUN_00792ec5` | `—` | `0x792ec5` | `0x792f74` | No | No |  |
| `FUN_00792ec5` | `—` | `0x792ec5` | `0x792fa2` | No | No |  |
| `FUN_00792ec5` | `—` | `0x792ec5` | `0x792fc0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792f0b` | FUN_00792ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792f74` | FUN_00792ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792fa2` | FUN_00792ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792fc0` | FUN_00792ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79756c` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
