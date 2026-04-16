# Function: `FUN_004aa8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa8c0` |
| **Signature** | `undefined FUN_004aa8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa8c0\n0x4aa8c5"]
    BB1["Block 1\n0x4aa8dc\n0x4aa8ee"]
    BB2["Block 2\n0x4aa8c7\n0x4aa8d0"]
    BB3["Block 3\n0x4aa8d5\n0x4aa8d5"]
    BB4["Block 4\n0x4aa8d7\n0x4aa8d9"]
    BB5["Block 5\n0x4aa8d5\n0x4aa8d5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa8c0 | 0x4aa8c5 | 0 | 2 |
| 1 | 0x4aa8dc | 0x4aa8ee | 1 | 0 |
| 2 | 0x4aa8c7 | 0x4aa8d0 | 1 | 1 |
| 3 | 0x4aa8d5 | 0x4aa8d5 | 2 | 2 |
| 4 | 0x4aa8d7 | 0x4aa8d9 | 1 | 0 |
| 5 | 0x4aa8d5 | 0x4aa8d5 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa8c0["FUN_004aa8c0"]
    FUN_004a1940_caller["FUN_004a1940"]
    FUN_004a1940_caller --> FUN_004aa8c0
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_004aa8c0 -->|"call"| FUN_007f18b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a1940` | `—` | `0x4a1940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x4aa8e6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a2dc7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a19e7` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcf88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c93a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
