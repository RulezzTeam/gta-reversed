# Function: `FUN_007838d5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7838d5` |
| **Signature** | `undefined FUN_007838d5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7838d5\n0x7838e2"]
    BB1["Block 1\n0x7838eb\n0x7838ee"]
    BB2["Block 2\n0x7838e4\n0x7838e5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7838d5 | 0x7838e2 | 0 | 2 |
| 1 | 0x7838eb | 0x7838ee | 1 | 0 |
| 2 | 0x7838e4 | 0x7838e5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7829a0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007838d5["FUN_007838d5"]
    FUN_007829a0_callee["FUN_007829a0"]
    FUN_007838d5 -->|"call"| FUN_007829a0_callee
    _free_callee["_free"]
    FUN_007838d5 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007829a0` | `—` | `0x7829a0` | `0x7838d8` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7838e5` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87af00` | — | — | DATA | No | Yes |
