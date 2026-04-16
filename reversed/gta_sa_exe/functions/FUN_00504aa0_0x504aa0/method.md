# Function: `FUN_00504aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x504aa0` |
| **Signature** | `undefined FUN_00504aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x504aa0\n0x504aab"]
    BB1["Block 1\n0x504aad\n0x504abd"]
    BB2["Block 2\n0x504acc\n0x504ad3"]
    BB3["Block 3\n0x504ad9\n0x504af6"]
    BB4["Block 4\n0x504afd\n0x504afd"]
    BB5["Block 5\n0x504af8\n0x504afb"]
    BB6["Block 6\n0x504b00\n0x504b58"]
    BB7["Block 7\n0x504b5d\n0x504b67"]
    BB8["Block 8\n0x504abf\n0x504ac9"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x504aa0 | 0x504aab | 0 | 2 |
| 1 | 0x504aad | 0x504abd | 1 | 2 |
| 2 | 0x504acc | 0x504ad3 | 1 | 2 |
| 3 | 0x504ad9 | 0x504af6 | 1 | 2 |
| 4 | 0x504afd | 0x504afd | 1 | 1 |
| 5 | 0x504af8 | 0x504afb | 1 | 1 |
| 6 | 0x504b00 | 0x504b58 | 2 | 1 |
| 7 | 0x504b5d | 0x504b67 | 2 | 0 |
| 8 | 0x504abf | 0x504ac9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00504aa0["FUN_00504aa0"]
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00504aa0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00504aa0 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00504aa0 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00504aa0 -->|"call"| FUN_004efb10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x504ab6` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x504b3e` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x504b46` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x504b58` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x504e5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
