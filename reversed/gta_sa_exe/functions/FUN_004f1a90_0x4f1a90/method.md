# Function: `FUN_004f1a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1a90` |
| **Signature** | `undefined FUN_004f1a90(void)` |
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
    BB0["Block 0\n0x4f1a90\n0x4f1aac"]
    BB1["Block 1\n0x4f1aae\n0x4f1ab4"]
    BB2["Block 2\n0x4f1ab7\n0x4f1abd"]
    BB3["Block 3\n0x4f1abf\n0x4f1ac9"]
    BB4["Block 4\n0x4f1ad3\n0x4f1ad4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1a90 | 0x4f1aac | 0 | 2 |
| 1 | 0x4f1aae | 0x4f1ab4 | 1 | 1 |
| 2 | 0x4f1ab7 | 0x4f1abd | 2 | 2 |
| 3 | 0x4f1abf | 0x4f1ac9 | 1 | 1 |
| 4 | 0x4f1ad3 | 0x4f1ad4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eeaa0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1a90["FUN_004f1a90"]
    FUN_004eeaa0_callee["FUN_004eeaa0"]
    FUN_004f1a90 -->|"call"| FUN_004eeaa0_callee
    None_callee[""]
    FUN_004f1a90 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004eeaa0` | `—` | `0x4eeaa0` | `0x4f1aa5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1ab4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2791` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
