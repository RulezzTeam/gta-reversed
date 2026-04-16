# Function: `FUN_0043e8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e8b0` |
| **Signature** | `undefined FUN_0043e8b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x43e8b0\n0x43e8c1"]
    BB1["Block 1\n0x43e904\n0x43e914"]
    BB2["Block 2\n0x43e916\n0x43e926"]
    BB3["Block 3\n0x43e928\n0x43e938"]
    BB4["Block 4\n0x43e93a\n0x43e94a"]
    BB5["Block 5\n0x43e94c\n0x43e94c"]
    BB6["Block 6\n0x43e953\n0x43e958"]
    BB7["Block 7\n0x43e960\n0x43e960"]
    BB8["Block 8\n0x43e95a\n0x43e95e"]
    BB9["Block 9\n0x43e964\n0x43e98c"]
    BB10["Block 10\n0x43e8c3\n0x43e901"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e8b0 | 0x43e8c1 | 0 | 2 |
| 1 | 0x43e904 | 0x43e914 | 1 | 2 |
| 2 | 0x43e916 | 0x43e926 | 1 | 2 |
| 3 | 0x43e928 | 0x43e938 | 1 | 2 |
| 4 | 0x43e93a | 0x43e94a | 1 | 2 |
| 5 | 0x43e94c | 0x43e94c | 4 | 1 |
| 6 | 0x43e953 | 0x43e958 | 2 | 2 |
| 7 | 0x43e960 | 0x43e960 | 1 | 1 |
| 8 | 0x43e95a | 0x43e95e | 1 | 1 |
| 9 | 0x43e964 | 0x43e98c | 2 | 0 |
| 10 | 0x43e8c3 | 0x43e901 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6133f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x616470, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043e8b0["FUN_0043e8b0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0043e8b0
    FUN_006133f0_callee["FUN_006133f0"]
    FUN_0043e8b0 -->|"call"| FUN_006133f0_callee
    __stricmp_callee["__stricmp"]
    FUN_0043e8b0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_0043e8b0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_0043e8b0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_0043e8b0 -->|"call"| __stricmp_callee
    FUN_00616470_callee["FUN_00616470"]
    FUN_0043e8b0 -->|"call"| FUN_00616470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006133f0` | `—` | `0x6133f0` | `0x43e8f8` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x43e90a` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x43e91c` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x43e92e` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x43e940` | No | No |  |
| `FUN_00616470` | `—` | `0x616470` | `0x43e983` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440836` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb72914` | — | FUN_0043e8b0 | — | READ | Yes | Yes |
