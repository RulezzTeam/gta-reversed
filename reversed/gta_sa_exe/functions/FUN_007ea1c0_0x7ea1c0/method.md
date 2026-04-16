# Function: `FUN_007ea1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea1c0` |
| **Signature** | `undefined FUN_007ea1c0(void)` |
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
    BB0["Block 0\n0x7ea1c0\n0x7ea1cf"]
    BB1["Block 1\n0x7ea1d1\n0x7ea1d4"]
    BB2["Block 2\n0x7ea1d6\n0x7ea1e1"]
    BB3["Block 3\n0x7ea1e4\n0x7ea1e7"]
    BB4["Block 4\n0x7ea1e9\n0x7ea1f3"]
    BB5["Block 5\n0x7ea1f6\n0x7ea20e"]
    BB6["Block 6\n0x7ea210\n0x7ea21b"]
    BB7["Block 7\n0x7ea21e\n0x7ea243"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ea1c0 | 0x7ea1cf | 0 | 2 |
| 1 | 0x7ea1d1 | 0x7ea1d4 | 1 | 2 |
| 2 | 0x7ea1d6 | 0x7ea1e1 | 2 | 1 |
| 3 | 0x7ea1e4 | 0x7ea1e7 | 2 | 2 |
| 4 | 0x7ea1e9 | 0x7ea1f3 | 1 | 1 |
| 5 | 0x7ea1f6 | 0x7ea20e | 2 | 2 |
| 6 | 0x7ea210 | 0x7ea21b | 1 | 1 |
| 7 | 0x7ea21e | 0x7ea243 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ea9e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ea1c0["FUN_007ea1c0"]
    FUN_007e1280_caller["FUN_007e1280"]
    FUN_007e1280_caller --> FUN_007ea1c0
    FUN_007e1230_caller["FUN_007e1230"]
    FUN_007e1230_caller --> FUN_007ea1c0
    None_callee[""]
    FUN_007ea1c0 --->|"indirect"| None_callee
    FUN_007ea9e0_callee["FUN_007ea9e0"]
    FUN_007ea1c0 -->|"call"| FUN_007ea9e0_callee
    None_callee[""]
    FUN_007ea1c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ea1c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ea1c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ea1c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e1280` | `—` | `0x7e1280` |
| `FUN_007e1230` | `—` | `0x7e1230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ea1de` | Yes | No |  |
| `FUN_007ea9e0` | `—` | `0x7ea9e0` | `0x7ea1ee` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ea213` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ea226` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ea231` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ea239` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e1250` | FUN_007e1230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e13c3` | FUN_007e1280 | — | UNCONDITIONAL_CALL | Yes | Yes |
