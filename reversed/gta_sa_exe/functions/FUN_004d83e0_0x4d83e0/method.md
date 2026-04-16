# Function: `FUN_004d83e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d83e0` |
| **Signature** | `undefined FUN_004d83e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d83e0\n0x4d83fd"]
    BB1["Block 1\n0x4d8400\n0x4d8417"]
    BB2["Block 2\n0x4d8419\n0x4d8427"]
    BB3["Block 3\n0x4d8430\n0x4d843e"]
    BB4["Block 4\n0x4d8440\n0x4d848c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d83e0 | 0x4d83fd | 0 | 1 |
| 1 | 0x4d8400 | 0x4d8417 | 2 | 2 |
| 2 | 0x4d8419 | 0x4d8427 | 1 | 1 |
| 3 | 0x4d8430 | 0x4d843e | 2 | 2 |
| 4 | 0x4d8440 | 0x4d848c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 6 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f11d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000039, 4) |
| global_write | addr: (unique, 0x1000003d, 4) |
| global_write | addr: (unique, 0x10000041, 4) |
| global_write | addr: (unique, 0x10000045, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| global_write | addr: (unique, 0x1000004d, 4) |
| global_write | addr: (unique, 0x10000051, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000055, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d83e0["FUN_004d83e0"]
    FUN_004f11d0_callee["FUN_004f11d0"]
    FUN_004d83e0 -->|"call"| FUN_004f11d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f11d0` | `—` | `0x4f11d0` | `0x4d83ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84c275` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
