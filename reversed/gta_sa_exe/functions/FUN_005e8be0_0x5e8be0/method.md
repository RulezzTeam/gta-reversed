# Function: `FUN_005e8be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8be0` |
| **Signature** | `undefined FUN_005e8be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8be0\n0x5e8bf6"]
    BB1["Block 1\n0x5e8bfc\n0x5e8c03"]
    BB2["Block 2\n0x5e8c05\n0x5e8c13"]
    BB3["Block 3\n0x5e8c35\n0x5e8c3c"]
    BB4["Block 4\n0x5e8c5e\n0x5e8c77"]
    BB5["Block 5\n0x5e8c7c\n0x5e8c7d"]
    BB6["Block 6\n0x5e8c3e\n0x5e8c5d"]
    BB7["Block 7\n0x5e8c15\n0x5e8c34"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8be0 | 0x5e8bf6 | 0 | 2 |
| 1 | 0x5e8bfc | 0x5e8c03 | 1 | 2 |
| 2 | 0x5e8c05 | 0x5e8c13 | 1 | 2 |
| 3 | 0x5e8c35 | 0x5e8c3c | 1 | 2 |
| 4 | 0x5e8c5e | 0x5e8c77 | 1 | 1 |
| 5 | 0x5e8c7c | 0x5e8c7d | 3 | 0 |
| 6 | 0x5e8c3e | 0x5e8c5d | 1 | 0 |
| 7 | 0x5e8c15 | 0x5e8c34 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e8be0["FUN_005e8be0"]
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_005e8be0
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005e8be0 -->|"call"| FUN_005e89b0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e8be0 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e8be0 -->|"call"| FUN_005e61f0_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005e8be0 -->|"call"| FUN_005e89b0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e8be0 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e8be0 -->|"call"| FUN_005e61f0_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005e8be0 -->|"call"| FUN_005e89b0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e8be0 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e8be0 -->|"call"| FUN_005e61f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060c840` | `—` | `0x60c840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5e8c17` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e8c20` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e8c2e` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5e8c40` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e8c49` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e8c57` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5e8c60` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e8c69` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e8c77` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60ca92` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
