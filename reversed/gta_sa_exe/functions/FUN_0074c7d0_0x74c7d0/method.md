# Function: `FUN_0074c7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c7d0` |
| **Signature** | `undefined FUN_0074c7d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x74c7d0\n0x74c7df"]
    BB1["Block 1\n0x74c7e1\n0x74c7e6"]
    BB2["Block 2\n0x74c7e8\n0x74c7f1"]
    BB3["Block 3\n0x74c7f8\n0x74c7fb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c7d0 | 0x74c7df | 0 | 2 |
| 1 | 0x74c7e1 | 0x74c7e6 | 1 | 2 |
| 2 | 0x74c7e8 | 0x74c7f1 | 1 | 1 |
| 3 | 0x74c7f8 | 0x74c7fb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x758bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074c7d0["FUN_0074c7d0"]
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_0074c7d0
    FUN_005a4940_caller["FUN_005a4940"]
    FUN_005a4940_caller --> FUN_0074c7d0
    FUN_005dd1e0_caller["FUN_005dd1e0"]
    FUN_005dd1e0_caller --> FUN_0074c7d0
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_0074c7d0
    FUN_005d6850_caller["FUN_005d6850"]
    FUN_005d6850_caller --> FUN_0074c7d0
    FUN_00758bc0_callee["FUN_00758bc0"]
    FUN_0074c7d0 -->|"call"| FUN_00758bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_005a4940` | `—` | `0x5a4940` |
| `FUN_005dd1e0` | `—` | `0x5dd1e0` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_005d6850` | `—` | `0x5d6850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00758bc0` | `—` | `0x758bc0` | `0x74c7e9` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a4a28` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d3da` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d550` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d62a` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd2c3` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd1f0` | FUN_005dd1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6892` | FUN_005d6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a53f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
