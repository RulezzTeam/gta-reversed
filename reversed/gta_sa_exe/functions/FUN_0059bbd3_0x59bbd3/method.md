# Function: `FUN_0059bbd3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bbd3` |
| **Signature** | `undefined FUN_0059bbd3(void)` |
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
    BB0["Block 0\n0x59bbd3\n0x59bbd3"]
    BB1["Block 1\n0x59bbd5\n0x59bbd5"]
    BB2["Block 2\n0x59bbd7\n0x59bbd7"]
    BB3["Block 3\n0x59bbd9\n0x59bbdc"]
    BB4["Block 4\n0x59bbe1\n0x59bbe6"]
    BB5["Block 5\n0x59bbd5\n0x59bbd5"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bbd3 | 0x59bbd3 | 0 | 1 |
| 1 | 0x59bbd5 | 0x59bbd5 | 2 | 2 |
| 2 | 0x59bbd7 | 0x59bbd7 | 1 | 2 |
| 3 | 0x59bbd9 | 0x59bbdc | 1 | 1 |
| 4 | 0x59bbe1 | 0x59bbe6 | 2 | 0 |
| 5 | 0x59bbd5 | 0x59bbd5 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `in_ZF` | local | 1 |
| `unaff_EBX` | local | 4 |
| `unaff_ESI` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059bbd3["FUN_0059bbd3"]
    FUN_00405fca_caller["FUN_00405fca"]
    FUN_00405fca_caller --> FUN_0059bbd3
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_0059bbd3 -->|"call"| FUN_0059ad70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405fca` | `—` | `0x405fca` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x59bbdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405fcf` | FUN_00405fca | — | UNCONDITIONAL_CALL | Yes | Yes |
