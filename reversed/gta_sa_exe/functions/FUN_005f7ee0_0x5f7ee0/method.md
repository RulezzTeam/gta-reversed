# Function: `FUN_005f7ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7ee0` |
| **Signature** | `undefined FUN_005f7ee0(void)` |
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
    BB0["Block 0\n0x5f7ee0\n0x5f7eee"]
    BB1["Block 1\n0x5f7ef0\n0x5f7ef2"]
    BB2["Block 2\n0x5f7f0c\n0x5f7f0d"]
    BB3["Block 3\n0x5f7ef4\n0x5f7f07"]
    BB4["Block 4\n0x5f7f09\n0x5f7f0d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7ee0 | 0x5f7eee | 0 | 1 |
| 1 | 0x5f7ef0 | 0x5f7ef2 | 2 | 2 |
| 2 | 0x5f7f0c | 0x5f7f0d | 1 | 0 |
| 3 | 0x5f7ef4 | 0x5f7f07 | 1 | 2 |
| 4 | 0x5f7f09 | 0x5f7f0d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7ee0["FUN_005f7ee0"]
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_005f7ee0
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_005f7ee0
    FUN_005fb470_caller["FUN_005fb470"]
    FUN_005fb470_caller --> FUN_005f7ee0
    FUN_0069d170_caller["FUN_0069d170"]
    FUN_0069d170_caller --> FUN_005f7ee0
    FUN_004b29e0_caller["FUN_004b29e0"]
    FUN_004b29e0_caller --> FUN_005f7ee0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_005fb470` | `—` | `0x5fb470` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `FUN_004b29e0` | `—` | `0x4b29e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb4d9` | FUN_005fb470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e4f4` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d1e0` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d4d4` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2a37` | FUN_004b29e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
