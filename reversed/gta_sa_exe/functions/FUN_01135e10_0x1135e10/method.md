# Function: `FUN_01135e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135e10` |
| **Signature** | `undefined FUN_01135e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1135e10\n0x1135e1d"]
    BB1["Block 1\n0x1135e1f\n0x1135e23"]
    BB2["Block 2\n0x1135e29\n0x1135e2d"]
    BB3["Block 3\n0x1135e2f\n0x1135e33"]
    BB4["Block 4\n0x1135e39\n0x1135e3d"]
    BB5["Block 5\n0x1135e3f\n0x1135e43"]
    BB6["Block 6\n0x1135e49\n0x1135e53"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135e10 | 0x1135e1d | 0 | 2 |
| 1 | 0x1135e1f | 0x1135e23 | 1 | 1 |
| 2 | 0x1135e29 | 0x1135e2d | 2 | 2 |
| 3 | 0x1135e2f | 0x1135e33 | 1 | 1 |
| 4 | 0x1135e39 | 0x1135e3d | 2 | 2 |
| 5 | 0x1135e3f | 0x1135e43 | 1 | 1 |
| 6 | 0x1135e49 | 0x1135e53 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155773a, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135e10["FUN_01135e10"]
    FUN_01135c50_caller["FUN_01135c50"]
    FUN_01135c50_caller --> FUN_01135e10
    None_callee[""]
    FUN_01135e10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135e10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135e10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135e10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135e10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01135c50` | `—` | `0x1135c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1135e10` | Yes | No |  |
| `(ram, 0x155773a, 4)` | `—` | `(ram, 0x155773a, 4)` | `0x1135e23` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1135e33` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1135e43` | Yes | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0x1135e4d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1135e09` | FUN_01135c50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x155764e` | — | FUN_01135e10 | — | READ | Yes | Yes |
