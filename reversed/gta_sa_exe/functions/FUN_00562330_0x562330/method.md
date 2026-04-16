# Function: `FUN_00562330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562330` |
| **Signature** | `undefined FUN_00562330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x562330\n0x56233c"]
    BB1["Block 1\n0x562340\n0x562342"]
    BB2["Block 2\n0x562352\n0x562354"]
    BB3["Block 3\n0x562344\n0x56234b"]
    BB4["Block 4\n0x56234d\n0x56234f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562330 | 0x56233c | 0 | 1 |
| 1 | 0x562340 | 0x562342 | 2 | 2 |
| 2 | 0x562352 | 0x562354 | 1 | 0 |
| 3 | 0x562344 | 0x56234b | 1 | 2 |
| 4 | 0x56234d | 0x56234f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 3 |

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
    FUN_00562330["FUN_00562330"]
    FUN_0068bdc0_caller["FUN_0068bdc0"]
    FUN_0068bdc0_caller --> FUN_00562330
    FUN_004b2cd0_caller["FUN_004b2cd0"]
    FUN_004b2cd0_caller --> FUN_00562330
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068bdc0` | `—` | `0x68bdc0` |
| `FUN_004b2cd0` | `—` | `0x4b2cd0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b2d64` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be65` | FUN_0068bdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
