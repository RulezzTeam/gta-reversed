# Function: `FUN_004aea57`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aea57` |
| **Signature** | `undefined FUN_004aea57(void)` |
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
    BB0["Block 0\n0x4aea57\n0x4aea83"]
    BB1["Block 1\n0x4aea85\n0x4aea86"]
    BB2["Block 2\n0x4aea8b\n0x4aea93"]
    BB3["Block 3\n0x4aea95\n0x4aea96"]
    BB4["Block 4\n0x4aea9b\n0x4aeab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aea57 | 0x4aea83 | 0 | 2 |
| 1 | 0x4aea85 | 0x4aea86 | 1 | 1 |
| 2 | 0x4aea8b | 0x4aea93 | 2 | 2 |
| 3 | 0x4aea95 | 0x4aea96 | 1 | 1 |
| 4 | 0x4aea9b | 0x4aeab0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 5 |
| `uStack00000004` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aea57["FUN_004aea57"]
    FUN_0040218c_caller["FUN_0040218c"]
    FUN_0040218c_caller --> FUN_004aea57
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004aea57 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004aea57 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040218c` | `—` | `0x40218c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4aea86` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4aea96` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40219f` | FUN_0040218c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004aea57 | — | READ | Yes | Yes |
