# Function: `FUN_00679010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x679010` |
| **Signature** | `undefined FUN_00679010(void)` |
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
    BB0["Block 0\n0x679010\n0x679015"]
    BB1["Block 1\n0x679017\n0x679025"]
    BB2["Block 2\n0x679027\n0x679038"]
    BB3["Block 3\n0x67903d\n0x67903f"]
    BB4["Block 4\n0x67903a\n0x67903c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x679010 | 0x679015 | 0 | 2 |
| 1 | 0x679017 | 0x679025 | 1 | 2 |
| 2 | 0x679027 | 0x679038 | 1 | 2 |
| 3 | 0x67903d | 0x67903f | 3 | 0 |
| 4 | 0x67903a | 0x67903c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_AX` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00679010["FUN_00679010"]
    FUN_005e5e6f_caller["FUN_005e5e6f"]
    FUN_005e5e6f_caller --> FUN_00679010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e5e6f` | `—` | `0x5e5e6f` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5ea6` | FUN_005e5e6f | — | UNCONDITIONAL_CALL | Yes | Yes |
