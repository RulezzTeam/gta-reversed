# Function: `FUN_0062da90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62da90` |
| **Signature** | `undefined FUN_0062da90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x62da90\n0x62da9c"]
    BB1["Block 1\n0x62daae\n0x62daba"]
    BB2["Block 2\n0x62dabc\n0x62dac5"]
    BB3["Block 3\n0x62dad8\n0x62daf2"]
    BB4["Block 4\n0x62db04\n0x62db11"]
    BB5["Block 5\n0x62daf4\n0x62db01"]
    BB6["Block 6\n0x62dac7\n0x62dad5"]
    BB7["Block 7\n0x62da9e\n0x62daab"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62da90 | 0x62da9c | 0 | 2 |
| 1 | 0x62daae | 0x62daba | 1 | 2 |
| 2 | 0x62dabc | 0x62dac5 | 1 | 2 |
| 3 | 0x62dad8 | 0x62daf2 | 2 | 2 |
| 4 | 0x62db04 | 0x62db11 | 1 | 0 |
| 5 | 0x62daf4 | 0x62db01 | 1 | 0 |
| 6 | 0x62dac7 | 0x62dad5 | 1 | 0 |
| 7 | 0x62da9e | 0x62daab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6287a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6287a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x6287a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6287a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0062da90["FUN_0062da90"]
    FUN_006287a0_callee["FUN_006287a0"]
    FUN_0062da90 -->|"call"| FUN_006287a0_callee
    FUN_006287a0_callee["FUN_006287a0"]
    FUN_0062da90 -->|"call"| FUN_006287a0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_0062da90 -->|"call"| FUN_0073b1c0_callee
    FUN_006287a0_callee["FUN_006287a0"]
    FUN_0062da90 -->|"call"| FUN_006287a0_callee
    FUN_006287a0_callee["FUN_006287a0"]
    FUN_0062da90 -->|"call"| FUN_006287a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006287a0` | `—` | `0x6287a0` | `0x62daa5` | No | No |  |
| `FUN_006287a0` | `—` | `0x6287a0` | `0x62dacf` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x62dae9` | No | No |  |
| `FUN_006287a0` | `—` | `0x6287a0` | `0x62dafb` | No | No |  |
| `FUN_006287a0` | `—` | `0x6287a0` | `0x62db0b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d98c` | — | — | DATA | No | Yes |
