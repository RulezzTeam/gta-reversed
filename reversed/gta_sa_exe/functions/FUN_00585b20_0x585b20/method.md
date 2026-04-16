# Function: `FUN_00585b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585b20` |
| **Signature** | `undefined FUN_00585b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x585b20\n0x585b2f"]
    BB1["Block 1\n0x585b35\n0x585b57"]
    BB2["Block 2\n0x585b59\n0x585b60"]
    BB3["Block 3\n0x585b62\n0x585b6a"]
    BB4["Block 4\n0x585b72\n0x585be0"]
    BB5["Block 5\n0x585be6\n0x585be9"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585b20 | 0x585b2f | 0 | 2 |
| 1 | 0x585b35 | 0x585b57 | 1 | 2 |
| 2 | 0x585b59 | 0x585b60 | 1 | 2 |
| 3 | 0x585b62 | 0x585b6a | 2 | 1 |
| 4 | 0x585b72 | 0x585be0 | 2 | 1 |
| 5 | 0x585be6 | 0x585be9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 6 |
| `fStack_1c` | local | 6 |
| `iVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x585960, 8) |
| call_arg | callee: (ram, 0x56e400, 8) |
| call_arg | callee: (ram, 0x583530, 8) |
| call_arg | callee: (ram, 0x5832f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00585b20["FUN_00585b20"]
    FUN_005744d0_caller["FUN_005744d0"]
    FUN_005744d0_caller --> FUN_00585b20
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00585b20 -->|"call"| FUN_0056e210_callee
    FUN_00585960_callee["FUN_00585960"]
    FUN_00585b20 -->|"call"| FUN_00585960_callee
    FUN_0056e400_callee["FUN_0056e400"]
    FUN_00585b20 -->|"call"| FUN_0056e400_callee
    FUN_00583530_callee["FUN_00583530"]
    FUN_00585b20 -->|"call"| FUN_00583530_callee
    thunk_FUN_005832f5_callee["thunk_FUN_005832f5"]
    FUN_00585b20 -->|"call"| thunk_FUN_005832f5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005744d0` | `—` | `0x5744d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x585b25` | No | No |  |
| `FUN_00585960` | `—` | `0x585960` | `0x585b3c` | No | No |  |
| `FUN_0056e400` | `—` | `0x56e400` | `0x585b48` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x585b8c` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x585b96` | No | Yes | FUN_005832f5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5745cb` | FUN_005744d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
