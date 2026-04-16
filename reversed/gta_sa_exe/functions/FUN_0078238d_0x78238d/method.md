# Function: `FUN_0078238d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78238d` |
| **Signature** | `undefined FUN_0078238d(void)` |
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
    BB0["Block 0\n0x78238d\n0x78239b"]
    BB1["Block 1\n0x78239d\n0x7823a1"]
    BB2["Block 2\n0x7823a3\n0x7823a8"]
    BB3["Block 3\n0x7823aa\n0x7823ae"]
    BB4["Block 4\n0x7823b0\n0x7823b3"]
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
| 0 | 0x78238d | 0x78239b | 0 | 2 |
| 1 | 0x78239d | 0x7823a1 | 1 | 1 |
| 2 | 0x7823a3 | 0x7823a8 | 2 | 2 |
| 3 | 0x7823aa | 0x7823ae | 1 | 1 |
| 4 | 0x7823b0 | 0x7823b3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0078238d["FUN_0078238d"]
    FUN_00783843_caller["FUN_00783843"]
    FUN_00783843_caller --> FUN_0078238d
    None_callee[""]
    FUN_0078238d --->|"indirect"| None_callee
    None_callee[""]
    FUN_0078238d --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_0078238d -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00783843` | `—` | `0x783843` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7823a1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7823ae` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x7823b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x783846` | FUN_00783843 | — | UNCONDITIONAL_CALL | Yes | Yes |
