# Function: `FUN_006a38a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a38a0` |
| **Signature** | `undefined FUN_006a38a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6a38a0\n0x6a38b2"]
    BB1["Block 1\n0x6a39e4\n0x6a39ec"]
    BB2["Block 2\n0x6a39ee\n0x6a39fc"]
    BB3["Block 3\n0x6a39fe\n0x6a3a05"]
    BB4["Block 4\n0x6a3a07\n0x6a3a15"]
    BB5["Block 5\n0x6a3a18\n0x6a3a26"]
    BB6["Block 6\n0x6a3a28\n0x6a3a2f"]
    BB7["Block 7\n0x6a3a31\n0x6a3a3f"]
    BB8["Block 8\n0x6a3a42\n0x6a3a4c"]
    BB9["Block 9\n0x6a38b8\n0x6a38ba"]
    BB10["Block 10\n0x6a38c0\n0x6a38c7"]
    BB11["Block 11\n0x6a38cd\n0x6a38db"]
    BB12["Block 12\n0x6a38dd\n0x6a38e4"]
    BB13["Block 13\n0x6a38e6\n0x6a38f4"]
    BB14["Block 14\n0x6a392a\n0x6a3936"]
    BB15["Block 15\n0x6a38f6\n0x6a3910"]
    BB16["Block 16\n0x6a3912\n0x6a3912"]
    BB17["Block 17\n0x6a3918\n0x6a3928"]
    BB18["Block 18\n0x6a393e\n0x6a394f"]
    BB19["Block 19\n0x6a3952\n0x6a3960"]
    BB20["Block 20\n0x6a3966\n0x6a396d"]
    BB21["Block 21\n0x6a3a56\n0x6a3a58"]
    BB22["Block 22\n0x6a3973\n0x6a3981"]
    BB23["Block 23\n0x6a39b9\n0x6a39c5"]
    BB24["Block 24\n0x6a3983\n0x6a399f"]
    BB25["Block 25\n0x6a39a1\n0x6a39a1"]
    BB26["Block 26\n0x6a39a7\n0x6a39b7"]
    BB27["Block 27\n0x6a39cd\n0x6a39e3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a38a0 | 0x6a38b2 | 0 | 2 |
| 1 | 0x6a39e4 | 0x6a39ec | 1 | 2 |
| 2 | 0x6a39ee | 0x6a39fc | 1 | 2 |
| 3 | 0x6a39fe | 0x6a3a05 | 1 | 2 |
| 4 | 0x6a3a07 | 0x6a3a15 | 1 | 1 |
| 5 | 0x6a3a18 | 0x6a3a26 | 3 | 2 |
| 6 | 0x6a3a28 | 0x6a3a2f | 1 | 2 |
| 7 | 0x6a3a31 | 0x6a3a3f | 1 | 1 |
| 8 | 0x6a3a42 | 0x6a3a4c | 3 | 1 |
| 9 | 0x6a38b8 | 0x6a38ba | 1 | 2 |
| 10 | 0x6a38c0 | 0x6a38c7 | 1 | 2 |
| 11 | 0x6a38cd | 0x6a38db | 1 | 2 |
| 12 | 0x6a38dd | 0x6a38e4 | 1 | 2 |
| 13 | 0x6a38e6 | 0x6a38f4 | 1 | 2 |
| 14 | 0x6a392a | 0x6a3936 | 1 | 1 |
| 15 | 0x6a38f6 | 0x6a3910 | 1 | 2 |
| 16 | 0x6a3912 | 0x6a3912 | 1 | 1 |
| 17 | 0x6a3918 | 0x6a3928 | 2 | 1 |
| 18 | 0x6a393e | 0x6a394f | 2 | 1 |
| 19 | 0x6a3952 | 0x6a3960 | 3 | 2 |
| 20 | 0x6a3966 | 0x6a396d | 1 | 2 |
| 21 | 0x6a3a56 | 0x6a3a58 | 6 | 0 |
| 22 | 0x6a3973 | 0x6a3981 | 1 | 2 |
| 23 | 0x6a39b9 | 0x6a39c5 | 1 | 1 |
| 24 | 0x6a3983 | 0x6a399f | 1 | 2 |
| 25 | 0x6a39a1 | 0x6a39a1 | 1 | 1 |
| 26 | 0x6a39a7 | 0x6a39b7 | 2 | 1 |
| 27 | 0x6a39cd | 0x6a39e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 6 |
| `fVar4` | local | 12 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a38a0["FUN_006a38a0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a38a0
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a38a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a38d3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a38ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a394f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a3958` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a3979` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a39de` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a39f4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a3a15` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a3a1e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a3a3f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b19e4` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
