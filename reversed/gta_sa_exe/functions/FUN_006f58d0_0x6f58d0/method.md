# Function: `FUN_006f58d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f58d0` |
| **Signature** | `undefined FUN_006f58d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f58d0\n0x6f58d1"]
    BB1["Block 1\n0x6f58d6\n0x6f58da"]
    BB2["Block 2\n0x6f58e5\n0x6f58f4"]
    BB3["Block 3\n0x6f58f6\n0x6f58f7"]
    BB4["Block 4\n0x6f58dc\n0x6f58dd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f58d0 | 0x6f58d1 | 0 | 1 |
| 1 | 0x6f58d6 | 0x6f58da | 2 | 2 |
| 2 | 0x6f58e5 | 0x6f58f4 | 1 | 2 |
| 3 | 0x6f58f6 | 0x6f58f7 | 1 | 0 |
| 4 | 0x6f58dc | 0x6f58dd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f58d0["FUN_006f58d0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_006f58d0
    _free_callee["_free"]
    FUN_006f58d0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x6f58dd` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c958` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
