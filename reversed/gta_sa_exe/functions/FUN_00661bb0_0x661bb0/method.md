# Function: `FUN_00661bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661bb0` |
| **Signature** | `undefined FUN_00661bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x661bb0\n0x661bc5"]
    BB1["Block 1\n0x661bcb\n0x661bcd"]
    BB2["Block 2\n0x661d28\n0x661d2f"]
    BB3["Block 3\n0x661bd4\n0x661bd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661bb0 | 0x661bc5 | 0 | 2 |
| 1 | 0x661bcb | 0x661bcd | 1 | 2 |
| 2 | 0x661d28 | 0x661d2f | 2 | 0 |
| 3 | 0x661bd4 | 0x661bd4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x40160b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00661bb0["FUN_00661bb0"]
    FUN_00666780_caller["FUN_00666780"]
    FUN_00666780_caller --> FUN_00661bb0
    FUN_006666a0_caller["FUN_006666a0"]
    FUN_006666a0_caller --> FUN_00661bb0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00661bb0 -->|"call"| FUN_0056e210_callee
    FUN_0040160b_callee["FUN_0040160b"]
    FUN_00661bb0 -->|"call"| FUN_0040160b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00666780` | `—` | `0x666780` |
| `FUN_006666a0` | `—` | `0x6666a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x661bb7` | No | No |  |
| `FUN_0040160b` | `—` | `0x40160b` | `0x661bd4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6666ad` | FUN_006666a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666796` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666a12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672827` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
