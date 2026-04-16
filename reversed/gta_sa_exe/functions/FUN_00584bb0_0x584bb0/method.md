# Function: `FUN_00584bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584bb0` |
| **Signature** | `undefined FUN_00584bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x584bb0\n0x584bb6"]
    BB1["Block 1\n0x584bb8\n0x584bbb"]
    BB2["Block 2\n0x584bbd\n0x584bc3"]
    BB3["Block 3\n0x584bc5\n0x584bc8"]
    BB4["Block 4\n0x584bca\n0x584bda"]
    BB5["Block 5\n0x584bdc\n0x584be2"]
    BB6["Block 6\n0x584be3\n0x584be3"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584bb0 | 0x584bb6 | 0 | 2 |
| 1 | 0x584bb8 | 0x584bbb | 1 | 2 |
| 2 | 0x584bbd | 0x584bc3 | 1 | 2 |
| 3 | 0x584bc5 | 0x584bc8 | 1 | 2 |
| 4 | 0x584bca | 0x584bda | 1 | 2 |
| 5 | 0x584bdc | 0x584be2 | 1 | 1 |
| 6 | 0x584be3 | 0x584be3 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40c180, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00584bb0["FUN_00584bb0"]
    FUN_00573cf0_caller["FUN_00573cf0"]
    FUN_00573cf0_caller --> FUN_00584bb0
    FUN_0040c180_callee["FUN_0040c180"]
    FUN_00584bb0 -->|"call"| FUN_0040c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573cf0` | `—` | `0x573cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040c180` | `—` | `0x40c180` | `0x584bdd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573e0d` | FUN_00573cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
