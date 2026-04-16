# Function: `FUN_006fdea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fdea0` |
| **Signature** | `undefined FUN_006fdea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6fdea0\n0x6fdea9"]
    BB1["Block 1\n0x6fdeab\n0x6fdeb5"]
    BB2["Block 2\n0x6fdec9\n0x6fdec9"]
    BB3["Block 3\n0x6fdeb7\n0x6fdeba"]
    BB4["Block 4\n0x6fdebc\n0x6fdebf"]
    BB5["Block 5\n0x6fdec5\n0x6fdec7"]
    BB6["Block 6\n0x6fdec1\n0x6fdec3"]
    BB7["Block 7\n0x6fdecb\n0x6fdee2"]
    BB8["Block 8\n0x6fdee4\n0x6fdeed"]
    BB9["Block 9\n0x6fdefd\n0x6fdf1b"]
    BB10["Block 10\n0x6fdf2b\n0x6fdf37"]
    BB11["Block 11\n0x6fdf39\n0x6fdf4c"]
    BB12["Block 12\n0x6fdf1d\n0x6fdf22"]
    BB13["Block 13\n0x6fdf25\n0x6fdf2a"]
    BB14["Block 14\n0x6fdeef\n0x6fdef5"]
    BB15["Block 15\n0x6fdef8\n0x6fdefc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fdea0 | 0x6fdea9 | 0 | 2 |
| 1 | 0x6fdeab | 0x6fdeb5 | 1 | 2 |
| 2 | 0x6fdec9 | 0x6fdec9 | 1 | 1 |
| 3 | 0x6fdeb7 | 0x6fdeba | 1 | 2 |
| 4 | 0x6fdebc | 0x6fdebf | 1 | 2 |
| 5 | 0x6fdec5 | 0x6fdec7 | 2 | 1 |
| 6 | 0x6fdec1 | 0x6fdec3 | 1 | 1 |
| 7 | 0x6fdecb | 0x6fdee2 | 4 | 2 |
| 8 | 0x6fdee4 | 0x6fdeed | 1 | 2 |
| 9 | 0x6fdefd | 0x6fdf1b | 1 | 2 |
| 10 | 0x6fdf2b | 0x6fdf37 | 1 | 2 |
| 11 | 0x6fdf39 | 0x6fdf4c | 1 | 0 |
| 12 | 0x6fdf1d | 0x6fdf22 | 1 | 1 |
| 13 | 0x6fdf25 | 0x6fdf2a | 2 | 0 |
| 14 | 0x6fdeef | 0x6fdef5 | 1 | 1 |
| 15 | 0x6fdef8 | 0x6fdefc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6fdd70, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f37c0, 8) |
| call_arg | callee: (ram, 0x7f38a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fdea0["FUN_006fdea0"]
    FUN_006d10e0_caller["FUN_006d10e0"]
    FUN_006d10e0_caller --> FUN_006fdea0
    FUN_006fe020_caller["FUN_006fe020"]
    FUN_006fe020_caller --> FUN_006fdea0
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_006fdea0 -->|"call"| FUN_007fb230_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_006fdea0 -->|"call"| FUN_007fb020_callee
    FUN_006fdd70_callee["FUN_006fdd70"]
    FUN_006fdea0 -->|"call"| FUN_006fdd70_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_006fdea0 -->|"call"| FUN_007fb020_callee
    FUN_007f37c0_callee["FUN_007f37c0"]
    FUN_006fdea0 -->|"call"| FUN_007f37c0_callee
    FUN_007f38a0_callee["FUN_007f38a0"]
    FUN_006fdea0 -->|"call"| FUN_007f38a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d10e0` | `—` | `0x6d10e0` |
| `FUN_006fe020` | `—` | `0x6fe020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x6fded6` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x6fdef0` | No | No |  |
| `FUN_006fdd70` | `—` | `0x6fdd70` | `0x6fdf10` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x6fdf1d` | No | No |  |
| `FUN_007f37c0` | `—` | `0x7f37c0` | `0x6fdf2b` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x6fdf3b` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c3ef5c` | `0xc3ef5c` | .data | 19 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1111` | FUN_006d10e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe038` | FUN_006fe020 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
