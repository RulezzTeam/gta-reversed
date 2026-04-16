# Function: `thunk_FUN_004011cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5cf0` |
| **Signature** | `undefined thunk_FUN_004011cd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004011cd` @ `0x4011cd` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5cf1\n0x6d5cf1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5cf1 | 0x6d5cf1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4011cd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004011cd["thunk_FUN_004011cd"]
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> thunk_FUN_004011cd
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> thunk_FUN_004011cd
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> thunk_FUN_004011cd
    FUN_00642ae0_caller["FUN_00642ae0"]
    FUN_00642ae0_caller --> thunk_FUN_004011cd
    FUN_004011cd_callee["FUN_004011cd"]
    thunk_FUN_004011cd -->|"call"| FUN_004011cd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00642ae0` | `—` | `0x642ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004011cd` | `—` | `0x4011cd` | `0x6d5cf1` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a165` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a19a` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642c2f` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6446df` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644a47` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d3f3` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
