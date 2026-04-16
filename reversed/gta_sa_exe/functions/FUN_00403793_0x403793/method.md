# Function: `FUN_00403793`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403793` |
| **Signature** | `undefined FUN_00403793(void)` |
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
    BB0["Block 0\n0x403793\n0x4037a3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403793 | 0x4037a3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62f397, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403793["FUN_00403793"]
    FUN_0062f370_caller["FUN_0062f370"]
    FUN_0062f370_caller --> FUN_00403793
    FUN_0062f397_callee["FUN_0062f397"]
    FUN_00403793 -->|"call"| FUN_0062f397_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062f370` | `—` | `0x62f370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0062f397` | `—` | `0x62f397` | `0x4037a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62f392` | FUN_0062f370 | — | UNCONDITIONAL_CALL | Yes | Yes |
