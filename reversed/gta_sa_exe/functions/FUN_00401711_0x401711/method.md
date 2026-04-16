# Function: `FUN_00401711`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401711` |
| **Signature** | `undefined FUN_00401711(void)` |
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
    BB0["Block 0\n0x401711\n0x401724"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401711 | 0x401724 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5594cf, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401711["FUN_00401711"]
    FUN_00559230_caller["FUN_00559230"]
    FUN_00559230_caller --> FUN_00401711
    None_callee[""]
    FUN_00401711 -->|"call"| None_callee
    None_callee[""]
    FUN_00401711 -->|"call"| None_callee
    FUN_005594cf_callee["FUN_005594cf"]
    FUN_00401711 -->|"call"| FUN_005594cf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00559230` | `—` | `0x559230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401721` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401721` | No | No |  |
| `FUN_005594cf` | `—` | `0x5594cf` | `0x401724` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5594ca` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
