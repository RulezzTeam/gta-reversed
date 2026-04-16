# Function: `FUN_00cc2990`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2990` |
| **Signature** | `undefined FUN_00cc2990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0xcc2990\n0xcc29ac"]
    BB1["Block 1\n0xcc29b3\n0xcc29d1"]
    BB2["Block 2\n0xcc29f3\n0xcc2a17"]
    BB3["Block 3\n0xcc2a19\n0xcc2a2c"]
    BB4["Block 4\n0xcc2a38\n0xcc2a3e"]
    BB5["Block 5\n0xcc2a2e\n0xcc2a36"]
    BB6["Block 6\n0xcc29d3\n0xcc29f1"]
    BB7["Block 7\n0xcc2a40\n0xcc2a43"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB2
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2990 | 0xcc29ac | 0 | 2 |
| 1 | 0xcc29b3 | 0xcc29d1 | 1 | 2 |
| 2 | 0xcc29f3 | 0xcc2a17 | 2 | 2 |
| 3 | 0xcc2a19 | 0xcc2a2c | 1 | 2 |
| 4 | 0xcc2a38 | 0xcc2a3e | 2 | 1 |
| 5 | 0xcc2a2e | 0xcc2a36 | 1 | 1 |
| 6 | 0xcc29d3 | 0xcc29f1 | 1 | 1 |
| 7 | 0xcc2a40 | 0xcc2a43 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 3 |
| `piVar4` | local | 2 |
| `puVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0xcc2620, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2990["FUN_00cc2990"]
    FUN_00cc2930_caller["FUN_00cc2930"]
    FUN_00cc2930_caller --> FUN_00cc2990
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2990 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc2990 -->|"call"| FUN_0113f660_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2990 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc2990 -->|"call"| FUN_0113f660_callee
    FUN_00cc2620_callee["FUN_00cc2620"]
    FUN_00cc2990 -->|"call"| FUN_00cc2620_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc2990 -->|"call"| FUN_0113f420_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2990 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc2990 -->|"call"| FUN_0113f660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2930` | `—` | `0xcc2930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc299f` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc29b9` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc29c4` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc29d9` | No | No |  |
| `FUN_00cc2620` | `—` | `0xcc2620` | `0xcc29e4` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc29f9` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc2a0a` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc2a1d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc293a` | FUN_00cc2930 | — | UNCONDITIONAL_CALL | Yes | Yes |
