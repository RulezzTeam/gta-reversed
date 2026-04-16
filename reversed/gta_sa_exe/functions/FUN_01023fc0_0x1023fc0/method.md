# Function: `FUN_01023fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1023fc0` |
| **Signature** | `undefined FUN_01023fc0(void)` |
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
    BB0["Block 0\n0x1023fc0\n0x1023fdd"]
    BB1["Block 1\n0x1023fe6\n0x1023fec"]
    BB2["Block 2\n0x1023ff5\n0x1023ffa"]
    BB3["Block 3\n0x1023fee\n0x1023ff3"]
    BB4["Block 4\n0x1023fdf\n0x1023fe4"]
    BB5["Block 5\n0x1023fff\n0x1024002"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1023fc0 | 0x1023fdd | 0 | 2 |
| 1 | 0x1023fe6 | 0x1023fec | 1 | 2 |
| 2 | 0x1023ff5 | 0x1023ffa | 1 | 1 |
| 3 | 0x1023fee | 0x1023ff3 | 1 | 1 |
| 4 | 0x1023fdf | 0x1023fe4 | 1 | 1 |
| 5 | 0x1023fff | 0x1024002 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `uStack_3e` | local | 2 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1023820, 8) |
| call_arg | callee: (ram, 0x1134ff0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01023fc0["FUN_01023fc0"]
    FUN_010220e0_caller["FUN_010220e0"]
    FUN_010220e0_caller --> FUN_01023fc0
    FUN_01023820_callee["FUN_01023820"]
    FUN_01023fc0 -->|"call"| FUN_01023820_callee
    FUN_01134ff0_callee["FUN_01134ff0"]
    FUN_01023fc0 -->|"call"| FUN_01134ff0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010220e0` | `—` | `0x10220e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01023820` | `—` | `0x1023820` | `0x1023fd0` | No | No |  |
| `FUN_01134ff0` | `—` | `0x1134ff0` | `0x1023ff5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10222a2` | FUN_010220e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
