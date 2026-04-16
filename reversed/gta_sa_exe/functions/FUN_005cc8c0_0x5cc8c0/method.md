# Function: `FUN_005cc8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cc8c0` |
| **Signature** | `undefined FUN_005cc8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5cc8c0\n0x5cc8cc"]
    BB1["Block 1\n0x5cc8ce\n0x5cc8e4"]
    BB2["Block 2\n0x5cc8e7\n0x5cc905"]
    BB3["Block 3\n0x5cc91f\n0x5cc922"]
    BB4["Block 4\n0x5cc911\n0x5cc918"]
    BB5["Block 5\n0x5cc91a\n0x5cc91d"]
    BB6["Block 6\n0x5cc90c\n0x5cc90f"]
    BB7["Block 7\n0x5cc925\n0x5cc92f"]
    BB8["Block 8\n0x5cc931\n0x5cc931"]
    BB9["Block 9\n0x5cc934\n0x5cc938"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cc8c0 | 0x5cc8cc | 0 | 2 |
| 1 | 0x5cc8ce | 0x5cc8e4 | 1 | 1 |
| 2 | 0x5cc8e7 | 0x5cc905 | 2 | 4 |
| 3 | 0x5cc91f | 0x5cc922 | 1 | 1 |
| 4 | 0x5cc911 | 0x5cc918 | 1 | 1 |
| 5 | 0x5cc91a | 0x5cc91d | 1 | 1 |
| 6 | 0x5cc90c | 0x5cc90f | 1 | 1 |
| 7 | 0x5cc925 | 0x5cc92f | 4 | 2 |
| 8 | 0x5cc931 | 0x5cc931 | 1 | 1 |
| 9 | 0x5cc934 | 0x5cc938 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cc8c0["FUN_005cc8c0"]
    FUN_005cc9d0_caller["FUN_005cc9d0"]
    FUN_005cc9d0_caller --> FUN_005cc8c0
    None_callee[""]
    FUN_005cc8c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cc9d0` | `—` | `0x5cc9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc8e2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc9da` | FUN_005cc9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
