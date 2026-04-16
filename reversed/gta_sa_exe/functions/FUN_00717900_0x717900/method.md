# Function: `FUN_00717900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717900` |
| **Signature** | `undefined FUN_00717900(void)` |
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
    BB0["Block 0\n0x717900\n0x717909"]
    BB1["Block 1\n0x717910\n0x717913"]
    BB2["Block 2\n0x717915\n0x71791d"]
    BB3["Block 3\n0x71791f\n0x717924"]
    BB4["Block 4\n0x717927\n0x717933"]
    BB5["Block 5\n0x717935\n0x717937"]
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
| 0 | 0x717900 | 0x717909 | 0 | 1 |
| 1 | 0x717910 | 0x717913 | 2 | 2 |
| 2 | 0x717915 | 0x71791d | 1 | 2 |
| 3 | 0x71791f | 0x717924 | 1 | 1 |
| 4 | 0x717927 | 0x717933 | 3 | 2 |
| 5 | 0x717935 | 0x717937 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x717860, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00717900["FUN_00717900"]
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_00717900
    FUN_00717860_callee["FUN_00717860"]
    FUN_00717900 -->|"call"| FUN_00717860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00534030` | `—` | `0x534030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00717860` | `—` | `0x717860` | `0x71791f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53410e` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
