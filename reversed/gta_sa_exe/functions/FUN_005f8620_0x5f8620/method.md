# Function: `FUN_005f8620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8620` |
| **Signature** | `undefined FUN_005f8620(void)` |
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
    BB0["Block 0\n0x5f8620\n0x5f8630"]
    BB1["Block 1\n0x5f8632\n0x5f8634"]
    BB2["Block 2\n0x5f8644\n0x5f864d"]
    BB3["Block 3\n0x5f8636\n0x5f863d"]
    BB4["Block 4\n0x5f863f\n0x5f8641"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8620 | 0x5f8630 | 0 | 1 |
| 1 | 0x5f8632 | 0x5f8634 | 2 | 2 |
| 2 | 0x5f8644 | 0x5f864d | 1 | 0 |
| 3 | 0x5f8636 | 0x5f863d | 1 | 2 |
| 4 | 0x5f863f | 0x5f8641 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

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
    FUN_005f8620["FUN_005f8620"]
    FUN_006330b0_caller["FUN_006330b0"]
    FUN_006330b0_caller --> FUN_005f8620
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006330b0` | `—` | `0x6330b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6330cd` | FUN_006330b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
