# Function: `FUN_004d67e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d67e0` |
| **Signature** | `undefined FUN_004d67e0(void)` |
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
    BB0["Block 0\n0x4d67e0\n0x4d67f1"]
    BB1["Block 1\n0x4d67f1\n0x4d67f1"]
    BB2["Block 2\n0x4d67f8\n0x4d67fc"]
    BB3["Block 3\n0x4d67fe\n0x4d6804"]
    BB4["Block 4\n0x4d6806\n0x4d680a"]
    BB5["Block 5\n0x4d6814\n0x4d6814"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d67e0 | 0x4d67f1 | 0 | 1 |
| 1 | 0x4d67f1 | 0x4d67f1 | 3 | 2 |
| 2 | 0x4d67f8 | 0x4d67fc | 1 | 2 |
| 3 | 0x4d67fe | 0x4d6804 | 1 | 2 |
| 4 | 0x4d6806 | 0x4d680a | 2 | 1 |
| 5 | 0x4d6814 | 0x4d6814 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d67e0["FUN_004d67e0"]
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_004d67e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006899f0` | `—` | `0x6899f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x689a56` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
