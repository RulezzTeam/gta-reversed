# Function: `FUN_00782035`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782035` |
| **Signature** | `undefined FUN_00782035(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x782035\n0x782044"]
    BB1["Block 1\n0x782090\n0x782092"]
    BB2["Block 2\n0x7820b0\n0x7820b6"]
    BB3["Block 3\n0x782046\n0x78204a"]
    BB4["Block 4\n0x7820a7\n0x7820b6"]
    BB5["Block 5\n0x78204c\n0x782056"]
    BB6["Block 6\n0x782061\n0x782061"]
    BB7["Block 7\n0x782058\n0x78205f"]
    BB8["Block 8\n0x782063\n0x782067"]
    BB9["Block 9\n0x7820b0\n0x7820b6"]
    BB10["Block 10\n0x782069\n0x782074"]
    BB11["Block 11\n0x782076\n0x782086"]
    BB12["Block 12\n0x782096\n0x78209a"]
    BB13["Block 13\n0x78209c\n0x7820a0"]
    BB14["Block 14\n0x7820a2\n0x7820b6"]
    BB15["Block 15\n0x782088\n0x78208d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782035 | 0x782044 | 0 | 1 |
| 1 | 0x782090 | 0x782092 | 2 | 2 |
| 2 | 0x7820b0 | 0x7820b6 | 1 | 0 |
| 3 | 0x782046 | 0x78204a | 1 | 2 |
| 4 | 0x7820a7 | 0x7820b6 | 1 | 0 |
| 5 | 0x78204c | 0x782056 | 1 | 2 |
| 6 | 0x782061 | 0x782061 | 1 | 1 |
| 7 | 0x782058 | 0x78205f | 1 | 1 |
| 8 | 0x782063 | 0x782067 | 2 | 2 |
| 9 | 0x7820b0 | 0x7820b6 | 1 | 0 |
| 10 | 0x782069 | 0x782074 | 1 | 2 |
| 11 | 0x782076 | 0x782086 | 1 | 2 |
| 12 | 0x782096 | 0x78209a | 1 | 2 |
| 13 | 0x78209c | 0x7820a0 | 1 | 1 |
| 14 | 0x7820a2 | 0x7820b6 | 2 | 0 |
| 15 | 0x782088 | 0x78208d | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 13 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 3 |
| `piVar4` | local | 3 |
| `pvVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781f90, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00782035["FUN_00782035"]
    operator_new_callee["operator_new"]
    FUN_00782035 -->|"call"| operator_new_callee
    FUN_00781f90_callee["FUN_00781f90"]
    FUN_00782035 -->|"call"| FUN_00781f90_callee
    None_callee[""]
    FUN_00782035 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782035 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782035 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x78204e` | No | No |  |
| `FUN_00781f90` | `—` | `0x781f90` | `0x78205a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782078` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7820a0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7820ab` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ae88` | — | — | DATA | No | Yes |
