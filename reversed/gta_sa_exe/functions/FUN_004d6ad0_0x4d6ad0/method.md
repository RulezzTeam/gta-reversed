# Function: `FUN_004d6ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6ad0` |
| **Signature** | `undefined FUN_004d6ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6ad0\n0x4d6ada"]
    BB1["Block 1\n0x4d6ada\n0x4d6ada"]
    BB2["Block 2\n0x4d6ae0\n0x4d6ae9"]
    BB3["Block 3\n0x4d6af3\n0x4d6af4"]
    BB4["Block 4\n0x4d6aeb\n0x4d6aef"]
    BB5["Block 5\n0x4d6af1\n0x4d6af4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6ad0 | 0x4d6ada | 0 | 1 |
| 1 | 0x4d6ada | 0x4d6ada | 2 | 2 |
| 2 | 0x4d6ae0 | 0x4d6ae9 | 1 | 2 |
| 3 | 0x4d6af3 | 0x4d6af4 | 1 | 0 |
| 4 | 0x4d6aeb | 0x4d6aef | 1 | 1 |
| 5 | 0x4d6af1 | 0x4d6af4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6ad0["FUN_004d6ad0"]
    FUN_005e4a00_caller["FUN_005e4a00"]
    FUN_005e4a00_caller --> FUN_004d6ad0
    FUN_0064f68d_caller["FUN_0064f68d"]
    FUN_0064f68d_caller --> FUN_004d6ad0
    FUN_0064f6e0_caller["FUN_0064f6e0"]
    FUN_0064f6e0_caller --> FUN_004d6ad0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e4a00` | `—` | `0x5e4a00` |
| `FUN_0064f68d` | `—` | `0x64f68d` |
| `FUN_0064f6e0` | `—` | `0x64f6e0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f6b1` | FUN_0064f68d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f704` | FUN_0064f6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4b23` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
