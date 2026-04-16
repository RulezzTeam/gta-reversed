# Function: `FUN_005fb190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb190` |
| **Signature** | `undefined FUN_005fb190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb190\n0x5fb19c"]
    BB1["Block 1\n0x5fb1a0\n0x5fb1a4"]
    BB2["Block 2\n0x5fb1a6\n0x5fb1a9"]
    BB3["Block 3\n0x5fb1ab\n0x5fb1ad"]
    BB4["Block 4\n0x5fb1af\n0x5fb1b6"]
    BB5["Block 5\n0x5fb1b8\n0x5fb1bb"]
    BB6["Block 6\n0x5fb1c0\n0x5fb1c7"]
    BB7["Block 7\n0x5fb1c9\n0x5fb1cd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb190 | 0x5fb19c | 0 | 1 |
| 1 | 0x5fb1a0 | 0x5fb1a4 | 2 | 2 |
| 2 | 0x5fb1a6 | 0x5fb1a9 | 1 | 2 |
| 3 | 0x5fb1ab | 0x5fb1ad | 1 | 2 |
| 4 | 0x5fb1af | 0x5fb1b6 | 1 | 2 |
| 5 | 0x5fb1b8 | 0x5fb1bb | 2 | 1 |
| 6 | 0x5fb1c0 | 0x5fb1c7 | 4 | 2 |
| 7 | 0x5fb1c9 | 0x5fb1cd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb190["FUN_005fb190"]
    FUN_0060a0a0_caller["FUN_0060a0a0"]
    FUN_0060a0a0_caller --> FUN_005fb190
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb190 -->|"call"| FUN_005f80d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a0a0` | `—` | `0x60a0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb1bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60a0fd` | FUN_0060a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
