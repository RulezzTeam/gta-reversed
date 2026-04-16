# Function: `FUN_00628fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628fa0` |
| **Signature** | `undefined FUN_00628fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x628fa0\n0x628fa8"]
    BB1["Block 1\n0x628faa\n0x628fab"]
    BB2["Block 2\n0x628fae\n0x628fb7"]
    BB3["Block 3\n0x628fb9\n0x628fc7"]
    BB4["Block 4\n0x628fca\n0x628fdb"]
    BB5["Block 5\n0x628fdd\n0x628fe3"]
    BB6["Block 6\n0x628fe6\n0x628ff3"]
    BB7["Block 7\n0x629008\n0x62901f"]
    BB8["Block 8\n0x628ff5\n0x628ff8"]
    BB9["Block 9\n0x629052\n0x629057"]
    BB10["Block 10\n0x628ffa\n0x629006"]
    BB11["Block 11\n0x629021\n0x62902c"]
    BB12["Block 12\n0x62902e\n0x629038"]
    BB13["Block 13\n0x629052\n0x629057"]
    BB14["Block 14\n0x62903a\n0x629057"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628fa0 | 0x628fa8 | 0 | 2 |
| 1 | 0x628faa | 0x628fab | 1 | 0 |
| 2 | 0x628fae | 0x628fb7 | 1 | 2 |
| 3 | 0x628fb9 | 0x628fc7 | 1 | 0 |
| 4 | 0x628fca | 0x628fdb | 1 | 2 |
| 5 | 0x628fdd | 0x628fe3 | 1 | 0 |
| 6 | 0x628fe6 | 0x628ff3 | 1 | 2 |
| 7 | 0x629008 | 0x62901f | 1 | 2 |
| 8 | 0x628ff5 | 0x628ff8 | 1 | 2 |
| 9 | 0x629052 | 0x629057 | 1 | 0 |
| 10 | 0x628ffa | 0x629006 | 1 | 1 |
| 11 | 0x629021 | 0x62902c | 2 | 2 |
| 12 | 0x62902e | 0x629038 | 1 | 2 |
| 13 | 0x629052 | 0x629057 | 1 | 0 |
| 14 | 0x62903a | 0x629057 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x628c80, 8) |
| call_arg | callee: (ram, 0x628c80, 8) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (ram, 0x628da0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00628fa0["FUN_00628fa0"]
    None_callee[""]
    FUN_00628fa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00628fa0 --->|"indirect"| None_callee
    FUN_00628c80_callee["FUN_00628c80"]
    FUN_00628fa0 -->|"call"| FUN_00628c80_callee
    FUN_00628c80_callee["FUN_00628c80"]
    FUN_00628fa0 -->|"call"| FUN_00628c80_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00628fa0 -->|"call"| FUN_005dec00_callee
    FUN_00628da0_callee["FUN_00628da0"]
    FUN_00628fa0 -->|"call"| FUN_00628da0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x628fc2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x628feb` | Yes | No |  |
| `FUN_00628c80` | `—` | `0x628c80` | `0x629001` | No | No |  |
| `FUN_00628c80` | `—` | `0x628c80` | `0x62900f` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x62903e` | No | No |  |
| `FUN_00628da0` | `—` | `0x628da0` | `0x62904b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d9ec` | — | — | DATA | No | Yes |
