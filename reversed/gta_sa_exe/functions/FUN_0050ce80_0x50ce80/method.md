# Function: `FUN_0050ce80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ce80` |
| **Signature** | `undefined FUN_0050ce80(void)` |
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
    BB0["Block 0\n0x50ce80\n0x50ce8b"]
    BB1["Block 1\n0x50ce8d\n0x50ce91"]
    BB2["Block 2\n0x50ce97\n0x50ce99"]
    BB3["Block 3\n0x50cea9\n0x50ceac"]
    BB4["Block 4\n0x50ce9b\n0x50cea1"]
    BB5["Block 5\n0x50cea3\n0x50cea6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ce80 | 0x50ce8b | 0 | 2 |
| 1 | 0x50ce8d | 0x50ce91 | 1 | 1 |
| 2 | 0x50ce97 | 0x50ce99 | 2 | 2 |
| 3 | 0x50cea9 | 0x50ceac | 1 | 0 |
| 4 | 0x50ce9b | 0x50cea1 | 1 | 2 |
| 5 | 0x50cea3 | 0x50cea6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050ce80["FUN_0050ce80"]
    FUN_00419f07_caller["FUN_00419f07"]
    FUN_00419f07_caller --> FUN_0050ce80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00419f07` | `—` | `0x419f07` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x419f34` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
