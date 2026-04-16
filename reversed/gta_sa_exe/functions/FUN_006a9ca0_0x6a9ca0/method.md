# Function: `FUN_006a9ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9ca0` |
| **Signature** | `undefined FUN_006a9ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9ca0\n0x6a9cb1"]
    BB1["Block 1\n0x6a9cd0\n0x6a9ce2"]
    BB2["Block 2\n0x6a9cb3\n0x6a9cce"]
    BB3["Block 3\n0x6a9ce5\n0x6a9ceb"]
    BB4["Block 4\n0x6a9ced\n0x6a9cf5"]
    BB5["Block 5\n0x6a9cfa\n0x6a9d6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9ca0 | 0x6a9cb1 | 0 | 2 |
| 1 | 0x6a9cd0 | 0x6a9ce2 | 1 | 1 |
| 2 | 0x6a9cb3 | 0x6a9cce | 1 | 1 |
| 3 | 0x6a9ce5 | 0x6a9ceb | 2 | 2 |
| 4 | 0x6a9ced | 0x6a9cf5 | 1 | 1 |
| 5 | 0x6a9cfa | 0x6a9d6c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x439a80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a9ca0["FUN_006a9ca0"]
    FUN_00563280_callee["FUN_00563280"]
    FUN_006a9ca0 -->|"call"| FUN_00563280_callee
    FUN_00439a80_callee["FUN_00439a80"]
    FUN_006a9ca0 -->|"call"| FUN_00439a80_callee
    None_callee[""]
    FUN_006a9ca0 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_006a9ca0 -->|"call"| FUN_00563220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x6a9ca4` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x6a9cf5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a9d5c` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6a9d63` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871158` | — | — | DATA | No | Yes |
| `0x8716b8` | — | — | DATA | No | Yes |
| `0x871810` | — | — | DATA | No | Yes |
| `0x871980` | — | — | DATA | No | Yes |
| `0x871b20` | — | — | DATA | No | Yes |
| `0x871c60` | — | — | DATA | No | Yes |
