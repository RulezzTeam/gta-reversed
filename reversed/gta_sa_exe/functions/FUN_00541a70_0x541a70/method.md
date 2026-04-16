# Function: `FUN_00541a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541a70` |
| **Signature** | `undefined FUN_00541a70(void)` |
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
    BB0["Block 0\n0x541a70\n0x541b2d"]
    BB1["Block 1\n0x541b2f\n0x541b2f"]
    BB2["Block 2\n0x541b35\n0x541b5a"]
    BB3["Block 3\n0x541b5c\n0x541b87"]
    BB4["Block 4\n0x541b8d\n0x541bcc"]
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
| 0 | 0x541a70 | 0x541b2d | 0 | 2 |
| 1 | 0x541b2f | 0x541b2f | 1 | 1 |
| 2 | 0x541b35 | 0x541b5a | 2 | 2 |
| 3 | 0x541b5c | 0x541b87 | 1 | 1 |
| 4 | 0x541b8d | 0x541bcc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ef80, 8) |
| call_arg | callee: (ram, 0x53ef80, 8) |
| call_arg | callee: (ram, 0x53ef80, 8) |
| call_arg | callee: (ram, 0x53ef80, 8) |
| call_arg | callee: (ram, 0x53ef80, 8) |
| call_arg | callee: (ram, 0x53f090, 8) |
| call_arg | callee: (ram, 0x53f090, 8) |
| call_arg | callee: (ram, 0x53f090, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00541a70["FUN_00541a70"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_00541a70
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_00541a70
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_00541a70
    FUN_005ba400_caller["FUN_005ba400"]
    FUN_005ba400_caller --> FUN_00541a70
    FUN_00541d90_caller["FUN_00541d90"]
    FUN_00541d90_caller --> FUN_00541a70
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00541a70
    FUN_0053ef80_callee["FUN_0053ef80"]
    FUN_00541a70 -->|"call"| FUN_0053ef80_callee
    FUN_0053ef80_callee["FUN_0053ef80"]
    FUN_00541a70 -->|"call"| FUN_0053ef80_callee
    FUN_0053ef80_callee["FUN_0053ef80"]
    FUN_00541a70 -->|"call"| FUN_0053ef80_callee
    FUN_0053ef80_callee["FUN_0053ef80"]
    FUN_00541a70 -->|"call"| FUN_0053ef80_callee
    FUN_0053ef80_callee["FUN_0053ef80"]
    FUN_00541a70 -->|"call"| FUN_0053ef80_callee
    FUN_0053f090_callee["FUN_0053f090"]
    FUN_00541a70 -->|"call"| FUN_0053f090_callee
    FUN_0053f090_callee["FUN_0053f090"]
    FUN_00541a70 -->|"call"| FUN_0053f090_callee
    FUN_0053f090_callee["FUN_0053f090"]
    FUN_00541a70 -->|"call"| FUN_0053f090_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005ba400` | `—` | `0x5ba400` |
| `FUN_00541d90` | `—` | `0x541d90` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053ef80` | `—` | `0x53ef80` | `0x541a73` | No | No |  |
| `FUN_0053ef80` | `—` | `0x53ef80` | `0x541a7b` | No | No |  |
| `FUN_0053ef80` | `—` | `0x53ef80` | `0x541a83` | No | No |  |
| `FUN_0053ef80` | `—` | `0x53ef80` | `0x541a8e` | No | No |  |
| `FUN_0053ef80` | `—` | `0x53ef80` | `0x541a99` | No | No |  |
| `FUN_0053f090` | `—` | `0x53f090` | `0x541aa3` | No | No |  |
| `FUN_0053f090` | `—` | `0x53f090` | `0x541aad` | No | No |  |
| `FUN_0053f090` | `—` | `0x53f090` | `0x541ab7` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53beb0` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bec5` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5affc9` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba424` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba439` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74292d` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576c97` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576e85` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74818d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7481a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748016` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748029` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541d87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541da0` | FUN_00541d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
