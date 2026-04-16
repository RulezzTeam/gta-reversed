# Function: `FUN_005db940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db940` |
| **Signature** | `undefined FUN_005db940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x5db940\n0x5db94c"]
    BB1["Block 1\n0x5db94c\n0x5db94c"]
    BB2["Block 2\n0x5db950\n0x5db95c"]
    BB3["Block 3\n0x5db95e\n0x5db960"]
    BB4["Block 4\n0x5db961\n0x5db969"]
    BB5["Block 5\n0x5db96b\n0x5db970"]
    BB6["Block 6\n0x5db972\n0x5db97f"]
    BB7["Block 7\n0x5db982\n0x5db991"]
    BB8["Block 8\n0x5db997\n0x5db99f"]
    BB9["Block 9\n0x5db9a1\n0x5db9a6"]
    BB10["Block 10\n0x5db9a8\n0x5db9b5"]
    BB11["Block 11\n0x5db9b8\n0x5db9c7"]
    BB12["Block 12\n0x5db9cd\n0x5db9d5"]
    BB13["Block 13\n0x5db9d7\n0x5db9dc"]
    BB14["Block 14\n0x5db9de\n0x5db9eb"]
    BB15["Block 15\n0x5db9ee\n0x5db9fd"]
    BB16["Block 16\n0x5dba03\n0x5dba0b"]
    BB17["Block 17\n0x5dba0d\n0x5dba12"]
    BB18["Block 18\n0x5dba14\n0x5dba21"]
    BB19["Block 19\n0x5dba24\n0x5dba33"]
    BB20["Block 20\n0x5dba39\n0x5dba3f"]
    BB21["Block 21\n0x5dba45\n0x5dba48"]
    BB22["Block 22\n0x5dba50\n0x5dba58"]
    BB23["Block 23\n0x5dba5a\n0x5dba63"]
    BB24["Block 24\n0x5dba69\n0x5dba71"]
    BB25["Block 25\n0x5dba73\n0x5dba7c"]
    BB26["Block 26\n0x5dba82\n0x5dba8a"]
    BB27["Block 27\n0x5dba8c\n0x5dba95"]
    BB28["Block 28\n0x5dba9b\n0x5dbaa3"]
    BB29["Block 29\n0x5dbaa5\n0x5dbaae"]
    BB30["Block 30\n0x5dbab4\n0x5dbaba"]
    BB31["Block 31\n0x5dbabc\n0x5dbace"]
    BB32["Block 32\n0x5dbad0\n0x5dbad6"]
    BB33["Block 33\n0x5dbad7\n0x5dbad7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB4
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB22
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db940 | 0x5db94c | 0 | 1 |
| 1 | 0x5db94c | 0x5db94c | 2 | 2 |
| 2 | 0x5db950 | 0x5db95c | 1 | 1 |
| 3 | 0x5db95e | 0x5db960 | 1 | 1 |
| 4 | 0x5db961 | 0x5db969 | 2 | 2 |
| 5 | 0x5db96b | 0x5db970 | 1 | 2 |
| 6 | 0x5db972 | 0x5db97f | 1 | 1 |
| 7 | 0x5db982 | 0x5db991 | 2 | 1 |
| 8 | 0x5db997 | 0x5db99f | 2 | 2 |
| 9 | 0x5db9a1 | 0x5db9a6 | 1 | 2 |
| 10 | 0x5db9a8 | 0x5db9b5 | 1 | 1 |
| 11 | 0x5db9b8 | 0x5db9c7 | 2 | 1 |
| 12 | 0x5db9cd | 0x5db9d5 | 2 | 2 |
| 13 | 0x5db9d7 | 0x5db9dc | 1 | 2 |
| 14 | 0x5db9de | 0x5db9eb | 1 | 1 |
| 15 | 0x5db9ee | 0x5db9fd | 2 | 1 |
| 16 | 0x5dba03 | 0x5dba0b | 2 | 2 |
| 17 | 0x5dba0d | 0x5dba12 | 1 | 2 |
| 18 | 0x5dba14 | 0x5dba21 | 1 | 1 |
| 19 | 0x5dba24 | 0x5dba33 | 2 | 1 |
| 20 | 0x5dba39 | 0x5dba3f | 2 | 2 |
| 21 | 0x5dba45 | 0x5dba48 | 1 | 1 |
| 22 | 0x5dba50 | 0x5dba58 | 2 | 2 |
| 23 | 0x5dba5a | 0x5dba63 | 1 | 1 |
| 24 | 0x5dba69 | 0x5dba71 | 2 | 2 |
| 25 | 0x5dba73 | 0x5dba7c | 1 | 1 |
| 26 | 0x5dba82 | 0x5dba8a | 2 | 2 |
| 27 | 0x5dba8c | 0x5dba95 | 1 | 1 |
| 28 | 0x5dba9b | 0x5dbaa3 | 2 | 2 |
| 29 | 0x5dbaa5 | 0x5dbaae | 1 | 1 |
| 30 | 0x5dbab4 | 0x5dbaba | 2 | 2 |
| 31 | 0x5dbabc | 0x5dbace | 1 | 2 |
| 32 | 0x5dbad0 | 0x5dbad6 | 1 | 1 |
| 33 | 0x5dbad7 | 0x5dbad7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 4 |
| `iVar3` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db8a0, 8) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db940["FUN_005db940"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_005db940
    FUN_005db8a0_callee["FUN_005db8a0"]
    FUN_005db940 -->|"call"| FUN_005db8a0_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_005db940 -->|"call"| FUN_0074bf20_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_005db940 -->|"call"| FUN_007f05a0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_005db940 -->|"call"| FUN_00749dc0_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_005db940 -->|"call"| FUN_0074bf20_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_005db940 -->|"call"| FUN_007f05a0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_005db940 -->|"call"| FUN_00749dc0_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_005db940 -->|"call"| FUN_0074bf20_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_005db940 -->|"call"| FUN_007f05a0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_005db940 -->|"call"| FUN_00749dc0_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_005db940 -->|"call"| FUN_0074bf20_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_005db940 -->|"call"| FUN_007f05a0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_005db940 -->|"call"| FUN_00749dc0_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_005db940 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_005db940 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_005db940 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_005db940 -->|"call"| FUN_007f3820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005db8a0` | `—` | `0x5db8a0` | `0x5db953` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x5db974` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x5db97a` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x5db989` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x5db9aa` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x5db9b0` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x5db9bf` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x5db9e0` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x5db9e6` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x5db9f5` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x5dba16` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x5dba1c` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x5dba2b` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x5dba5b` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x5dba74` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x5dba8d` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x5dbaa6` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5dbac1` | No | No |  |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x5dbad1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c93a` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0399c` | — | FUN_005db940 | — | READ | Yes | Yes |
