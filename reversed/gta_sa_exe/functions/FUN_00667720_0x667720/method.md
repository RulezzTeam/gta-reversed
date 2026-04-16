# Function: `FUN_00667720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667720` |
| **Signature** | `undefined FUN_00667720(void)` |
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
    BB0["Block 0\n0x667720\n0x66772b"]
    BB1["Block 1\n0x66772d\n0x66773a"]
    BB2["Block 2\n0x667740\n0x66778a"]
    BB3["Block 3\n0x66778f\n0x667793"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667720 | 0x66772b | 0 | 2 |
| 1 | 0x66772d | 0x66773a | 1 | 1 |
| 2 | 0x667740 | 0x66778a | 2 | 2 |
| 3 | 0x66778f | 0x667793 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar5` | local | 3 |
| `piVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00667720["FUN_00667720"]
    FUN_00668fef_caller["FUN_00668fef"]
    FUN_00668fef_caller --> FUN_00667720
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00668fef` | `—` | `0x668fef` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x669065` | FUN_00668fef | — | UNCONDITIONAL_CALL | Yes | Yes |
