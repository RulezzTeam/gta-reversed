# Function: `FUN_011683c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11683c0` |
| **Signature** | `undefined FUN_011683c0(void)` |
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
    BB0["Block 0\n0x11683c0\n0x1168479"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11683c0 | 0x1168479 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 5 |
| `uStack_10` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11671c0, 8) |
| call_arg | callee: (ram, 0x1167200, 8) |
| call_arg | callee: (ram, 0x1167200, 8) |
| call_arg | callee: (ram, 0x1167330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011683c0["FUN_011683c0"]
    FUN_01168290_caller["FUN_01168290"]
    FUN_01168290_caller --> FUN_011683c0
    FUN_011671c0_callee["FUN_011671c0"]
    FUN_011683c0 -->|"call"| FUN_011671c0_callee
    FUN_01167200_callee["FUN_01167200"]
    FUN_011683c0 -->|"call"| FUN_01167200_callee
    FUN_01167200_callee["FUN_01167200"]
    FUN_011683c0 -->|"call"| FUN_01167200_callee
    FUN_01167330_callee["FUN_01167330"]
    FUN_011683c0 -->|"call"| FUN_01167330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168290` | `—` | `0x1168290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011671c0` | `—` | `0x11671c0` | `0x11683d5` | No | No |  |
| `FUN_01167200` | `—` | `0x1167200` | `0x11683e9` | No | No |  |
| `FUN_01167200` | `—` | `0x1167200` | `0x1168411` | No | No |  |
| `FUN_01167330` | `—` | `0x1167330` | `0x1168421` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11682fa` | FUN_01168290 | — | UNCONDITIONAL_CALL | Yes | Yes |
