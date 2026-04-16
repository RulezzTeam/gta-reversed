# Function: `FUN_00616000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616000` |
| **Signature** | `undefined FUN_00616000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x616000\n0x616014"]
    BB1["Block 1\n0x616016\n0x616018"]
    BB2["Block 2\n0x61601a\n0x61601f"]
    BB3["Block 3\n0x616021\n0x616026"]
    BB4["Block 4\n0x61602d\n0x61602d"]
    BB5["Block 5\n0x616028\n0x61602b"]
    BB6["Block 6\n0x616030\n0x616069"]
    BB7["Block 7\n0x61606b\n0x616074"]
    BB8["Block 8\n0x61607e\n0x61607e"]
    BB9["Block 9\n0x616076\n0x61607c"]
    BB10["Block 10\n0x616084\n0x61608f"]
    BB11["Block 11\n0x616091\n0x616097"]
    BB12["Block 12\n0x616098\n0x616098"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616000 | 0x616014 | 0 | 2 |
| 1 | 0x616016 | 0x616018 | 1 | 2 |
| 2 | 0x61601a | 0x61601f | 2 | 2 |
| 3 | 0x616021 | 0x616026 | 1 | 2 |
| 4 | 0x61602d | 0x61602d | 1 | 1 |
| 5 | 0x616028 | 0x61602b | 1 | 1 |
| 6 | 0x616030 | 0x616069 | 2 | 2 |
| 7 | 0x61606b | 0x616074 | 1 | 2 |
| 8 | 0x61607e | 0x61607e | 2 | 1 |
| 9 | 0x616076 | 0x61607c | 1 | 1 |
| 10 | 0x616084 | 0x61608f | 2 | 2 |
| 11 | 0x616091 | 0x616097 | 1 | 1 |
| 12 | 0x616098 | 0x616098 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x614580, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00616000["FUN_00616000"]
    FUN_00616190_caller["FUN_00616190"]
    FUN_00616190_caller --> FUN_00616000
    FUN_006160a0_caller["FUN_006160a0"]
    FUN_006160a0_caller --> FUN_00616000
    FUN_00614580_callee["FUN_00614580"]
    FUN_00616000 -->|"call"| FUN_00614580_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616190` | `—` | `0x616190` |
| `FUN_006160a0` | `—` | `0x6160a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00614580` | `—` | `0x614580` | `0x616092` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x616173` | FUN_006160a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616299` | FUN_00616190 | — | UNCONDITIONAL_CALL | Yes | Yes |
