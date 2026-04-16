# Function: `FUN_00454e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454e80` |
| **Signature** | `undefined FUN_00454e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x454e80\n0x454ec0"]
    BB1["Block 1\n0x454ec2\n0x454ed0"]
    BB2["Block 2\n0x454ed5\n0x454ee1"]
    BB3["Block 3\n0x454ee3\n0x454ef1"]
    BB4["Block 4\n0x454ef6\n0x454f03"]
    BB5["Block 5\n0x454f05\n0x454f13"]
    BB6["Block 6\n0x454f18\n0x454f21"]
    BB7["Block 7\n0x454f23\n0x454f31"]
    BB8["Block 8\n0x454f36\n0x454f47"]
    BB9["Block 9\n0x454f49\n0x454f57"]
    BB10["Block 10\n0x454f5c\n0x454f69"]
    BB11["Block 11\n0x454f6b\n0x454f79"]
    BB12["Block 12\n0x454f7e\n0x454f87"]
    BB13["Block 13\n0x454f89\n0x454f97"]
    BB14["Block 14\n0x454f9c\n0x454fa5"]
    BB15["Block 15\n0x454fa7\n0x454fb5"]
    BB16["Block 16\n0x454fba\n0x454fc3"]
    BB17["Block 17\n0x454fc5\n0x454fe7"]
    BB18["Block 18\n0x454fe8\n0x454ff7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454e80 | 0x454ec0 | 0 | 2 |
| 1 | 0x454ec2 | 0x454ed0 | 1 | 1 |
| 2 | 0x454ed5 | 0x454ee1 | 2 | 2 |
| 3 | 0x454ee3 | 0x454ef1 | 1 | 1 |
| 4 | 0x454ef6 | 0x454f03 | 2 | 2 |
| 5 | 0x454f05 | 0x454f13 | 1 | 1 |
| 6 | 0x454f18 | 0x454f21 | 2 | 2 |
| 7 | 0x454f23 | 0x454f31 | 1 | 1 |
| 8 | 0x454f36 | 0x454f47 | 2 | 2 |
| 9 | 0x454f49 | 0x454f57 | 1 | 1 |
| 10 | 0x454f5c | 0x454f69 | 2 | 2 |
| 11 | 0x454f6b | 0x454f79 | 1 | 1 |
| 12 | 0x454f7e | 0x454f87 | 2 | 2 |
| 13 | 0x454f89 | 0x454f97 | 1 | 1 |
| 14 | 0x454f9c | 0x454fa5 | 2 | 2 |
| 15 | 0x454fa7 | 0x454fb5 | 1 | 1 |
| 16 | 0x454fba | 0x454fc3 | 2 | 2 |
| 17 | 0x454fc5 | 0x454fe7 | 1 | 0 |
| 18 | 0x454fe8 | 0x454ff7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00454e80["FUN_00454e80"]
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_00454e80
    None_callee[""]
    FUN_00454e80 -->|"call"| None_callee
    None_callee[""]
    FUN_00454e80 -->|"call"| None_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00454e80 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00454e80 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00454e80 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00454e80 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00454e80 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00454e80 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00454e80 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00454e80 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00454e80 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00454e80 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00454e80 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00454e80 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00454e80 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00454e80 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00454e80 -->|"call"| FUN_0054f560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00535fa0` | `—` | `0x535fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x454eb4` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x454eba` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x454ec4` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x454ed0` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x454ee5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x454ef1` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x454f07` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x454f13` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x454f25` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x454f31` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x454f4b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x454f57` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x454f6d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x454f79` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x454f8b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x454f97` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x454fa9` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x454fb5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x454fc7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x454fd3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5361be` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
