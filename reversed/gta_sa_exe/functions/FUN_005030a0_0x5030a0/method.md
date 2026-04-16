# Function: `FUN_005030a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5030a0` |
| **Signature** | `undefined FUN_005030a0(void)` |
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
    BB0["Block 0\n0x5030a0\n0x5030ad"]
    BB1["Block 1\n0x5030b0\n0x5030b4"]
    BB2["Block 2\n0x5030b6\n0x5030b6"]
    BB3["Block 3\n0x5030bb\n0x5030bf"]
    BB4["Block 4\n0x5030c1\n0x5030c3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5030a0 | 0x5030ad | 0 | 1 |
| 1 | 0x5030b0 | 0x5030b4 | 2 | 2 |
| 2 | 0x5030b6 | 0x5030b6 | 1 | 1 |
| 3 | 0x5030bb | 0x5030bf | 2 | 2 |
| 4 | 0x5030c1 | 0x5030c3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005030a0["FUN_005030a0"]
    FUN_00728ab0_caller["FUN_00728ab0"]
    FUN_00728ab0_caller --> FUN_005030a0
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_005030a0 -->|"call"| FUN_004ef1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00728ab0` | `—` | `0x728ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x5030b6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x728adb` | FUN_00728ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
