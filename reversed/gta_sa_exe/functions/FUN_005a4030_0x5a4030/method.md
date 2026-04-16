# Function: `FUN_005a4030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a4030` |
| **Signature** | `undefined FUN_005a4030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5a4030\n0x5a4032"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a4030 | 0x5a4032 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4037b3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a4030["FUN_005a4030"]
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_005a4030
    FUN_004037b3_callee["FUN_004037b3"]
    FUN_005a4030 -->|"call"| FUN_004037b3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00737c87` | `—` | `0x737c87` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004037b3` | `—` | `0x4037b3` | `0x5a4032` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7383e5` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7384d0` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73853c` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
