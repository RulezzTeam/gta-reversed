# Function: `FUN_005c6a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6a90` |
| **Signature** | `undefined FUN_005c6a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6a90\n0x5c6ad0"]
    BB1["Block 1\n0x5c6ae5\n0x5c6aeb"]
    BB2["Block 2\n0x5c6ad2\n0x5c6ae3"]
    BB3["Block 3\n0x5c6af5\n0x5c6afb"]
    BB4["Block 4\n0x5c6afd\n0x5c6afd"]
    BB5["Block 5\n0x5c6b04\n0x5c6b08"]
    BB6["Block 6\n0x5c6b1d\n0x5c6b1d"]
    BB7["Block 7\n0x5c6b0a\n0x5c6b1b"]
    BB8["Block 8\n0x5c6b20\n0x5c6b2c"]
    BB9["Block 9\n0x5c6b3d\n0x5c6b49"]
    BB10["Block 10\n0x5c6b2e\n0x5c6b3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6a90 | 0x5c6ad0 | 0 | 2 |
| 1 | 0x5c6ae5 | 0x5c6aeb | 1 | 1 |
| 2 | 0x5c6ad2 | 0x5c6ae3 | 1 | 1 |
| 3 | 0x5c6af5 | 0x5c6afb | 2 | 2 |
| 4 | 0x5c6afd | 0x5c6afd | 1 | 1 |
| 5 | 0x5c6b04 | 0x5c6b08 | 2 | 2 |
| 6 | 0x5c6b1d | 0x5c6b1d | 1 | 1 |
| 7 | 0x5c6b0a | 0x5c6b1b | 1 | 1 |
| 8 | 0x5c6b20 | 0x5c6b2c | 2 | 2 |
| 9 | 0x5c6b3d | 0x5c6b49 | 1 | 0 |
| 10 | 0x5c6b2e | 0x5c6b3c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5c6430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6a90["FUN_005c6a90"]
    FUN_005c5260_caller["FUN_005c5260"]
    FUN_005c5260_caller --> FUN_005c6a90
    None_callee[""]
    FUN_005c6a90 --->|"indirect"| None_callee
    FUN_005c6430_callee["FUN_005c6430"]
    FUN_005c6a90 -->|"call"| FUN_005c6430_callee
    None_callee[""]
    FUN_005c6a90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c5260` | `—` | `0x5c5260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6a9f` | Yes | No |  |
| `FUN_005c6430` | `—` | `0x5c6430` | `0x5c6ac5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6ade` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c5268` | FUN_005c5260 | — | UNCONDITIONAL_CALL | Yes | Yes |
