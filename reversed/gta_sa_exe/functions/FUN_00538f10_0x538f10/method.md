# Function: `FUN_00538f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538f10` |
| **Signature** | `undefined FUN_00538f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x538f10\n0x538f1a"]
    BB1["Block 1\n0x538f20\n0x538f25"]
    BB2["Block 2\n0x538f27\n0x538f2a"]
    BB3["Block 3\n0x538f2c\n0x538f2c"]
    BB4["Block 4\n0x538f2d\n0x538f31"]
    BB5["Block 5\n0x538f33\n0x538f34"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538f10 | 0x538f1a | 0 | 1 |
| 1 | 0x538f20 | 0x538f25 | 2 | 2 |
| 2 | 0x538f27 | 0x538f2a | 1 | 2 |
| 3 | 0x538f2c | 0x538f2c | 1 | 1 |
| 4 | 0x538f2d | 0x538f31 | 3 | 2 |
| 5 | 0x538f33 | 0x538f34 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00538f10["FUN_00538f10"]
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_00538f10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004341c0` | `—` | `0x4341c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42fb1a` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
