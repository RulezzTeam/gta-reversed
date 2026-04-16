# Function: `FUN_00cc3190`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3190` |
| **Signature** | `undefined FUN_00cc3190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3190\n0xcc31b2"]
    BB1["Block 1\n0xcc31b4\n0xcc31bb"]
    BB2["Block 2\n0xcc31bd\n0xcc31e0"]
    BB3["Block 3\n0xcc31ea\n0xcc320f"]
    BB4["Block 4\n0xcc3213\n0xcc3222"]
    BB5["Block 5\n0xcc3224\n0xcc322b"]
    BB6["Block 6\n0xcc322d\n0xcc3248"]
    BB7["Block 7\n0xcc3211\n0xcc3274"]
    BB8["Block 8\n0xcc32ba\n0xcc32ba"]
    BB9["Block 9\n0xcc3276\n0xcc327d"]
    BB10["Block 10\n0xcc327f\n0xcc32a9"]
    BB11["Block 11\n0xcc32ae\n0xcc32b8"]
    BB12["Block 12\n0xcc32c4\n0xcc32c7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3190 | 0xcc31b2 | 0 | 2 |
| 1 | 0xcc31b4 | 0xcc31bb | 1 | 2 |
| 2 | 0xcc31bd | 0xcc31e0 | 1 | 1 |
| 3 | 0xcc31ea | 0xcc320f | 3 | 2 |
| 4 | 0xcc3213 | 0xcc3222 | 1 | 2 |
| 5 | 0xcc3224 | 0xcc322b | 1 | 2 |
| 6 | 0xcc322d | 0xcc3248 | 1 | 1 |
| 7 | 0xcc3211 | 0xcc3274 | 1 | 2 |
| 8 | 0xcc32ba | 0xcc32ba | 1 | 1 |
| 9 | 0xcc3276 | 0xcc327d | 1 | 2 |
| 10 | 0xcc327f | 0xcc32a9 | 1 | 1 |
| 11 | 0xcc32ae | 0xcc32b8 | 2 | 1 |
| 12 | 0xcc32c4 | 0xcc32c7 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `uStack_8` | local | 6 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155781a, 4) |
| call_arg | callee: (ram, 0x1139730, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0x1139070, 8) |
| call_arg | callee: (ram, 0x1139730, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0x155781e, 4) |
| call_arg | callee: (ram, 0x1139730, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0x1139150, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3190["FUN_00cc3190"]
    FUN_00cc2f10_caller["FUN_00cc2f10"]
    FUN_00cc2f10_caller --> FUN_00cc3190
    None_callee[""]
    FUN_00cc3190 --->|"indirect"| None_callee
    FUN_01139730_callee["FUN_01139730"]
    FUN_00cc3190 -->|"call"| FUN_01139730_callee
    _sprintf_callee["_sprintf"]
    FUN_00cc3190 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_00cc3190 --->|"indirect"| None_callee
    FUN_01139070_callee["FUN_01139070"]
    FUN_00cc3190 -->|"call"| FUN_01139070_callee
    FUN_01139730_callee["FUN_01139730"]
    FUN_00cc3190 -->|"call"| FUN_01139730_callee
    _sprintf_callee["_sprintf"]
    FUN_00cc3190 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_00cc3190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc3190 --->|"indirect"| None_callee
    FUN_01139730_callee["FUN_01139730"]
    FUN_00cc3190 -->|"call"| FUN_01139730_callee
    _sprintf_callee["_sprintf"]
    FUN_00cc3190 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_00cc3190 --->|"indirect"| None_callee
    FUN_01139150_callee["FUN_01139150"]
    FUN_00cc3190 -->|"call"| FUN_01139150_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2f10` | `—` | `0xcc2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155781a, 4)` | `—` | `(ram, 0x155781a, 4)` | `0xcc31aa` | Yes | No |  |
| `FUN_01139730` | `—` | `0x1139730` | `0xcc31bd` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0xcc31cd` | No | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0xcc31da` | Yes | No |  |
| `FUN_01139070` | `—` | `0x1139070` | `0xcc31fe` | No | No |  |
| `FUN_01139730` | `—` | `0x1139730` | `0xcc3213` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0xcc323b` | No | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0xcc3248` | Yes | No |  |
| `(ram, 0x155781e, 4)` | `—` | `(ram, 0x155781e, 4)` | `0xcc3267` | Yes | No |  |
| `FUN_01139730` | `—` | `0x1139730` | `0xcc327f` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0xcc328f` | No | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0xcc329c` | Yes | No |  |
| `FUN_01139150` | `—` | `0x1139150` | `0xcc32a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2f8f` | FUN_00cc2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
