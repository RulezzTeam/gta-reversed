# Function: `FUN_005f8690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8690` |
| **Signature** | `undefined FUN_005f8690(void)` |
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
    BB0["Block 0\n0x5f8690\n0x5f86a0"]
    BB1["Block 1\n0x5f86a2\n0x5f86a4"]
    BB2["Block 2\n0x5f86b4\n0x5f86bd"]
    BB3["Block 3\n0x5f86a6\n0x5f86ad"]
    BB4["Block 4\n0x5f86af\n0x5f86b1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8690 | 0x5f86a0 | 0 | 1 |
| 1 | 0x5f86a2 | 0x5f86a4 | 2 | 2 |
| 2 | 0x5f86b4 | 0x5f86bd | 1 | 0 |
| 3 | 0x5f86a6 | 0x5f86ad | 1 | 2 |
| 4 | 0x5f86af | 0x5f86b1 | 1 | 0 |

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
    FUN_005f8690["FUN_005f8690"]
    FUN_00465c20_caller["FUN_00465c20"]
    FUN_00465c20_caller --> FUN_005f8690
    FUN_006085e0_caller["FUN_006085e0"]
    FUN_006085e0_caller --> FUN_005f8690
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465c20` | `—` | `0x465c20` |
| `FUN_006085e0` | `—` | `0x6085e0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x608698` | FUN_006085e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465d6e` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
