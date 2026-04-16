# Function: `FUN_00624a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624a40` |
| **Signature** | `undefined FUN_00624a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x624a40\n0x624a60"]
    BB1["Block 1\n0x624a62\n0x624a64"]
    BB2["Block 2\n0x624a66\n0x624a66"]
    BB3["Block 3\n0x624a6c\n0x624a8e"]
    BB4["Block 4\n0x624a90\n0x624a93"]
    BB5["Block 5\n0x624ade\n0x624ae8"]
    BB6["Block 6\n0x624aea\n0x624aed"]
    BB7["Block 7\n0x624aef\n0x624af6"]
    BB8["Block 8\n0x624a95\n0x624a98"]
    BB9["Block 9\n0x624a9a\n0x624a9f"]
    BB10["Block 10\n0x624aa1\n0x624aaa"]
    BB11["Block 11\n0x624aac\n0x624ab4"]
    BB12["Block 12\n0x624ab6\n0x624abf"]
    BB13["Block 13\n0x624ac1\n0x624ad2"]
    BB14["Block 14\n0x624af9\n0x624b08"]
    BB15["Block 15\n0x624b0a\n0x624b0d"]
    BB16["Block 16\n0x624b19\n0x624b1f"]
    BB17["Block 17\n0x624b0f\n0x624b16"]
    BB18["Block 18\n0x624ad4\n0x624adb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624a40 | 0x624a60 | 0 | 2 |
| 1 | 0x624a62 | 0x624a64 | 1 | 2 |
| 2 | 0x624a66 | 0x624a66 | 1 | 1 |
| 3 | 0x624a6c | 0x624a8e | 3 | 2 |
| 4 | 0x624a90 | 0x624a93 | 1 | 2 |
| 5 | 0x624ade | 0x624ae8 | 2 | 2 |
| 6 | 0x624aea | 0x624aed | 1 | 2 |
| 7 | 0x624aef | 0x624af6 | 1 | 0 |
| 8 | 0x624a95 | 0x624a98 | 1 | 2 |
| 9 | 0x624a9a | 0x624a9f | 1 | 2 |
| 10 | 0x624aa1 | 0x624aaa | 1 | 2 |
| 11 | 0x624aac | 0x624ab4 | 1 | 2 |
| 12 | 0x624ab6 | 0x624abf | 1 | 2 |
| 13 | 0x624ac1 | 0x624ad2 | 1 | 2 |
| 14 | 0x624af9 | 0x624b08 | 3 | 2 |
| 15 | 0x624b0a | 0x624b0d | 1 | 2 |
| 16 | 0x624b19 | 0x624b1f | 2 | 0 |
| 17 | 0x624b0f | 0x624b16 | 1 | 0 |
| 18 | 0x624ad4 | 0x624adb | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `cVar2` | local | 2 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x41be60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61d6f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00624a40["FUN_00624a40"]
    _rand_callee["_rand"]
    FUN_00624a40 -->|"call"| _rand_callee
    thunk_FUN_0156d300_callee["thunk_FUN_0156d300"]
    FUN_00624a40 -->|"call"| thunk_FUN_0156d300_callee
    FUN_0061d6f0_callee["FUN_0061d6f0"]
    FUN_00624a40 -->|"call"| FUN_0061d6f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x624a6c` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x624ab8` | No | Yes | FUN_0156d300 |
| `FUN_0061d6f0` | `—` | `0x61d6f0` | `0x624ae1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x629c40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
