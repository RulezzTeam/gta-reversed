# Function: `FUN_004dfaa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dfaa0` |
| **Signature** | `undefined FUN_004dfaa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfaa0\n0x4dfaa7"]
    BB1["Block 1\n0x4dfaa9\n0x4dfab8"]
    BB2["Block 2\n0x4dfadf\n0x4dfae6"]
    BB3["Block 3\n0x4dfacf\n0x4dfadc"]
    BB4["Block 4\n0x4dfabf\n0x4dfacc"]
    BB5["Block 5\n0x4dfaeb\n0x4dfaec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB5
    BB2 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dfaa0 | 0x4dfaa7 | 0 | 2 |
| 1 | 0x4dfaa9 | 0x4dfab8 | 1 | 4 |
| 2 | 0x4dfadf | 0x4dfae6 | 1 | 1 |
| 3 | 0x4dfacf | 0x4dfadc | 1 | 0 |
| 4 | 0x4dfabf | 0x4dfacc | 1 | 0 |
| 5 | 0x4dfaeb | 0x4dfaec | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x504f80, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503690, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4df060, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dfaa0["FUN_004dfaa0"]
    FUN_00506f40_caller["FUN_00506f40"]
    FUN_00506f40_caller --> FUN_004dfaa0
    FUN_00504f80_callee["FUN_00504f80"]
    FUN_004dfaa0 -->|"call"| FUN_00504f80_callee
    FUN_00503690_callee["FUN_00503690"]
    FUN_004dfaa0 -->|"call"| FUN_00503690_callee
    FUN_004df060_callee["FUN_004df060"]
    FUN_004dfaa0 -->|"call"| FUN_004df060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506f40` | `—` | `0x506f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00504f80` | `—` | `0x504f80` | `0x4dfac6` | No | No |  |
| `FUN_00503690` | `—` | `0x503690` | `0x4dfad6` | No | No |  |
| `FUN_004df060` | `—` | `0x4df060` | `0x4dfae6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506f46` | FUN_00506f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
