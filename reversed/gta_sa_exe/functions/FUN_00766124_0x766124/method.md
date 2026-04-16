# Function: `FUN_00766124`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766124` |
| **Signature** | `undefined FUN_00766124(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x766124\n0x766127"]
    BB1["Block 1\n0x76612c\n0x766137"]
    BB2["Block 2\n0x766139\n0x766143"]
    BB3["Block 3\n0x766154\n0x76615b"]
    BB4["Block 4\n0x76615d\n0x76616b"]
    BB5["Block 5\n0x766151\n0x76616f"]
    BB6["Block 6\n0x766145\n0x76614a"]
    BB7["Block 7\n0x76614c\n0x766151"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766124 | 0x766127 | 0 | 1 |
| 1 | 0x76612c | 0x766137 | 2 | 2 |
| 2 | 0x766139 | 0x766143 | 1 | 2 |
| 3 | 0x766154 | 0x76615b | 1 | 2 |
| 4 | 0x76615d | 0x76616b | 1 | 1 |
| 5 | 0x766151 | 0x76616f | 2 | 0 |
| 6 | 0x766145 | 0x76614a | 2 | 2 |
| 7 | 0x76614c | 0x766151 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00766124["FUN_00766124"]
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_00766124
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b32c6` | `—` | `0x7b32c6` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b3495` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
