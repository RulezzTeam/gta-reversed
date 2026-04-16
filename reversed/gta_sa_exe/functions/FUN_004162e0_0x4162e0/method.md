# Function: `FUN_004162e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4162e0` |
| **Signature** | `undefined FUN_004162e0(void)` |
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
    BB0["Block 0\n0x4162e0\n0x4162ed"]
    BB1["Block 1\n0x4162ed\n0x4162ed"]
    BB2["Block 2\n0x4162f0\n0x4162f4"]
    BB3["Block 3\n0x4162f6\n0x4162f6"]
    BB4["Block 4\n0x4162fb\n0x416304"]
    BB5["Block 5\n0x416306\n0x41630c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4162e0 | 0x4162ed | 0 | 1 |
| 1 | 0x4162ed | 0x4162ed | 2 | 2 |
| 2 | 0x4162f0 | 0x4162f4 | 1 | 2 |
| 3 | 0x4162f6 | 0x4162f6 | 1 | 1 |
| 4 | 0x4162fb | 0x416304 | 2 | 1 |
| 5 | 0x416306 | 0x41630c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f6a0, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004162e0["FUN_004162e0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_004162e0
    FUN_0040f6a0_callee["FUN_0040f6a0"]
    FUN_004162e0 -->|"call"| FUN_0040f6a0_callee
    _free_callee["_free"]
    FUN_004162e0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040f6a0` | `—` | `0x40f6a0` | `0x4162f6` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x41630c` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca16` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
