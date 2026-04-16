# Function: `FUN_005c26b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c26b0` |
| **Signature** | `undefined FUN_005c26b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5c26b0\n0x5c26b9"]
    BB1["Block 1\n0x5c26bb\n0x5c26d1"]
    BB2["Block 2\n0x5c26d4\n0x5c26da"]
    BB3["Block 3\n0x5c26dc\n0x5c26e4"]
    BB4["Block 4\n0x5c26e7\n0x5c2724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c26b0 | 0x5c26b9 | 0 | 2 |
| 1 | 0x5c26bb | 0x5c26d1 | 1 | 1 |
| 2 | 0x5c26d4 | 0x5c26da | 2 | 2 |
| 3 | 0x5c26dc | 0x5c26e4 | 1 | 1 |
| 4 | 0x5c26e7 | 0x5c2724 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5cfa50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c5260, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c26b0["FUN_005c26b0"]
    FUN_005d0470_caller["FUN_005d0470"]
    FUN_005d0470_caller --> FUN_005c26b0
    None_callee[""]
    FUN_005c26b0 --->|"indirect"| None_callee
    FUN_005cfa50_callee["FUN_005cfa50"]
    FUN_005c26b0 -->|"call"| FUN_005cfa50_callee
    None_callee[""]
    FUN_005c26b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c26b0 --->|"indirect"| None_callee
    FUN_005c5260_callee["FUN_005c5260"]
    FUN_005c26b0 -->|"call"| FUN_005c5260_callee
    None_callee[""]
    FUN_005c26b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0470` | `—` | `0x5d0470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c26cf` | Yes | No |  |
| `FUN_005cfa50` | `—` | `0x5cfa50` | `0x5c26df` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c26ea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c26f1` | Yes | No |  |
| `FUN_005c5260` | `—` | `0x5c5260` | `0x5c26f5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c2701` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d04ec` | FUN_005d0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
