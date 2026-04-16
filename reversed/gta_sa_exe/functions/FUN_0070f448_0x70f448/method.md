# Function: `FUN_0070f448`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f448` |
| **Signature** | `undefined FUN_0070f448(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70f448\n0x70f52c"]
    BB1["Block 1\n0x70f536\n0x70f539"]
    BB2["Block 2\n0x70f52e\n0x70f531"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f448 | 0x70f52c | 0 | 2 |
| 1 | 0x70f536 | 0x70f539 | 1 | 0 |
| 2 | 0x70f52e | 0x70f531 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000004` | local | 3 |
| `fStack00000008` | local | 3 |
| `fStack0000000c` | local | 3 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_0000002c` | local | 3 |
| `sVar1` | local | 1 |
| `uStack00000028` | local | 3 |
| `uStack00000029` | local | 3 |
| `uStack0000002a` | local | 3 |
| `uStack0000002b` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70e1c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x70cf20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070f448["FUN_0070f448"]
    FUN_00401422_caller["FUN_00401422"]
    FUN_00401422_caller --> FUN_0070f448
    FUN_0070e1c0_callee["FUN_0070e1c0"]
    FUN_0070f448 -->|"call"| FUN_0070e1c0_callee
    FUN_0070cf20_callee["FUN_0070cf20"]
    FUN_0070f448 -->|"call"| FUN_0070cf20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401422` | `—` | `0x401422` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0070e1c0` | `—` | `0x70e1c0` | `0x70f4e4` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x70f531` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401427` | FUN_00401422 | — | UNCONDITIONAL_CALL | Yes | Yes |
