# Function: `FUN_0067e6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67e6e0` |
| **Signature** | `undefined FUN_0067e6e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x67e6e0\n0x67e6ef"]
    BB1["Block 1\n0x67e6f1\n0x67e6fb"]
    BB2["Block 2\n0x67e6fd\n0x67e70e"]
    BB3["Block 3\n0x67e744\n0x67e749"]
    BB4["Block 4\n0x67e710\n0x67e717"]
    BB5["Block 5\n0x67e719\n0x67e71f"]
    BB6["Block 6\n0x67e744\n0x67e749"]
    BB7["Block 7\n0x67e721\n0x67e72a"]
    BB8["Block 8\n0x67e72c\n0x67e736"]
    BB9["Block 9\n0x67e79e\n0x67e7a3"]
    BB10["Block 10\n0x67e738\n0x67e742"]
    BB11["Block 11\n0x67e744\n0x67e749"]
    BB12["Block 12\n0x67e74c\n0x67e751"]
    BB13["Block 13\n0x67e753\n0x67e75c"]
    BB14["Block 14\n0x67e75e\n0x67e765"]
    BB15["Block 15\n0x67e769\n0x67e772"]
    BB16["Block 16\n0x67e774\n0x67e779"]
    BB17["Block 17\n0x67e780\n0x67e785"]
    BB18["Block 18\n0x67e787\n0x67e78c"]
    BB19["Block 19\n0x67e793\n0x67e7a3"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67e6e0 | 0x67e6ef | 0 | 2 |
| 1 | 0x67e6f1 | 0x67e6fb | 1 | 2 |
| 2 | 0x67e6fd | 0x67e70e | 1 | 2 |
| 3 | 0x67e744 | 0x67e749 | 1 | 0 |
| 4 | 0x67e710 | 0x67e717 | 1 | 2 |
| 5 | 0x67e719 | 0x67e71f | 1 | 2 |
| 6 | 0x67e744 | 0x67e749 | 1 | 0 |
| 7 | 0x67e721 | 0x67e72a | 3 | 2 |
| 8 | 0x67e72c | 0x67e736 | 1 | 2 |
| 9 | 0x67e79e | 0x67e7a3 | 1 | 0 |
| 10 | 0x67e738 | 0x67e742 | 2 | 2 |
| 11 | 0x67e744 | 0x67e749 | 1 | 0 |
| 12 | 0x67e74c | 0x67e751 | 2 | 2 |
| 13 | 0x67e753 | 0x67e75c | 1 | 2 |
| 14 | 0x67e75e | 0x67e765 | 1 | 1 |
| 15 | 0x67e769 | 0x67e772 | 3 | 2 |
| 16 | 0x67e774 | 0x67e779 | 1 | 1 |
| 17 | 0x67e780 | 0x67e785 | 2 | 2 |
| 18 | 0x67e787 | 0x67e78c | 1 | 1 |
| 19 | 0x67e793 | 0x67e7a3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e6490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4e2a70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067e6e0["FUN_0067e6e0"]
    None_callee[""]
    FUN_0067e6e0 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0067e6e0 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_0067e6e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0067e6e0 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0067e6e0 -->|"call"| FUN_005df8f0_callee
    FUN_005e6490_callee["FUN_005e6490"]
    FUN_0067e6e0 -->|"call"| FUN_005e6490_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0067e6e0 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0067e6e0 -->|"call"| FUN_004aa3f0_callee
    FUN_004e2a70_callee["FUN_004e2a70"]
    FUN_0067e6e0 -->|"call"| FUN_004e2a70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67e6f5` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x67e723` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67e730` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67e73c` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x67e755` | No | No |  |
| `FUN_005e6490` | `—` | `0x5e6490` | `0x67e760` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x67e774` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x67e787` | No | No |  |
| `FUN_004e2a70` | `—` | `0x4e2a70` | `0x67e799` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8705dc` | — | — | DATA | No | Yes |
