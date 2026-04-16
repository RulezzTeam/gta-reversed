# Function: `FUN_004e4510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4510` |
| **Signature** | `undefined FUN_004e4510(void)` |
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
    BB0["Block 0\n0x4e4510\n0x4e451b"]
    BB1["Block 1\n0x4e451d\n0x4e4521"]
    BB2["Block 2\n0x4e4523\n0x4e4539"]
    BB3["Block 3\n0x4e4545\n0x4e4547"]
    BB4["Block 4\n0x4e4540\n0x4e4542"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch"| BB4
    BB2 -->|"branch"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4510 | 0x4e451b | 0 | 2 |
| 1 | 0x4e451d | 0x4e4521 | 1 | 2 |
| 2 | 0x4e4523 | 0x4e4539 | 1 | 2 |
| 3 | 0x4e4545 | 0x4e4547 | 1 | 0 |
| 4 | 0x4e4540 | 0x4e4542 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4510["FUN_004e4510"]
    FUN_004e60d0_caller["FUN_004e60d0"]
    FUN_004e60d0_caller --> FUN_004e4510
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e4510
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_004e6550` | `—` | `0x4e6550` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e66b7` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e619c` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
