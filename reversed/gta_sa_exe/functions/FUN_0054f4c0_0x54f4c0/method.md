# Function: `FUN_0054f4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f4c0` |
| **Signature** | `undefined FUN_0054f4c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54f4c0\n0x54f4c8"]
    BB1["Block 1\n0x54f4fc\n0x54f506"]
    BB2["Block 2\n0x54f540\n0x54f55e"]
    BB3["Block 3\n0x54f508\n0x54f53f"]
    BB4["Block 4\n0x54f4ca\n0x54f4fb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f4c0 | 0x54f4c8 | 0 | 2 |
| 1 | 0x54f4fc | 0x54f506 | 1 | 2 |
| 2 | 0x54f540 | 0x54f55e | 1 | 0 |
| 3 | 0x54f508 | 0x54f53f | 1 | 0 |
| 4 | 0x54f4ca | 0x54f4fb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x10000060, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x54f3b0, 8) |
| call_arg | callee: (ram, 0x54ea10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054f4c0["FUN_0054f4c0"]
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_0054f4c0
    FUN_00542260_caller["FUN_00542260"]
    FUN_00542260_caller --> FUN_0054f4c0
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> FUN_0054f4c0
    FUN_0054f3b0_callee["FUN_0054f3b0"]
    FUN_0054f4c0 -->|"call"| FUN_0054f3b0_callee
    FUN_0054ea10_callee["FUN_0054ea10"]
    FUN_0054f4c0 -->|"call"| FUN_0054ea10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_00542260` | `—` | `0x542260` |
| `FUN_00538090` | `—` | `0x538090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f3b0` | `—` | `0x54f3b0` | `0x54f548` | No | No |  |
| `FUN_0054ea10` | `—` | `0x54ea10` | `0x54f552` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5382a5` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538387` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54229f` | FUN_00542260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a36bc` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
