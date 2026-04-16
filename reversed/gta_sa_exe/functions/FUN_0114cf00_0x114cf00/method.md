# Function: `FUN_0114cf00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114cf00` |
| **Signature** | `undefined FUN_0114cf00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x114cf00\n0x114cf23"]
    BB1["Block 1\n0x114cf2c\n0x114cf47"]
    BB2["Block 2\n0x114cf57\n0x114cf67"]
    BB3["Block 3\n0x114cf69\n0x114cf6d"]
    BB4["Block 4\n0x114cf6f\n0x114cf73"]
    BB5["Block 5\n0x114cf75\n0x114cf79"]
    BB6["Block 6\n0x114cf7b\n0x114cf7f"]
    BB7["Block 7\n0x114cf8f\n0x114cf93"]
    BB8["Block 8\n0x114cf9e\n0x114cfa2"]
    BB9["Block 9\n0x114cfad\n0x114cfb1"]
    BB10["Block 10\n0x114cfb3\n0x114cfb3"]
    BB11["Block 11\n0x114cfa4\n0x114cfab"]
    BB12["Block 12\n0x114cf95\n0x114cf9c"]
    BB13["Block 13\n0x114cfba\n0x114cfce"]
    BB14["Block 14\n0x114cf81\n0x114cf8d"]
    BB15["Block 15\n0x114cf49\n0x114cf55"]
    BB16["Block 16\n0x114cf25\n0x114cf27"]
    BB17["Block 17\n0x114cfd1\n0x114cfd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB2
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114cf00 | 0x114cf23 | 0 | 2 |
| 1 | 0x114cf2c | 0x114cf47 | 1 | 2 |
| 2 | 0x114cf57 | 0x114cf67 | 2 | 2 |
| 3 | 0x114cf69 | 0x114cf6d | 1 | 2 |
| 4 | 0x114cf6f | 0x114cf73 | 1 | 2 |
| 5 | 0x114cf75 | 0x114cf79 | 1 | 2 |
| 6 | 0x114cf7b | 0x114cf7f | 1 | 2 |
| 7 | 0x114cf8f | 0x114cf93 | 2 | 2 |
| 8 | 0x114cf9e | 0x114cfa2 | 1 | 2 |
| 9 | 0x114cfad | 0x114cfb1 | 1 | 2 |
| 10 | 0x114cfb3 | 0x114cfb3 | 1 | 1 |
| 11 | 0x114cfa4 | 0x114cfab | 1 | 1 |
| 12 | 0x114cf95 | 0x114cf9c | 1 | 1 |
| 13 | 0x114cfba | 0x114cfce | 4 | 1 |
| 14 | 0x114cf81 | 0x114cf8d | 4 | 1 |
| 15 | 0x114cf49 | 0x114cf55 | 1 | 1 |
| 16 | 0x114cf25 | 0x114cf27 | 1 | 1 |
| 17 | 0x114cfd1 | 0x114cfd4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_24` | local | 6 |
| `iStack_8` | local | 7 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `uStack_c` | local | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155797e, 4) |
| call_arg | callee: (ram, 0x1557986, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x155797a, 4) |
| call_arg | callee: (ram, 0x155767e, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114cf00["FUN_0114cf00"]
    FUN_0114cfe0_caller["FUN_0114cfe0"]
    FUN_0114cfe0_caller --> FUN_0114cf00
    FUN_0114cee0_caller["FUN_0114cee0"]
    FUN_0114cee0_caller --> FUN_0114cf00
    None_callee[""]
    FUN_0114cf00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114cf00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114cf00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114cf00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114cf00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114cf00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114cf00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cfe0` | `—` | `0x114cfe0` |
| `FUN_0114cee0` | `—` | `0x114cee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155797e, 4)` | `—` | `(ram, 0x155797e, 4)` | `0x114cf16` | Yes | No |  |
| `(ram, 0x1557986, 4)` | `—` | `(ram, 0x1557986, 4)` | `0x114cf3a` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114cf4d` | Yes | No |  |
| `(ram, 0x155797a, 4)` | `—` | `(ram, 0x155797a, 4)` | `0x114cf5f` | Yes | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x114cf83` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114cfbe` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114cfc8` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114cee3` | FUN_0114cee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cfe3` | FUN_0114cfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
