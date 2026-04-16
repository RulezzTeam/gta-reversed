# Function: `FUN_0049d0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d0b0` |
| **Signature** | `undefined FUN_0049d0b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49d0b0\n0x49d0c9"]
    BB1["Block 1\n0x49d0c9\n0x49d0c9"]
    BB2["Block 2\n0x49d0d0\n0x49d0dd"]
    BB3["Block 3\n0x49d13d\n0x49d150"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d0b0 | 0x49d0c9 | 0 | 1 |
| 1 | 0x49d0c9 | 0x49d0c9 | 2 | 2 |
| 2 | 0x49d0d0 | 0x49d0dd | 1 | 1 |
| 3 | 0x49d13d | 0x49d150 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049d0b0["FUN_0049d0b0"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0049d0b0 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49d150` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498c87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
