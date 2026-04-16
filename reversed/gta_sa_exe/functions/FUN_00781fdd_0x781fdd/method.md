# Function: `FUN_00781fdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781fdd` |
| **Signature** | `undefined FUN_00781fdd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x781fdd\n0x781fea"]
    BB1["Block 1\n0x781ff1\n0x781ff1"]
    BB2["Block 2\n0x781ff3\n0x781ff7"]
    BB3["Block 3\n0x782022\n0x78202b"]
    BB4["Block 4\n0x78201e\n0x782032"]
    BB5["Block 5\n0x781ff9\n0x781ffb"]
    BB6["Block 6\n0x78201e\n0x782032"]
    BB7["Block 7\n0x781ffd\n0x782001"]
    BB8["Block 8\n0x78201e\n0x782032"]
    BB9["Block 9\n0x782003\n0x782010"]
    BB10["Block 10\n0x78201e\n0x782032"]
    BB11["Block 11\n0x782012\n0x78201a"]
    BB12["Block 12\n0x78202d\n0x78202f"]
    BB13["Block 13\n0x782031\n0x782032"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB1
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781fdd | 0x781fea | 0 | 2 |
| 1 | 0x781ff1 | 0x781ff1 | 2 | 2 |
| 2 | 0x781ff3 | 0x781ff7 | 1 | 2 |
| 3 | 0x782022 | 0x78202b | 1 | 2 |
| 4 | 0x78201e | 0x782032 | 1 | 0 |
| 5 | 0x781ff9 | 0x781ffb | 1 | 2 |
| 6 | 0x78201e | 0x782032 | 1 | 0 |
| 7 | 0x781ffd | 0x782001 | 1 | 2 |
| 8 | 0x78201e | 0x782032 | 1 | 0 |
| 9 | 0x782003 | 0x782010 | 1 | 2 |
| 10 | 0x78201e | 0x782032 | 1 | 0 |
| 11 | 0x782012 | 0x78201a | 1 | 1 |
| 12 | 0x78202d | 0x78202f | 2 | 1 |
| 13 | 0x782031 | 0x782032 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 4 |
| `param_1` | param | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781efd, 8) |
| call_arg | callee: (ram, 0x781f36, 8) |
| call_arg | callee: (ram, 0x781f36, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781fdd["FUN_00781fdd"]
    FUN_00781efd_callee["FUN_00781efd"]
    FUN_00781fdd -->|"call"| FUN_00781efd_callee
    FUN_00781f36_callee["FUN_00781f36"]
    FUN_00781fdd -->|"call"| FUN_00781f36_callee
    FUN_00781f36_callee["FUN_00781f36"]
    FUN_00781fdd -->|"call"| FUN_00781f36_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781efd` | `—` | `0x781efd` | `0x781fe3` | No | No |  |
| `FUN_00781f36` | `—` | `0x781f36` | `0x782009` | No | No |  |
| `FUN_00781f36` | `—` | `0x781f36` | `0x782024` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ae84` | — | — | DATA | No | Yes |
