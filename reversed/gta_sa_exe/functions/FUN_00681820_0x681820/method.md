# Function: `FUN_00681820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681820` |
| **Signature** | `undefined FUN_00681820(void)` |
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
    BB0["Block 0\n0x681820\n0x68182c"]
    BB1["Block 1\n0x681830\n0x681832"]
    BB2["Block 2\n0x681841\n0x681844"]
    BB3["Block 3\n0x681834\n0x68183b"]
    BB4["Block 4\n0x68183d\n0x68183e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681820 | 0x68182c | 0 | 1 |
| 1 | 0x681830 | 0x681832 | 2 | 2 |
| 2 | 0x681841 | 0x681844 | 1 | 0 |
| 3 | 0x681834 | 0x68183b | 1 | 2 |
| 4 | 0x68183d | 0x68183e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00681820["FUN_00681820"]
    FUN_006085e0_caller["FUN_006085e0"]
    FUN_006085e0_caller --> FUN_00681820
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006085e0` | `—` | `0x6085e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6086e1` | FUN_006085e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
