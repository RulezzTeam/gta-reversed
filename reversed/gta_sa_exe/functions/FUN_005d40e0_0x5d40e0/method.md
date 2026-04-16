# Function: `FUN_005d40e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d40e0` |
| **Signature** | `undefined FUN_005d40e0(void)` |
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
    BB0["Block 0\n0x5d40e0\n0x5d40fc"]
    BB1["Block 1\n0x5d4100\n0x5d4100"]
    BB2["Block 2\n0x5d4102\n0x5d4114"]
    BB3["Block 3\n0x5d4116\n0x5d411b"]
    BB4["Block 4\n0x5d4120\n0x5d412f"]
    BB5["Block 5\n0x5d4131\n0x5d4131"]
    BB6["Block 6\n0x5d4136\n0x5d4145"]
    BB7["Block 7\n0x5d4147\n0x5d414b"]
    BB8["Block 8\n0x5d4153\n0x5d416a"]
    BB9["Block 9\n0x5d416c\n0x5d4179"]
    BB10["Block 10\n0x5d417b\n0x5d42de"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d40e0 | 0x5d40fc | 0 | 1 |
| 1 | 0x5d4100 | 0x5d4100 | 2 | 1 |
| 2 | 0x5d4102 | 0x5d4114 | 2 | 2 |
| 3 | 0x5d4116 | 0x5d411b | 1 | 1 |
| 4 | 0x5d4120 | 0x5d412f | 2 | 2 |
| 5 | 0x5d4131 | 0x5d4131 | 1 | 1 |
| 6 | 0x5d4136 | 0x5d4145 | 2 | 2 |
| 7 | 0x5d4147 | 0x5d414b | 1 | 1 |
| 8 | 0x5d4153 | 0x5d416a | 2 | 2 |
| 9 | 0x5d416c | 0x5d4179 | 1 | 2 |
| 10 | 0x5d417b | 0x5d42de | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 9 |
| `puStack_4` | local | 7 |
| `puVar1` | local | 4 |
| `puVar2` | local | 3 |
| `puVar4` | local | 3 |
| `puVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005d40e0["FUN_005d40e0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d40e0
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d40e0 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4108` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4123` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4139` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4156` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4182` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d418e` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d419a` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d41a6` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d41b2` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d41be` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d41ca` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d41d6` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d41e5` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d41f1` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d41fd` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4209` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4215` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4221` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d422d` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4239` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4248` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4254` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4260` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d426c` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4278` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4284` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4290` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d429c` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d42ab` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d42b7` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d42c3` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d42cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d19c7` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
