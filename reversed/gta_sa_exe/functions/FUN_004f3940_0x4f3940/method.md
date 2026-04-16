# Function: `FUN_004f3940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3940` |
| **Signature** | `undefined FUN_004f3940(void)` |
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
    BB0["Block 0\n0x4f3940\n0x4f394e"]
    BB1["Block 1\n0x4f394e\n0x4f394e"]
    BB2["Block 2\n0x4f3951\n0x4f3953"]
    BB3["Block 3\n0x4f3955\n0x4f3957"]
    BB4["Block 4\n0x4f3959\n0x4f3961"]
    BB5["Block 5\n0x4f3964\n0x4f3964"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3940 | 0x4f394e | 0 | 1 |
| 1 | 0x4f394e | 0x4f394e | 2 | 2 |
| 2 | 0x4f3951 | 0x4f3953 | 1 | 2 |
| 3 | 0x4f3955 | 0x4f3957 | 1 | 1 |
| 4 | 0x4f3959 | 0x4f3961 | 2 | 1 |
| 5 | 0x4f3964 | 0x4f3964 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001b, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3940["FUN_004f3940"]
    FUN_004f4320_caller["FUN_004f4320"]
    FUN_004f4320_caller --> FUN_004f3940
    FUN_004f3ce0_caller["FUN_004f3ce0"]
    FUN_004f3ce0_caller --> FUN_004f3940
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f4320` | `—` | `0x4f4320` |
| `FUN_004f3ce0` | `—` | `0x4f3ce0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f4426` | FUN_004f4320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4462` | FUN_004f4320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3cfd` | FUN_004f3ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
