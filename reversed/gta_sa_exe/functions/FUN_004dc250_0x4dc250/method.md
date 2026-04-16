# Function: `FUN_004dc250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc250` |
| **Signature** | `undefined FUN_004dc250(void)` |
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
    BB0["Block 0\n0x4dc250\n0x4dc25c"]
    BB1["Block 1\n0x4dc275\n0x4dc27c"]
    BB2["Block 2\n0x4dc25e\n0x4dc261"]
    BB3["Block 3\n0x4dc263\n0x4dc273"]
    BB4["Block 4\n0x4dc282\n0x4dc299"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc250 | 0x4dc25c | 0 | 2 |
| 1 | 0x4dc275 | 0x4dc27c | 1 | 1 |
| 2 | 0x4dc25e | 0x4dc261 | 1 | 2 |
| 3 | 0x4dc263 | 0x4dc273 | 1 | 1 |
| 4 | 0x4dc282 | 0x4dc299 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | typedef DWORD ulong |
| parameter | param_1 | typedef LONG long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858090, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc250["FUN_004dc250"]
    FUN_005033c0_caller["FUN_005033c0"]
    FUN_005033c0_caller --> FUN_004dc250
    None_callee[""]
    FUN_004dc250 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005033c0` | `—` | `0x5033c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858090` | `—` | `0x858090` | `0x4dc28a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50341e` | FUN_005033c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5025c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
