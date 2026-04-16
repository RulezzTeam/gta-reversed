# Function: `FUN_004d3c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3c80` |
| **Signature** | `undefined FUN_004d3c80(void)` |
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
    BB0["Block 0\n0x4d3c80\n0x4d3c90"]
    BB1["Block 1\n0x4d3c90\n0x4d3c90"]
    BB2["Block 2\n0x4d3c95\n0x4d3ca0"]
    BB3["Block 3\n0x4d3ca3\n0x4d3cab"]
    BB4["Block 4\n0x4d3cb0\n0x4d3cb8"]
    BB5["Block 5\n0x4d3cba\n0x4d3cba"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3c80 | 0x4d3c90 | 0 | 1 |
| 1 | 0x4d3c90 | 0x4d3c90 | 2 | 2 |
| 2 | 0x4d3c95 | 0x4d3ca0 | 1 | 1 |
| 3 | 0x4d3ca3 | 0x4d3cab | 1 | 1 |
| 4 | 0x4d3cb0 | 0x4d3cb8 | 2 | 2 |
| 5 | 0x4d3cba | 0x4d3cba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pcVar6` | local | 3 |
| `puVar1` | local | 1 |
| `puVar3` | local | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3c80["FUN_004d3c80"]
    FUN_005bc910_caller["FUN_005bc910"]
    FUN_005bc910_caller --> FUN_004d3c80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bc910` | `—` | `0x5bc910` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bc9e0` | FUN_005bc910 | — | UNCONDITIONAL_CALL | Yes | Yes |
