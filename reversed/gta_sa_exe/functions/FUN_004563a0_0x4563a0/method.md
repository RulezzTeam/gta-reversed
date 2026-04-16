# Function: `FUN_004563a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4563a0` |
| **Signature** | `undefined FUN_004563a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4563a0\n0x4563ae"]
    BB1["Block 1\n0x4563b0\n0x4563b5"]
    BB2["Block 2\n0x4563b7\n0x4563b9"]
    BB3["Block 3\n0x4563bb\n0x456429"]
    BB4["Block 4\n0x45642b\n0x45642e"]
    BB5["Block 5\n0x456433\n0x45643c"]
    BB6["Block 6\n0x456442\n0x456447"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4563a0 | 0x4563ae | 0 | 1 |
| 1 | 0x4563b0 | 0x4563b5 | 2 | 2 |
| 2 | 0x4563b7 | 0x4563b9 | 1 | 2 |
| 3 | 0x4563bb | 0x456429 | 2 | 2 |
| 4 | 0x45642b | 0x45642e | 1 | 1 |
| 5 | 0x456433 | 0x45643c | 3 | 2 |
| 6 | 0x456442 | 0x456447 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `psVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4556c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004563a0["FUN_004563a0"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_004563a0
    FUN_004556c0_callee["FUN_004556c0"]
    FUN_004563a0 -->|"call"| FUN_004556c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x45642e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a47a` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
