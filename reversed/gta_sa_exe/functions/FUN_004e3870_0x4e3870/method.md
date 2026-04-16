# Function: `FUN_004e3870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3870` |
| **Signature** | `undefined FUN_004e3870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3870\n0x4e3870"]
    BB1["Block 1\n0x4e3872\n0x4e3880"]
    BB2["Block 2\n0x4e388c\n0x4e3890"]
    BB3["Block 3\n0x4e3895\n0x4e38b3"]
    BB4["Block 4\n0x4e3892\n0x4e3894"]
    BB5["Block 5\n0x4e3882\n0x4e3887"]
    BB6["Block 6\n0x4e3889\n0x4e388b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3870 | 0x4e3870 | 0 | 1 |
| 1 | 0x4e3872 | 0x4e3880 | 2 | 2 |
| 2 | 0x4e388c | 0x4e3890 | 1 | 2 |
| 3 | 0x4e3895 | 0x4e38b3 | 1 | 0 |
| 4 | 0x4e3892 | 0x4e3894 | 1 | 0 |
| 5 | 0x4e3882 | 0x4e3887 | 1 | 2 |
| 6 | 0x4e3889 | 0x4e388b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `sVar1` | local | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3870["FUN_004e3870"]
    FUN_004e38c0_caller["FUN_004e38c0"]
    FUN_004e38c0_caller --> FUN_004e3870
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e38c0` | `—` | `0x4e38c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e3946` | FUN_004e38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
