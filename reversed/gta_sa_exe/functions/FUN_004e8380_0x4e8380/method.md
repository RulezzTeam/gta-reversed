# Function: `FUN_004e8380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8380` |
| **Signature** | `undefined FUN_004e8380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8380\n0x4e8386"]
    BB1["Block 1\n0x4e83a0\n0x4e83a2"]
    BB2["Block 2\n0x4e83bc\n0x4e83d3"]
    BB3["Block 3\n0x4e83a4\n0x4e83b9"]
    BB4["Block 4\n0x4e8388\n0x4e839d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8380 | 0x4e8386 | 0 | 2 |
| 1 | 0x4e83a0 | 0x4e83a2 | 1 | 2 |
| 2 | 0x4e83bc | 0x4e83d3 | 1 | 0 |
| 3 | 0x4e83a4 | 0x4e83b9 | 1 | 0 |
| 4 | 0x4e8388 | 0x4e839d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821bb5, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e8380["FUN_004e8380"]
    FUN_00507010_caller["FUN_00507010"]
    FUN_00507010_caller --> FUN_004e8380
    FUN_004e9e10_caller["FUN_004e9e10"]
    FUN_004e9e10_caller --> FUN_004e8380
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_004e8380 -->|"call"| FUN_00821bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507010` | `—` | `0x507010` |
| `FUN_004e9e10` | `—` | `0x4e9e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x4e83cb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507015` | FUN_00507010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9e21` | FUN_004e9e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
