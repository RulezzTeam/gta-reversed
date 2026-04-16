# Function: `FUN_00809440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809440` |
| **Signature** | `undefined FUN_00809440(void)` |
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
    BB0["Block 0\n0x809440\n0x809449"]
    BB1["Block 1\n0x80944b\n0x809450"]
    BB2["Block 2\n0x809452\n0x809467"]
    BB3["Block 3\n0x80946e\n0x809484"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809440 | 0x809449 | 0 | 2 |
| 1 | 0x80944b | 0x809450 | 1 | 2 |
| 2 | 0x809452 | 0x809467 | 1 | 1 |
| 3 | 0x80946e | 0x809484 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00809440["FUN_00809440"]
    FUN_007cef00_caller["FUN_007cef00"]
    FUN_007cef00_caller --> FUN_00809440
    FUN_007ced70_caller["FUN_007ced70"]
    FUN_007ced70_caller --> FUN_00809440
    FUN_007cef60_caller["FUN_007cef60"]
    FUN_007cef60_caller --> FUN_00809440
    FUN_007cf130_caller["FUN_007cf130"]
    FUN_007cf130_caller --> FUN_00809440
    FUN_007cf240_caller["FUN_007cf240"]
    FUN_007cf240_caller --> FUN_00809440
    None_callee[""]
    FUN_00809440 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00809440 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cef00` | `—` | `0x7cef00` |
| `FUN_007ced70` | `—` | `0x7ced70` |
| `FUN_007cef60` | `—` | `0x7cef60` |
| `FUN_007cf130` | `—` | `0x7cf130` |
| `FUN_007cf240` | `—` | `0x7cf240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809458` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809475` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf1c8` | FUN_007cf130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf3a9` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf45b` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cef9a` | FUN_007cef60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ced78` | FUN_007ced70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cef4e` | FUN_007cef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
