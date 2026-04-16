# Function: `FUN_00781e56`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781e56` |
| **Signature** | `undefined FUN_00781e56(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x781e56\n0x781e5f"]
    BB1["Block 1\n0x781e61\n0x781e6c"]
    BB2["Block 2\n0x781e70\n0x781e7c"]
    BB3["Block 3\n0x781e7e\n0x781e81"]
    BB4["Block 4\n0x781e85\n0x781e8a"]
    BB5["Block 5\n0x781e8c\n0x781e8f"]
    BB6["Block 6\n0x781e92\n0x781e96"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781e56 | 0x781e5f | 0 | 2 |
| 1 | 0x781e61 | 0x781e6c | 1 | 1 |
| 2 | 0x781e70 | 0x781e7c | 2 | 2 |
| 3 | 0x781e7e | 0x781e81 | 1 | 1 |
| 4 | 0x781e85 | 0x781e8a | 2 | 2 |
| 5 | 0x781e8c | 0x781e8f | 1 | 1 |
| 6 | 0x781e92 | 0x781e96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858078, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858078, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781e56["FUN_00781e56"]
    FUN_00781e97_caller["FUN_00781e97"]
    FUN_00781e97_caller --> FUN_00781e56
    None_callee[""]
    FUN_00781e56 -->|"call"| None_callee
    None_callee[""]
    FUN_00781e56 -->|"call"| None_callee
    None_callee[""]
    FUN_00781e56 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00781e97` | `—` | `0x781e97` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858180` | `—` | `0x858180` | `0x781e62` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x781e7f` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x781e8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x781e9c` | FUN_00781e97 | — | UNCONDITIONAL_CALL | Yes | Yes |
