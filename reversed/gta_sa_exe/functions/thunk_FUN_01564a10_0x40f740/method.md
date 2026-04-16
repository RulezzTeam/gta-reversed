# Function: `thunk_FUN_01564a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f740` |
| **Signature** | `undefined thunk_FUN_01564a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564a10` @ `0x1564a10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x40f740\n0x1564a17"]
    BB1["Block 1\n0x1564a19\n0x1564a28"]
    BB2["Block 2\n0x1564a2a\n0x1564a61"]
    BB3["Block 3\n0x1564a65\n0x1564a74"]
    BB4["Block 4\n0x1564a88\n0x1564a89"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f740 | 0x1564a17 | 0 | 2 |
| 1 | 0x1564a19 | 0x1564a28 | 1 | 2 |
| 2 | 0x1564a2a | 0x1564a61 | 1 | 1 |
| 3 | 0x1564a65 | 0x1564a74 | 2 | 0 |
| 4 | 0x1564a88 | 0x1564a89 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000088, 4) |
| global_write | addr: (unique, 0x1000008c, 4) |
| global_write | addr: (unique, 0x10000090, 4) |
| global_write | addr: (unique, 0x10000094, 4) |
| global_write | addr: (unique, 0x10000098, 4) |
| global_write | addr: (unique, 0x1000009c, 4) |
| global_write | addr: (unique, 0x100000a0, 4) |
| global_write | addr: (unique, 0x100000a4, 4) |
| global_write | addr: (unique, 0x100000a8, 4) |
| global_write | addr: (unique, 0x100000ac, 4) |
| call_arg | callee: (ram, 0x40f120, 8) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564a10["thunk_FUN_01564a10"]
    operator_new_callee["operator_new"]
    thunk_FUN_01564a10 -->|"call"| operator_new_callee
    thunk_FUN_01562c90_callee["thunk_FUN_01562c90"]
    thunk_FUN_01564a10 -->|"call"| thunk_FUN_01562c90_callee
    _free_callee["_free"]
    thunk_FUN_01564a10 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x1564a1c` | No | No |  |
| `thunk_FUN_01562c90` | `—` | `0x40f120` | `0x1564a6b` | No | Yes | FUN_01562c90 |
| `_free` | `—` | `0x72f430` | `0x1564a74` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b2af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564a10` | FUN_01564a10 | thunk_FUN_01564a10 | — | UNCONDITIONAL_JUMP | No | Yes |
