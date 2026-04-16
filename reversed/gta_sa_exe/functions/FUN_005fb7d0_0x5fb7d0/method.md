# Function: `FUN_005fb7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb7d0` |
| **Signature** | `undefined FUN_005fb7d0(void)` |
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
    BB0["Block 0\n0x5fb7d0\n0x5fb7db"]
    BB1["Block 1\n0x5fb7e0\n0x5fb7e3"]
    BB2["Block 2\n0x5fb7e5\n0x5fb7e8"]
    BB3["Block 3\n0x5fb7ea\n0x5fb7ed"]
    BB4["Block 4\n0x5fb7f2\n0x5fb7f9"]
    BB5["Block 5\n0x5fb7fb\n0x5fb7fe"]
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
| 0 | 0x5fb7d0 | 0x5fb7db | 0 | 1 |
| 1 | 0x5fb7e0 | 0x5fb7e3 | 2 | 2 |
| 2 | 0x5fb7e5 | 0x5fb7e8 | 1 | 2 |
| 3 | 0x5fb7ea | 0x5fb7ed | 1 | 1 |
| 4 | 0x5fb7f2 | 0x5fb7f9 | 3 | 2 |
| 5 | 0x5fb7fb | 0x5fb7fe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb7d0["FUN_005fb7d0"]
    FUN_005fb8a0_caller["FUN_005fb8a0"]
    FUN_005fb8a0_caller --> FUN_005fb7d0
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb7d0 -->|"call"| FUN_005f80d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb8a0` | `—` | `0x5fb8a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb7ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb8ba` | FUN_005fb8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
