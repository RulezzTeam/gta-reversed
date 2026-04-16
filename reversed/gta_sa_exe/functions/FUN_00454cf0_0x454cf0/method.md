# Function: `FUN_00454cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454cf0` |
| **Signature** | `undefined FUN_00454cf0(void)` |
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
    BB0["Block 0\n0x454cf0\n0x454cf8"]
    BB1["Block 1\n0x454cfa\n0x454d08"]
    BB2["Block 2\n0x454d0a\n0x454d0e"]
    BB3["Block 3\n0x454d10\n0x454d10"]
    BB4["Block 4\n0x454d17\n0x454d18"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454cf0 | 0x454cf8 | 0 | 2 |
| 1 | 0x454cfa | 0x454d08 | 1 | 2 |
| 2 | 0x454d0a | 0x454d0e | 1 | 1 |
| 3 | 0x454d10 | 0x454d10 | 2 | 1 |
| 4 | 0x454d17 | 0x454d18 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00454cf0["FUN_00454cf0"]
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00454cf0
    FUN_00563280_callee["FUN_00563280"]
    FUN_00454cf0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00454cf0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x454cfb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x454d0e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457f74` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
