# Function: `FUN_0049f300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f300` |
| **Signature** | `undefined FUN_0049f300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x49f300\n0x49f30a"]
    BB1["Block 1\n0x49f311\n0x49f311"]
    BB2["Block 2\n0x49f30c\n0x49f30f"]
    BB3["Block 3\n0x49f316\n0x49f34c"]
    BB4["Block 4\n0x49f34e\n0x49f37f"]
    BB5["Block 5\n0x49f383\n0x49f3bc"]
    BB6["Block 6\n0x49f3c0\n0x49f3c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49f300 | 0x49f30a | 0 | 2 |
| 1 | 0x49f311 | 0x49f311 | 1 | 1 |
| 2 | 0x49f30c | 0x49f30f | 1 | 1 |
| 3 | 0x49f316 | 0x49f34c | 2 | 2 |
| 4 | 0x49f34e | 0x49f37f | 1 | 1 |
| 5 | 0x49f383 | 0x49f3bc | 2 | 2 |
| 6 | 0x49f3c0 | 0x49f3c4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049f300["FUN_0049f300"]
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_0049f300
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_0049f300
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0049f300 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049f300 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_007360d0` | `—` | `0x7360d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x49f374` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49f3af` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73bd62` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736445` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_0049f300 | — | READ | Yes | Yes |
