# Function: `FUN_0114d090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114d090` |
| **Signature** | `undefined FUN_0114d090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x114d090\n0x114d0ac"]
    BB1["Block 1\n0x114d0b5\n0x114d0d0"]
    BB2["Block 2\n0x114d0e3\n0x114d0f5"]
    BB3["Block 3\n0x114d0f7\n0x114d0f9"]
    BB4["Block 4\n0x114d0ff\n0x114d10f"]
    BB5["Block 5\n0x114d111\n0x114d115"]
    BB6["Block 6\n0x114d117\n0x114d123"]
    BB7["Block 7\n0x114d125\n0x114d129"]
    BB8["Block 8\n0x114d12b\n0x114d185"]
    BB9["Block 9\n0x114d143\n0x114d14f"]
    BB10["Block 10\n0x114d169\n0x114d17d"]
    BB11["Block 11\n0x114d151\n0x114d167"]
    BB12["Block 12\n0x114d0d2\n0x114d0de"]
    BB13["Block 13\n0x114d0ae\n0x114d0b0"]
    BB14["Block 14\n0x114d182\n0x114d185"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114d090 | 0x114d0ac | 0 | 2 |
| 1 | 0x114d0b5 | 0x114d0d0 | 1 | 2 |
| 2 | 0x114d0e3 | 0x114d0f5 | 1 | 2 |
| 3 | 0x114d0f7 | 0x114d0f9 | 1 | 1 |
| 4 | 0x114d0ff | 0x114d10f | 2 | 2 |
| 5 | 0x114d111 | 0x114d115 | 1 | 2 |
| 6 | 0x114d117 | 0x114d123 | 1 | 1 |
| 7 | 0x114d125 | 0x114d129 | 2 | 2 |
| 8 | 0x114d12b | 0x114d185 | 1 | 0 |
| 9 | 0x114d143 | 0x114d14f | 2 | 2 |
| 10 | 0x114d169 | 0x114d17d | 1 | 1 |
| 11 | 0x114d151 | 0x114d167 | 1 | 1 |
| 12 | 0x114d0d2 | 0x114d0de | 1 | 1 |
| 13 | 0x114d0ae | 0x114d0b0 | 1 | 1 |
| 14 | 0x114d182 | 0x114d185 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 8 |
| `iStack_8` | local | 15 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155797e, 4) |
| call_arg | callee: (ram, 0x1557986, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557976, 4) |
| call_arg | callee: (ram, 0x155767e, 4) |
| call_arg | callee: (ram, 0x155797a, 4) |
| call_arg | callee: (ram, 0x155767e, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x155798e, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114d090["FUN_0114d090"]
    FUN_0114ccb0_caller["FUN_0114ccb0"]
    FUN_0114ccb0_caller --> FUN_0114d090
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d090 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114ccb0` | `—` | `0x114ccb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155797e, 4)` | `—` | `(ram, 0x155797e, 4)` | `0x114d09f` | Yes | No |  |
| `(ram, 0x1557986, 4)` | `—` | `(ram, 0x1557986, 4)` | `0x114d0c3` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d0d6` | Yes | No |  |
| `(ram, 0x1557976, 4)` | `—` | `(ram, 0x1557976, 4)` | `0x114d0ed` | Yes | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x114d0f9` | Yes | No |  |
| `(ram, 0x155797a, 4)` | `—` | `(ram, 0x155797a, 4)` | `0x114d107` | Yes | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x114d119` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d12f` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d139` | Yes | No |  |
| `(ram, 0x155798e, 4)` | `—` | `(ram, 0x155798e, 4)` | `0x114d147` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d155` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d15f` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d16d` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d177` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114ccf0` | FUN_0114ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cd2e` | FUN_0114ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
