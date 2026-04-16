# Function: `FUN_006421b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6421b0` |
| **Signature** | `undefined FUN_006421b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6421b0\n0x6421b8"]
    BB1["Block 1\n0x6421c0\n0x6421ce"]
    BB2["Block 2\n0x6421d0\n0x6421dd"]
    BB3["Block 3\n0x6421df\n0x6421ec"]
    BB4["Block 4\n0x6421ee\n0x6421fb"]
    BB5["Block 5\n0x6421fd\n0x64220a"]
    BB6["Block 6\n0x64221e\n0x642223"]
    BB7["Block 7\n0x642225\n0x642232"]
    BB8["Block 8\n0x642234\n0x64223e"]
    BB9["Block 9\n0x642241\n0x642246"]
    BB10["Block 10\n0x64220c\n0x64221b"]
    BB11["Block 11\n0x6421ba\n0x6421bd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6421b0 | 0x6421b8 | 0 | 2 |
| 1 | 0x6421c0 | 0x6421ce | 1 | 2 |
| 2 | 0x6421d0 | 0x6421dd | 1 | 2 |
| 3 | 0x6421df | 0x6421ec | 1 | 2 |
| 4 | 0x6421ee | 0x6421fb | 1 | 2 |
| 5 | 0x6421fd | 0x64220a | 1 | 2 |
| 6 | 0x64221e | 0x642223 | 5 | 2 |
| 7 | 0x642225 | 0x642232 | 1 | 2 |
| 8 | 0x642234 | 0x64223e | 1 | 1 |
| 9 | 0x642241 | 0x642246 | 3 | 0 |
| 10 | 0x64220c | 0x64221b | 1 | 0 |
| 11 | 0x6421ba | 0x6421bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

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
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x641530, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006421b0["FUN_006421b0"]
    None_callee[""]
    FUN_006421b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006421b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006421b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006421b0 --->|"indirect"| None_callee
    thunk_FUN_0040181e_callee["thunk_FUN_0040181e"]
    FUN_006421b0 -->|"call"| thunk_FUN_0040181e_callee
    None_callee[""]
    FUN_006421b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006421b0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6421d5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6421e4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6421f3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x642202` | Yes | No |  |
| `thunk_FUN_0040181e` | `—` | `0x641530` | `0x642214` | No | Yes | FUN_0040181e |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64222a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64223e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dd28` | — | — | DATA | No | Yes |
| `0x86e850` | — | — | DATA | No | Yes |
