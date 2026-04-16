# Function: `FUN_0064ef00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ef00` |
| **Signature** | `undefined FUN_0064ef00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x64ef00\n0x64ef06"]
    BB1["Block 1\n0x64ef08\n0x64ef14"]
    BB2["Block 2\n0x64ef16\n0x64ef24"]
    BB3["Block 3\n0x64ef26\n0x64ef34"]
    BB4["Block 4\n0x64ef36\n0x64ef44"]
    BB5["Block 5\n0x64ef46\n0x64ef4e"]
    BB6["Block 6\n0x64ef50\n0x64ef57"]
    BB7["Block 7\n0x64ef59\n0x64ef59"]
    BB8["Block 8\n0x64ef5f\n0x64ef62"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ef00 | 0x64ef06 | 0 | 2 |
| 1 | 0x64ef08 | 0x64ef14 | 1 | 2 |
| 2 | 0x64ef16 | 0x64ef24 | 1 | 2 |
| 3 | 0x64ef26 | 0x64ef34 | 1 | 2 |
| 4 | 0x64ef36 | 0x64ef44 | 1 | 2 |
| 5 | 0x64ef46 | 0x64ef4e | 1 | 2 |
| 6 | 0x64ef50 | 0x64ef57 | 1 | 2 |
| 7 | 0x64ef59 | 0x64ef59 | 1 | 1 |
| 8 | 0x64ef5f | 0x64ef62 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6d1e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064ef00["FUN_0064ef00"]
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_0064ef00
    None_callee[""]
    FUN_0064ef00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064ef00 --->|"indirect"| None_callee
    FUN_006d1e20_callee["FUN_006d1e20"]
    FUN_0064ef00 -->|"call"| FUN_006d1e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063f970` | `—` | `0x63f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64ef1c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64ef2c` | Yes | No |  |
| `FUN_006d1e20` | `—` | `0x6d1e20` | `0x64ef3d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63fa8d` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
