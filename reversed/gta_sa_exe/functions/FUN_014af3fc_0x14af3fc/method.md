# Function: `FUN_014af3fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14af3fc` |
| **Signature** | `undefined FUN_014af3fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x14af3fc\n0x14af418"]
    BB1["Block 1\n0x14af41a\n0x14af41d"]
    BB2["Block 2\n0x14af420\n0x14af433"]
    BB3["Block 3\n0x14af445\n0x14af44d"]
    BB4["Block 4\n0x14af435\n0x14af443"]
    BB5["Block 5\n0x14af450\n0x14af472"]
    BB6["Block 6\n0x14af47b\n0x14af49f"]
    BB7["Block 7\n0x14af4aa\n0x14af4b0"]
    BB8["Block 8\n0x14af4bf\n0x14af4bf"]
    BB9["Block 9\n0x14af4a1\n0x14af4bd"]
    BB10["Block 10\n0x14af474\n0x14af479"]
    BB11["Block 11\n0x14af4c1\n0x14af4c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB7
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14af3fc | 0x14af418 | 0 | 2 |
| 1 | 0x14af41a | 0x14af41d | 1 | 1 |
| 2 | 0x14af420 | 0x14af433 | 2 | 2 |
| 3 | 0x14af445 | 0x14af44d | 1 | 1 |
| 4 | 0x14af435 | 0x14af443 | 1 | 1 |
| 5 | 0x14af450 | 0x14af472 | 2 | 2 |
| 6 | 0x14af47b | 0x14af49f | 1 | 1 |
| 7 | 0x14af4aa | 0x14af4b0 | 2 | 2 |
| 8 | 0x14af4bf | 0x14af4bf | 1 | 1 |
| 9 | 0x14af4a1 | 0x14af4bd | 1 | 1 |
| 10 | 0x14af474 | 0x14af479 | 1 | 1 |
| 11 | 0x14af4c1 | 0x14af4c4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 |
| parameter | param_4 | uint * |
| parameter | param_3 | int |
| parameter | param_6 | uint |
| parameter | param_5 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014af3fc["FUN_014af3fc"]
    FUN_014aa29c_caller["FUN_014aa29c"]
    FUN_014aa29c_caller --> FUN_014af3fc
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014af3fc -->|"call"| FUN_014b03bc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa29c` | `—` | `0x14aa29c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14af487` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa33a` | FUN_014aa29c | — | UNCONDITIONAL_CALL | Yes | Yes |
