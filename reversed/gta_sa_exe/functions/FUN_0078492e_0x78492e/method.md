# Function: `FUN_0078492e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78492e` |
| **Signature** | `undefined FUN_0078492e(void)` |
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
    BB0["Block 0\n0x78492e\n0x78493e"]
    BB1["Block 1\n0x784940\n0x784944"]
    BB2["Block 2\n0x784946\n0x78494b"]
    BB3["Block 3\n0x78494d\n0x784951"]
    BB4["Block 4\n0x784953\n0x784958"]
    BB5["Block 5\n0x784959\n0x78495d"]
    BB6["Block 6\n0x78495f\n0x784963"]
    BB7["Block 7\n0x784965\n0x784969"]
    BB8["Block 8\n0x78496b\n0x784970"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78492e | 0x78493e | 0 | 2 |
| 1 | 0x784940 | 0x784944 | 1 | 1 |
| 2 | 0x784946 | 0x78494b | 2 | 2 |
| 3 | 0x78494d | 0x784951 | 1 | 1 |
| 4 | 0x784953 | 0x784958 | 2 | 1 |
| 5 | 0x784959 | 0x78495d | 2 | 2 |
| 6 | 0x78495f | 0x784963 | 1 | 1 |
| 7 | 0x784965 | 0x784969 | 2 | 2 |
| 8 | 0x78496b | 0x784970 | 1 | 0 |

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
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0078492e["FUN_0078492e"]
    FUN_00784b3b_caller["FUN_00784b3b"]
    FUN_00784b3b_caller --> FUN_0078492e
    None_callee[""]
    FUN_0078492e --->|"indirect"| None_callee
    None_callee[""]
    FUN_0078492e --->|"indirect"| None_callee
    None_callee[""]
    FUN_0078492e --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_0078492e -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00784b3b` | `—` | `0x784b3b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x784944` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x784951` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x784963` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x784970` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784b3e` | FUN_00784b3b | — | UNCONDITIONAL_CALL | Yes | Yes |
