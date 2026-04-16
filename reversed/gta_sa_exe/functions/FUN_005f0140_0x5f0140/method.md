# Function: `FUN_005f0140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0140` |
| **Signature** | `undefined FUN_005f0140(void)` |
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
    BB0["Block 0\n0x5f0140\n0x5f0154"]
    BB1["Block 1\n0x5f0168\n0x5f016f"]
    BB2["Block 2\n0x5f0171\n0x5f017b"]
    BB3["Block 3\n0x5f0181\n0x5f0183"]
    BB4["Block 4\n0x5f0156\n0x5f0165"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0140 | 0x5f0154 | 0 | 2 |
| 1 | 0x5f0168 | 0x5f016f | 1 | 2 |
| 2 | 0x5f0171 | 0x5f017b | 1 | 1 |
| 3 | 0x5f0181 | 0x5f0183 | 2 | 0 |
| 4 | 0x5f0156 | 0x5f0165 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56d280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f0140["FUN_005f0140"]
    FUN_004b3a20_caller["FUN_004b3a20"]
    FUN_004b3a20_caller --> FUN_005f0140
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_005f0140 -->|"call"| FID_conflict__wprintf_callee
    FUN_0056d280_callee["FUN_0056d280"]
    FUN_005f0140 -->|"call"| FUN_0056d280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b3a20` | `—` | `0x4b3a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x5f015b` | No | No |  |
| `FUN_0056d280` | `—` | `0x56d280` | `0x5f0168` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b3a49` | FUN_004b3a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
