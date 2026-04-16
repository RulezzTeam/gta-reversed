# Function: `FUN_007e11e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e11e0` |
| **Signature** | `undefined FUN_007e11e0(void)` |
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
    BB0["Block 0\n0x7e11e0\n0x7e11e8"]
    BB1["Block 1\n0x7e11ea\n0x7e11ef"]
    BB2["Block 2\n0x7e121c\n0x7e1221"]
    BB3["Block 3\n0x7e11f1\n0x7e121b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e11e0 | 0x7e11e8 | 0 | 2 |
| 1 | 0x7e11ea | 0x7e11ef | 1 | 2 |
| 2 | 0x7e121c | 0x7e1221 | 2 | 0 |
| 3 | 0x7e11f1 | 0x7e121b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7e9430, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e11e0["FUN_007e11e0"]
    FUN_007e71a0_caller["FUN_007e71a0"]
    FUN_007e71a0_caller --> FUN_007e11e0
    FUN_007e1c90_caller["FUN_007e1c90"]
    FUN_007e1c90_caller --> FUN_007e11e0
    FUN_007e9430_callee["FUN_007e9430"]
    FUN_007e11e0 -->|"call"| FUN_007e9430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e71a0` | `—` | `0x7e71a0` |
| `FUN_007e1c90` | `—` | `0x7e1c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e9430` | `—` | `0x7e9430` | `0x7e1210` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e1e43` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1f14` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7518` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
