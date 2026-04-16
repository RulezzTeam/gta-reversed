# Function: `FUN_006d1e29`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1e29` |
| **Signature** | `undefined FUN_006d1e29(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1e29\n0x6d1e2c"]
    BB1["Block 1\n0x6d1e2e\n0x6d1e31"]
    BB2["Block 2\n0x6d1e33\n0x6d1e36"]
    BB3["Block 3\n0x6d1e38\n0x6d1e3b"]
    BB4["Block 4\n0x6d1e3d\n0x6d1e48"]
    BB5["Block 5\n0x6d1e4a\n0x6d1e51"]
    BB6["Block 6\n0x6d1e59\n0x6d1e5c"]
    BB7["Block 7\n0x6d1e53\n0x6d1e56"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1e29 | 0x6d1e2c | 0 | 2 |
| 1 | 0x6d1e2e | 0x6d1e31 | 1 | 2 |
| 2 | 0x6d1e33 | 0x6d1e36 | 1 | 2 |
| 3 | 0x6d1e38 | 0x6d1e3b | 1 | 2 |
| 4 | 0x6d1e3d | 0x6d1e48 | 1 | 2 |
| 5 | 0x6d1e4a | 0x6d1e51 | 1 | 2 |
| 6 | 0x6d1e59 | 0x6d1e5c | 5 | 0 |
| 7 | 0x6d1e53 | 0x6d1e56 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1e29["FUN_006d1e29"]
    FUN_00401a4d_caller["FUN_00401a4d"]
    FUN_00401a4d_caller --> FUN_006d1e29
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006d1e29 -->|"call"| FUN_005df8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a4d` | `—` | `0x401a4d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6d1e41` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a53` | FUN_00401a4d | — | UNCONDITIONAL_CALL | Yes | Yes |
