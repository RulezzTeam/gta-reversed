# Function: `FUN_0074e970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e970` |
| **Signature** | `undefined FUN_0074e970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x74e970\n0x74e97c"]
    BB1["Block 1\n0x74e97c\n0x74e97c"]
    BB2["Block 2\n0x74e97e\n0x74e980"]
    BB3["Block 3\n0x74e9d1\n0x74e9d2"]
    BB4["Block 4\n0x74e982\n0x74e987"]
    BB5["Block 5\n0x74e989\n0x74e990"]
    BB6["Block 6\n0x74e992\n0x74e9a8"]
    BB7["Block 7\n0x74e9ad\n0x74e9d2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e970 | 0x74e97c | 0 | 1 |
| 1 | 0x74e97c | 0x74e97c | 2 | 2 |
| 2 | 0x74e97e | 0x74e980 | 1 | 2 |
| 3 | 0x74e9d1 | 0x74e9d2 | 1 | 0 |
| 4 | 0x74e982 | 0x74e987 | 1 | 1 |
| 5 | 0x74e989 | 0x74e990 | 1 | 2 |
| 6 | 0x74e992 | 0x74e9a8 | 1 | 1 |
| 7 | 0x74e9ad | 0x74e9d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x801980, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e970["FUN_0074e970"]
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_0074e970
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_0074e970
    FUN_00801980_callee["FUN_00801980"]
    FUN_0074e970 -->|"call"| FUN_00801980_callee
    None_callee[""]
    FUN_0074e970 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007578c0` | `—` | `0x7578c0` |
| `FUN_007c9680` | `—` | `0x7c9680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00801980` | `—` | `0x801980` | `0x74e9a0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e9b8` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7579d1` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9790` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc92520` | — | FUN_0074e970 | — | READ | Yes | Yes |
