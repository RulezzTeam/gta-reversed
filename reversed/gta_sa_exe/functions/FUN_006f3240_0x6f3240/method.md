# Function: `FUN_006f3240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3240` |
| **Signature** | `undefined FUN_006f3240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3240\n0x6f324a"]
    BB1["Block 1\n0x6f3250\n0x6f3252"]
    BB2["Block 2\n0x6f3254\n0x6f325b"]
    BB3["Block 3\n0x6f325c\n0x6f3264"]
    BB4["Block 4\n0x6f3266\n0x6f326c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3240 | 0x6f324a | 0 | 1 |
| 1 | 0x6f3250 | 0x6f3252 | 2 | 2 |
| 2 | 0x6f3254 | 0x6f325b | 1 | 1 |
| 3 | 0x6f325c | 0x6f3264 | 2 | 2 |
| 4 | 0x6f3266 | 0x6f326c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pcVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f3240["FUN_006f3240"]
    FUN_00404b20_caller["FUN_00404b20"]
    FUN_00404b20_caller --> FUN_006f3240
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404b20` | `—` | `0x404b20` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404c61` | FUN_00404b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
