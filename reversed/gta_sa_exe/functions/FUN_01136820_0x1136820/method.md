# Function: `FUN_01136820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1136820` |
| **Signature** | `undefined FUN_01136820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1136820\n0x1136888"]
    BB1["Block 1\n0x113688e\n0x11368bb"]
    BB2["Block 2\n0x11368c1\n0x1136914"]
    BB3["Block 3\n0x1136916\n0x113691a"]
    BB4["Block 4\n0x113691c\n0x1136923"]
    BB5["Block 5\n0x113693f\n0x1136960"]
    BB6["Block 6\n0x1136925\n0x113693d"]
    BB7["Block 7\n0x1136963\n0x1136963"]
    BB8["Block 8\n0x113696d\n0x1136971"]
    BB9["Block 9\n0x1136977\n0x1136980"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1136820 | 0x1136888 | 0 | 2 |
| 1 | 0x113688e | 0x11368bb | 1 | 2 |
| 2 | 0x11368c1 | 0x1136914 | 1 | 2 |
| 3 | 0x1136916 | 0x113691a | 1 | 2 |
| 4 | 0x113691c | 0x1136923 | 1 | 2 |
| 5 | 0x113693f | 0x1136960 | 2 | 1 |
| 6 | 0x1136925 | 0x113693d | 1 | 1 |
| 7 | 0x1136963 | 0x1136963 | 2 | 1 |
| 8 | 0x113696d | 0x1136971 | 3 | 1 |
| 9 | 0x1136977 | 0x1136980 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Format` | local | 1 |
| `aiStack_181c` | local | 10 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_1820` | local | 17 |
| `uStack_8` | local | 17 |
| `uStack_810` | local | 18 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01136820["FUN_01136820"]
    FUN_01136a90_caller["FUN_01136a90"]
    FUN_01136a90_caller --> FUN_01136820
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01136820 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01136820 -->|"call"| FUN_00d446c0_callee
    _sprintf_callee["_sprintf"]
    FUN_01136820 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01136820 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01136820 --->|"indirect"| None_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01136820 -->|"call"| FUN_0115b460_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01136820 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01136820 -->|"call"| FUN_00d446c0_callee
    None_callee[""]
    FUN_01136820 --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_01136820 -->|"call"| _sprintf_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01136820 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01136820 -->|"call"| FUN_00d446c0_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01136820 -->|"call"| FUN_0115b460_callee
    None_callee[""]
    FUN_01136820 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01136a90` | `—` | `0x1136a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113684d` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136854` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1136861` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1136880` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11368b3` | Yes | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11368cc` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11368fb` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136902` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x113690c` | Yes | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1136935` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113694a` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136951` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113695b` | No | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1136971` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1136ab9` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136ce2` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136ffe` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
