# Function: `FUN_007d1cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1cc0` |
| **Signature** | `undefined FUN_007d1cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1cc0\n0x7d1cc8"]
    BB1["Block 1\n0x7d1cce\n0x7d1cd4"]
    BB2["Block 2\n0x7d1cda\n0x7d1cdf"]
    BB3["Block 3\n0x7d1ce1\n0x7d1cf1"]
    BB4["Block 4\n0x7d1cf2\n0x7d1d1b"]
    BB5["Block 5\n0x7d1d22\n0x7d1d39"]
    BB6["Block 6\n0x7d1d3c\n0x7d1d56"]
    BB7["Block 7\n0x7d1d5c\n0x7d1d5e"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1cc0 | 0x7d1cc8 | 0 | 2 |
| 1 | 0x7d1cce | 0x7d1cd4 | 1 | 2 |
| 2 | 0x7d1cda | 0x7d1cdf | 1 | 2 |
| 3 | 0x7d1ce1 | 0x7d1cf1 | 1 | 0 |
| 4 | 0x7d1cf2 | 0x7d1d1b | 1 | 2 |
| 5 | 0x7d1d22 | 0x7d1d39 | 2 | 2 |
| 6 | 0x7d1d3c | 0x7d1d56 | 2 | 1 |
| 7 | 0x7d1d5c | 0x7d1d5e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3010, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d1cc0["FUN_007d1cc0"]
    FUN_007e4c40_caller["FUN_007e4c40"]
    FUN_007e4c40_caller --> FUN_007d1cc0
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007d1cc0 -->|"call"| FUN_007d3510_callee
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d1cc0 -->|"call"| FUN_007d3010_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d1cc0 -->|"call"| FUN_007debd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e4c40` | `—` | `0x7e4c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d1ce7` | No | No |  |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d1cf8` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d1d07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e4f3f` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
