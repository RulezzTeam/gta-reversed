# Function: `FUN_006cee50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cee50` |
| **Signature** | `undefined FUN_006cee50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6cee50\n0x6cee71"]
    BB1["Block 1\n0x6cee73\n0x6cee84"]
    BB2["Block 2\n0x6cee92\n0x6cee99"]
    BB3["Block 3\n0x6cee86\n0x6cee91"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cee50 | 0x6cee71 | 0 | 2 |
| 1 | 0x6cee73 | 0x6cee84 | 1 | 2 |
| 2 | 0x6cee92 | 0x6cee99 | 2 | 0 |
| 3 | 0x6cee86 | 0x6cee91 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a2ae0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006cee50["FUN_006cee50"]
    FUN_006a2ae0_callee["FUN_006a2ae0"]
    FUN_006cee50 -->|"call"| FUN_006a2ae0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a2ae0` | `—` | `0x6a2ae0` | `0x6cee53` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871d34` | — | — | DATA | No | Yes |
