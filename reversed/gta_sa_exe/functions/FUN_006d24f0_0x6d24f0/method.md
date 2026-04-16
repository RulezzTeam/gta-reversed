# Function: `FUN_006d24f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d24f0` |
| **Signature** | `undefined FUN_006d24f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d24f0\n0x6d2501"]
    BB1["Block 1\n0x6d253b\n0x6d253e"]
    BB2["Block 2\n0x6d2540\n0x6d255d"]
    BB3["Block 3\n0x6d2560\n0x6d2561"]
    BB4["Block 4\n0x6d2503\n0x6d253a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d24f0 | 0x6d2501 | 0 | 2 |
| 1 | 0x6d253b | 0x6d253e | 1 | 2 |
| 2 | 0x6d2540 | 0x6d255d | 1 | 1 |
| 3 | 0x6d2560 | 0x6d2561 | 2 | 0 |
| 4 | 0x6d2503 | 0x6d253a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x447b80, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x447b80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d24f0["FUN_006d24f0"]
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006d24f0 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156cc60_callee["thunk_FUN_0156cc60"]
    FUN_006d24f0 -->|"call"| thunk_FUN_0156cc60_callee
    thunk_FUN_0156cc60_callee["thunk_FUN_0156cc60"]
    FUN_006d24f0 -->|"call"| thunk_FUN_0156cc60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d2518` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x6d2531` | No | Yes | FUN_0156cc60 |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x6d2558` | No | Yes | FUN_0156cc60 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bcc3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
