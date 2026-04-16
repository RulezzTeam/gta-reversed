# Function: `FUN_0056cee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56cee0` |
| **Signature** | `undefined FUN_0056cee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x56cee0\n0x56ceeb"]
    BB1["Block 1\n0x56cef0\n0x56cef9"]
    BB2["Block 2\n0x56cefb\n0x56ceff"]
    BB3["Block 3\n0x56cf01\n0x56cf05"]
    BB4["Block 4\n0x56cf07\n0x56cf0d"]
    BB5["Block 5\n0x56cf0f\n0x56cf0f"]
    BB6["Block 6\n0x56cf10\n0x56cf11"]
    BB7["Block 7\n0x56cf13\n0x56cf15"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56cee0 | 0x56ceeb | 0 | 1 |
| 1 | 0x56cef0 | 0x56cef9 | 2 | 2 |
| 2 | 0x56cefb | 0x56ceff | 1 | 2 |
| 3 | 0x56cf01 | 0x56cf05 | 1 | 2 |
| 4 | 0x56cf07 | 0x56cf0d | 1 | 2 |
| 5 | 0x56cf0f | 0x56cf0f | 1 | 1 |
| 6 | 0x56cf10 | 0x56cf11 | 5 | 2 |
| 7 | 0x56cf13 | 0x56cf15 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056cee0["FUN_0056cee0"]
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_0056cee0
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
| `0x42fa66` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
