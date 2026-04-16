# Function: `thunk_FUN_015703e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40bda0` |
| **Signature** | `undefined thunk_FUN_015703e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015703e0` @ `0x15703e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x40bda0\n0x15703ed"]
    BB1["Block 1\n0x15703ef\n0x15703f4"]
    BB2["Block 2\n0x157044a\n0x157044d"]
    BB3["Block 3\n0x157044f\n0x1570453"]
    BB4["Block 4\n0x1570455\n0x1570482"]
    BB5["Block 5\n0x15703f6\n0x15703fa"]
    BB6["Block 6\n0x15703fc\n0x157042a"]
    BB7["Block 7\n0x157042f\n0x1570448"]
    BB8["Block 8\n0x1570488\n0x1570491"]
    BB9["Block 9\n0x1570497\n0x1570499"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40bda0 | 0x15703ed | 0 | 1 |
| 1 | 0x15703ef | 0x15703f4 | 2 | 2 |
| 2 | 0x157044a | 0x157044d | 1 | 2 |
| 3 | 0x157044f | 0x1570453 | 1 | 2 |
| 4 | 0x1570455 | 0x1570482 | 1 | 1 |
| 5 | 0x15703f6 | 0x15703fa | 1 | 2 |
| 6 | 0x15703fc | 0x157042a | 1 | 1 |
| 7 | 0x157042f | 0x1570448 | 2 | 1 |
| 8 | 0x1570488 | 0x1570491 | 4 | 2 |
| 9 | 0x1570497 | 0x1570499 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015703e0["thunk_FUN_015703e0"]
    FUN_00439f60_caller["FUN_00439f60"]
    FUN_00439f60_caller --> thunk_FUN_015703e0
    FUN_0043e6d0_caller["FUN_0043e6d0"]
    FUN_0043e6d0_caller --> thunk_FUN_015703e0
    FUN_00439720_caller["FUN_00439720"]
    FUN_00439720_caller --> thunk_FUN_015703e0
    FUN_00439236_caller["FUN_00439236"]
    FUN_00439236_caller --> thunk_FUN_015703e0
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_015703e0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_015703e0 -->|"call"| FUN_00409c10_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_015703e0 -->|"call"| FUN_004087e0_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_015703e0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_015703e0 -->|"call"| FUN_00409c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00439f60` | `—` | `0x439f60` |
| `FUN_0043e6d0` | `—` | `0x43e6d0` |
| `FUN_00439720` | `—` | `0x439720` |
| `FUN_00439236` | `—` | `0x439236` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409c10` | `—` | `0x409c10` | `0x15703fd` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x1570416` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x1570435` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x1570456` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x157046f` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43e73f` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e78a` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e7d5` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e835` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e894` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43921d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439289` | FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439fc0` | FUN_00439f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439771` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4393bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439450` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439e25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439ea4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15703e0` | FUN_015703e0 | thunk_FUN_015703e0 | — | UNCONDITIONAL_JUMP | No | Yes |
