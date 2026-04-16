# Function: `FUN_006a8580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a8580` |
| **Signature** | `undefined FUN_006a8580(void)` |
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
    BB0["Block 0\n0x6a8580\n0x6a8583"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a8580 | 0x6a8583 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406044, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a8580["FUN_006a8580"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_006a8580
    FUN_006adef0_caller["FUN_006adef0"]
    FUN_006adef0_caller --> FUN_006a8580
    FUN_006adf80_caller["FUN_006adf80"]
    FUN_006adf80_caller --> FUN_006a8580
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_006a8580
    FUN_006aa200_caller["FUN_006aa200"]
    FUN_006aa200_caller --> FUN_006a8580
    FUN_006b1480_caller["FUN_006b1480"]
    FUN_006b1480_caller --> FUN_006a8580
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_006a8580
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_006a8580
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_006a8580
    FUN_006b1361_caller["FUN_006b1361"]
    FUN_006b1361_caller --> FUN_006a8580
    FUN_00406044_callee["FUN_00406044"]
    FUN_006a8580 -->|"call"| FUN_00406044_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_006adef0` | `—` | `0x6adef0` |
| `FUN_006adf80` | `—` | `0x6adf80` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006aa200` | `—` | `0x6aa200` |
| `FUN_006b1480` | `—` | `0x6b1480` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_006b1361` | `—` | `0x6b1361` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406044` | `—` | `0x406044` | `0x6a8583` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6aa252` | FUN_006aa200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b15c3` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1458` | FUN_006b1361 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b17fb` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b181c` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3ccb` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ebe` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccef9` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa05e` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b38ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adf27` | FUN_006adef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adf32` | FUN_006adef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adf3d` | FUN_006adef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adfbb` | FUN_006adf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
