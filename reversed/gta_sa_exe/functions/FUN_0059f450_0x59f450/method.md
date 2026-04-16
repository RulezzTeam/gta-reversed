# Function: `FUN_0059f450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f450` |
| **Signature** | `undefined FUN_0059f450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x59f450\n0x59f45b"]
    BB1["Block 1\n0x59f45d\n0x59f463"]
    BB2["Block 2\n0x59f465\n0x59f468"]
    BB3["Block 3\n0x59f46e\n0x59f473"]
    BB4["Block 4\n0x59f475\n0x59f478"]
    BB5["Block 5\n0x59f47b\n0x59f480"]
    BB6["Block 6\n0x59f482\n0x59f485"]
    BB7["Block 7\n0x59f488\n0x59f497"]
    BB8["Block 8\n0x59f4a1\n0x59f4a2"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f450 | 0x59f45b | 0 | 2 |
| 1 | 0x59f45d | 0x59f463 | 1 | 2 |
| 2 | 0x59f465 | 0x59f468 | 1 | 1 |
| 3 | 0x59f46e | 0x59f473 | 2 | 2 |
| 4 | 0x59f475 | 0x59f478 | 1 | 1 |
| 5 | 0x59f47b | 0x59f480 | 2 | 2 |
| 6 | 0x59f482 | 0x59f485 | 1 | 1 |
| 7 | 0x59f488 | 0x59f497 | 2 | 1 |
| 8 | 0x59f4a1 | 0x59f4a2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5523d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f450["FUN_0059f450"]
    FUN_0059f660_caller["FUN_0059f660"]
    FUN_0059f660_caller --> FUN_0059f450
    FUN_005523d0_callee["FUN_005523d0"]
    FUN_0059f450 -->|"call"| FUN_005523d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059f660` | `—` | `0x59f660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005523d0` | `—` | `0x5523d0` | `0x59f48f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f78e` | FUN_0059f660 | — | UNCONDITIONAL_CALL | Yes | Yes |
