# Function: `FUN_0043e6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e6d0` |
| **Signature** | `undefined FUN_0043e6d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x43e6d0\n0x43e6dd"]
    BB1["Block 1\n0x43e6e8\n0x43e6f8"]
    BB2["Block 2\n0x43e6fa\n0x43e744"]
    BB3["Block 3\n0x43e747\n0x43e75b"]
    BB4["Block 4\n0x43e75d\n0x43e78f"]
    BB5["Block 5\n0x43e792\n0x43e7a2"]
    BB6["Block 6\n0x43e7a4\n0x43e7da"]
    BB7["Block 7\n0x43e7dd\n0x43e7ee"]
    BB8["Block 8\n0x43e7f0\n0x43e83a"]
    BB9["Block 9\n0x43e83d\n0x43e84d"]
    BB10["Block 10\n0x43e84f\n0x43e899"]
    BB11["Block 11\n0x43e89c\n0x43e8a0"]
    BB12["Block 12\n0x43e6df\n0x43e6e3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e6d0 | 0x43e6dd | 0 | 2 |
| 1 | 0x43e6e8 | 0x43e6f8 | 1 | 2 |
| 2 | 0x43e6fa | 0x43e744 | 1 | 1 |
| 3 | 0x43e747 | 0x43e75b | 2 | 2 |
| 4 | 0x43e75d | 0x43e78f | 1 | 1 |
| 5 | 0x43e792 | 0x43e7a2 | 2 | 2 |
| 6 | 0x43e7a4 | 0x43e7da | 1 | 1 |
| 7 | 0x43e7dd | 0x43e7ee | 2 | 2 |
| 8 | 0x43e7f0 | 0x43e83a | 1 | 1 |
| 9 | 0x43e83d | 0x43e84d | 2 | 2 |
| 10 | 0x43e84f | 0x43e899 | 1 | 1 |
| 11 | 0x43e89c | 0x43e8a0 | 2 | 0 |
| 12 | 0x43e6df | 0x43e6e3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `uStack_10` | local | 20 |
| `uStack_14` | local | 20 |
| `uStack_18` | local | 20 |
| `uStack_1c` | local | 20 |
| `uStack_20` | local | 20 |
| `uStack_4` | local | 20 |
| `uStack_8` | local | 20 |
| `uStack_c` | local | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40be60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x40bda0, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x40bda0, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x40bda0, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x40bda0, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x40bda0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043e6d0["FUN_0043e6d0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0043e6d0
    FUN_0040be60_callee["FUN_0040be60"]
    FUN_0043e6d0 -->|"call"| FUN_0040be60_callee
    __stricmp_callee["__stricmp"]
    FUN_0043e6d0 -->|"call"| __stricmp_callee
    thunk_FUN_015703e0_callee["thunk_FUN_015703e0"]
    FUN_0043e6d0 -->|"call"| thunk_FUN_015703e0_callee
    __stricmp_callee["__stricmp"]
    FUN_0043e6d0 -->|"call"| __stricmp_callee
    thunk_FUN_015703e0_callee["thunk_FUN_015703e0"]
    FUN_0043e6d0 -->|"call"| thunk_FUN_015703e0_callee
    __stricmp_callee["__stricmp"]
    FUN_0043e6d0 -->|"call"| __stricmp_callee
    thunk_FUN_015703e0_callee["thunk_FUN_015703e0"]
    FUN_0043e6d0 -->|"call"| thunk_FUN_015703e0_callee
    __stricmp_callee["__stricmp"]
    FUN_0043e6d0 -->|"call"| __stricmp_callee
    thunk_FUN_015703e0_callee["thunk_FUN_015703e0"]
    FUN_0043e6d0 -->|"call"| thunk_FUN_015703e0_callee
    __stricmp_callee["__stricmp"]
    FUN_0043e6d0 -->|"call"| __stricmp_callee
    thunk_FUN_015703e0_callee["thunk_FUN_015703e0"]
    FUN_0043e6d0 -->|"call"| thunk_FUN_015703e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040be60` | `—` | `0x40be60` | `0x43e6e3` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x43e6ee` | No | No |  |
| `thunk_FUN_015703e0` | `—` | `0x40bda0` | `0x43e73f` | No | Yes | FUN_015703e0 |
| `__stricmp` | `—` | `0x8229b6` | `0x43e74e` | No | No |  |
| `thunk_FUN_015703e0` | `—` | `0x40bda0` | `0x43e78a` | No | Yes | FUN_015703e0 |
| `__stricmp` | `—` | `0x8229b6` | `0x43e798` | No | No |  |
| `thunk_FUN_015703e0` | `—` | `0x40bda0` | `0x43e7d5` | No | Yes | FUN_015703e0 |
| `__stricmp` | `—` | `0x8229b6` | `0x43e7e3` | No | No |  |
| `thunk_FUN_015703e0` | `—` | `0x40bda0` | `0x43e835` | No | Yes | FUN_015703e0 |
| `__stricmp` | `—` | `0x8229b6` | `0x43e843` | No | No |  |
| `thunk_FUN_015703e0` | `—` | `0x40bda0` | `0x43e894` | No | Yes | FUN_015703e0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4407be` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb72914` | — | FUN_0043e6d0 | — | READ | Yes | Yes |
