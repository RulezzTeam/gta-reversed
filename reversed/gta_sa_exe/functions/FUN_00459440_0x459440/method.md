# Function: `FUN_00459440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459440` |
| **Signature** | `undefined FUN_00459440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x459440\n0x459452"]
    BB1["Block 1\n0x459454\n0x459462"]
    BB2["Block 2\n0x459466\n0x459493"]
    BB3["Block 3\n0x4594b6\n0x4594b9"]
    BB4["Block 4\n0x459495\n0x45949c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459440 | 0x459452 | 0 | 2 |
| 1 | 0x459454 | 0x459462 | 1 | 1 |
| 2 | 0x459466 | 0x459493 | 2 | 2 |
| 3 | 0x4594b6 | 0x4594b9 | 1 | 0 |
| 4 | 0x459495 | 0x45949c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00459440["FUN_00459440"]
    FUN_0045a280_caller["FUN_0045a280"]
    FUN_0045a280_caller --> FUN_00459440
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> FUN_00459440
    FUN_00432dd0_caller["FUN_00432dd0"]
    FUN_00432dd0_caller --> FUN_00459440
    _free_callee["_free"]
    FUN_00459440 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045a280` | `—` | `0x45a280` |
| `FUN_0045a610` | `—` | `0x45a610` |
| `FUN_00432dd0` | `—` | `0x432dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x45949c` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x433234` | FUN_00432dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a357` | FUN_0045a280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a8d5` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
