# Function: `FUN_004fae20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fae20` |
| **Signature** | `undefined FUN_004fae20(void)` |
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
    BB0["Block 0\n0x4fae20\n0x4fae3e"]
    BB1["Block 1\n0x4fae46\n0x4fae57"]
    BB2["Block 2\n0x4fae5f\n0x4fae70"]
    BB3["Block 3\n0x4fae76\n0x4fae87"]
    BB4["Block 4\n0x4fae8d\n0x4fae8d"]
    BB5["Block 5\n0x4fae89\n0x4fae8b"]
    BB6["Block 6\n0x4fae72\n0x4fae74"]
    BB7["Block 7\n0x4fae8f\n0x4fae8f"]
    BB8["Block 8\n0x4fae59\n0x4fae5d"]
    BB9["Block 9\n0x4fae40\n0x4fae44"]
    BB10["Block 10\n0x4fae91\n0x4fae9b"]
    BB11["Block 11\n0x4fae9d\n0x4fae9f"]
    BB12["Block 12\n0x4faea1\n0x4faea9"]
    BB13["Block 13\n0x4faeab\n0x4faeab"]
    BB14["Block 14\n0x4faead\n0x4faeb2"]
    BB15["Block 15\n0x4faeb4\n0x4faec9"]
    BB16["Block 16\n0x4faecf\n0x4faee0"]
    BB17["Block 17\n0x4faee8\n0x4faee8"]
    BB18["Block 18\n0x4fafbc\n0x4fafc9"]
    BB19["Block 19\n0x4fafcb\n0x4fafd5"]
    BB20["Block 20\n0x4faef0\n0x4faef8"]
    BB21["Block 21\n0x4fafe3\n0x4fafe5"]
    BB22["Block 22\n0x4fafeb\n0x4fb02e"]
    BB23["Block 23\n0x4faefe\n0x4faefe"]
    BB24["Block 24\n0x4faf00\n0x4faf08"]
    BB25["Block 25\n0x4faf0a\n0x4faf1e"]
    BB26["Block 26\n0x4faf28\n0x4faf2a"]
    BB27["Block 27\n0x4faf30\n0x4faf3a"]
    BB28["Block 28\n0x4faf40\n0x4faf74"]
    BB29["Block 29\n0x4faf76\n0x4faf8e"]
    BB30["Block 30\n0x4faf92\n0x4fafb9"]
    BB31["Block 31\n0x4fb033\n0x4fb03b"]
    BB32["Block 32\n0x4fb03d\n0x4fb051"]
    BB33["Block 33\n0x4fb05b\n0x4fb05f"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fae20 | 0x4fae3e | 0 | 2 |
| 1 | 0x4fae46 | 0x4fae57 | 1 | 2 |
| 2 | 0x4fae5f | 0x4fae70 | 1 | 2 |
| 3 | 0x4fae76 | 0x4fae87 | 1 | 2 |
| 4 | 0x4fae8d | 0x4fae8d | 1 | 1 |
| 5 | 0x4fae89 | 0x4fae8b | 1 | 1 |
| 6 | 0x4fae72 | 0x4fae74 | 1 | 1 |
| 7 | 0x4fae8f | 0x4fae8f | 3 | 1 |
| 8 | 0x4fae59 | 0x4fae5d | 1 | 1 |
| 9 | 0x4fae40 | 0x4fae44 | 1 | 1 |
| 10 | 0x4fae91 | 0x4fae9b | 3 | 2 |
| 11 | 0x4fae9d | 0x4fae9f | 1 | 1 |
| 12 | 0x4faea1 | 0x4faea9 | 2 | 2 |
| 13 | 0x4faeab | 0x4faeab | 1 | 1 |
| 14 | 0x4faead | 0x4faeb2 | 2 | 2 |
| 15 | 0x4faeb4 | 0x4faec9 | 1 | 2 |
| 16 | 0x4faecf | 0x4faee0 | 1 | 2 |
| 17 | 0x4faee8 | 0x4faee8 | 2 | 1 |
| 18 | 0x4fafbc | 0x4fafc9 | 2 | 2 |
| 19 | 0x4fafcb | 0x4fafd5 | 1 | 1 |
| 20 | 0x4faef0 | 0x4faef8 | 3 | 2 |
| 21 | 0x4fafe3 | 0x4fafe5 | 1 | 2 |
| 22 | 0x4fafeb | 0x4fb02e | 1 | 1 |
| 23 | 0x4faefe | 0x4faefe | 1 | 1 |
| 24 | 0x4faf00 | 0x4faf08 | 2 | 2 |
| 25 | 0x4faf0a | 0x4faf1e | 1 | 1 |
| 26 | 0x4faf28 | 0x4faf2a | 3 | 2 |
| 27 | 0x4faf30 | 0x4faf3a | 1 | 2 |
| 28 | 0x4faf40 | 0x4faf74 | 1 | 2 |
| 29 | 0x4faf76 | 0x4faf8e | 1 | 1 |
| 30 | 0x4faf92 | 0x4fafb9 | 2 | 0 |
| 31 | 0x4fb033 | 0x4fb03b | 2 | 2 |
| 32 | 0x4fb03d | 0x4fb051 | 1 | 1 |
| 33 | 0x4fb05b | 0x4fb05f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 11 |
| `bVar3` | local | 9 |
| `fStack_4` | local | 3 |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4fad40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fad40, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fae20["FUN_004fae20"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004fae20
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_004fae20
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fae20 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fae20 -->|"call"| FUN_004ef1c0_callee
    thunk_FUN_00401f7e_callee["thunk_FUN_00401f7e"]
    FUN_004fae20 -->|"call"| thunk_FUN_00401f7e_callee
    thunk_FUN_00401f7e_callee["thunk_FUN_00401f7e"]
    FUN_004fae20 -->|"call"| thunk_FUN_00401f7e_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fae20 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fae20 -->|"call"| FUN_004ef1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4faf0e` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4faf19` | No | No |  |
| `thunk_FUN_00401f7e` | `—` | `0x4fad40` | `0x4fafb0` | No | Yes | FUN_00401f7e |
| `thunk_FUN_00401f7e` | `—` | `0x4fad40` | `0x4fb029` | No | Yes | FUN_00401f7e |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fb041` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fb04c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501fff` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5021e9` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b6c` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
