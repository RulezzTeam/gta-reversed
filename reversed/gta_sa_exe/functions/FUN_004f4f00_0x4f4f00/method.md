# Function: `FUN_004f4f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4f00` |
| **Signature** | `undefined FUN_004f4f00(void)` |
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
    BB0["Block 0\n0x4f4f00\n0x4f4f08"]
    BB1["Block 1\n0x4f4f0a\n0x4f4f0f"]
    BB2["Block 2\n0x4f4f11\n0x4f4f24"]
    BB3["Block 3\n0x4f4f2f\n0x4f4f33"]
    BB4["Block 4\n0x4f4f2b\n0x4f4f2e"]
    BB5["Block 5\n0x4f4f34\n0x4f4f38"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4f00 | 0x4f4f08 | 0 | 2 |
| 1 | 0x4f4f0a | 0x4f4f0f | 1 | 2 |
| 2 | 0x4f4f11 | 0x4f4f24 | 1 | 3 |
| 3 | 0x4f4f2f | 0x4f4f33 | 1 | 0 |
| 4 | 0x4f4f2b | 0x4f4f2e | 1 | 0 |
| 5 | 0x4f4f34 | 0x4f4f38 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4f00["FUN_004f4f00"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_004f4f00
    FUN_006497a0_caller["FUN_006497a0"]
    FUN_006497a0_caller --> FUN_004f4f00
    FUN_006497f0_caller["FUN_006497f0"]
    FUN_006497f0_caller --> FUN_004f4f00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006497a0` | `—` | `0x6497a0` |
| `FUN_006497f0` | `—` | `0x6497f0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a8227` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6497aa` | FUN_006497a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6497fd` | FUN_006497f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64982e` | FUN_006497f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
