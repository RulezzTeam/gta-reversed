# Function: `FUN_00610f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610f20` |
| **Signature** | `undefined FUN_00610f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x610f20\n0x610f30"]
    BB1["Block 1\n0x610f32\n0x610f38"]
    BB2["Block 2\n0x610f3a\n0x610f3b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610f20 | 0x610f30 | 0 | 2 |
| 1 | 0x610f32 | 0x610f38 | 1 | 1 |
| 2 | 0x610f3a | 0x610f3b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00610f20["FUN_00610f20"]
    FUN_00595290_caller["FUN_00595290"]
    FUN_00595290_caller --> FUN_00610f20
    FUN_00594e90_caller["FUN_00594e90"]
    FUN_00594e90_caller --> FUN_00610f20
    FUN_006d1aa0_caller["FUN_006d1aa0"]
    FUN_006d1aa0_caller --> FUN_00610f20
    FUN_00594e30_caller["FUN_00594e30"]
    FUN_00594e30_caller --> FUN_00610f20
    FUN_005667f0_caller["FUN_005667f0"]
    FUN_005667f0_caller --> FUN_00610f20
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_00610f20
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_00610f20
    FUN_006f8170_caller["FUN_006f8170"]
    FUN_006f8170_caller --> FUN_00610f20
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_00610f20
    FUN_00611fc0_caller["FUN_00611fc0"]
    FUN_00611fc0_caller --> FUN_00610f20
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00610f20
    FUN_00486b00_caller["FUN_00486b00"]
    FUN_00486b00_caller --> FUN_00610f20
    FUN_00566610_caller["FUN_00566610"]
    FUN_00566610_caller --> FUN_00610f20
    FUN_00563280_callee["FUN_00563280"]
    FUN_00610f20 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00610f20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595290` | `—` | `0x595290` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` |
| `FUN_00594e30` | `—` | `0x594e30` |
| `FUN_005667f0` | `—` | `0x5667f0` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_00611fc0` | `—` | `0x611fc0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_00566610` | `—` | `0x566610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x610f26` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x610f38` | Yes | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x486cac` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486ce2` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486d20` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5952e6` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1b75` | FUN_006d1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1bb1` | FUN_006d1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595088` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594e59` | FUN_00594e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fccb4` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcce5` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcd3a` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcda5` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614f9f` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614fa5` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd1c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd1f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd675` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd6a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f828f` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a1a8` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a31f` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a360` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56673c` | FUN_00566610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566778` | FUN_00566610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5668c3` | FUN_005667f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568631` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5686e3` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565d28` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612227` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
