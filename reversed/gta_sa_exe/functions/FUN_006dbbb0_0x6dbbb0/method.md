# Function: `FUN_006dbbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dbbb0` |
| **Signature** | `undefined FUN_006dbbb0(void)` |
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
    BB0["Block 0\n0x6dbbb0\n0x6dbbce"]
    BB1["Block 1\n0x6dbbd4\n0x6dbc5b"]
    BB2["Block 2\n0x6dbc5d\n0x6dbc67"]
    BB3["Block 3\n0x6dbc6b\n0x6dbcc0"]
    BB4["Block 4\n0x6dbcc5\n0x6dbcd3"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dbbb0 | 0x6dbbce | 0 | 2 |
| 1 | 0x6dbbd4 | 0x6dbc5b | 1 | 2 |
| 2 | 0x6dbc5d | 0x6dbc67 | 1 | 1 |
| 3 | 0x6dbc6b | 0x6dbcc0 | 2 | 1 |
| 4 | 0x6dbcc5 | 0x6dbcd3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 1 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | char |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59b2c0, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006dbbb0["FUN_006dbbb0"]
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006dbbb0
    FUN_006acbcd_caller["FUN_006acbcd"]
    FUN_006acbcd_caller --> FUN_006dbbb0
    FUN_006cead0_caller["FUN_006cead0"]
    FUN_006cead0_caller --> FUN_006dbbb0
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006dbbb0 -->|"call"| FUN_0059bd10_callee
    None_callee[""]
    FUN_006dbbb0 -->|"call"| None_callee
    None_callee[""]
    FUN_006dbbb0 -->|"call"| None_callee
    FUN_0059b060_callee["FUN_0059b060"]
    FUN_006dbbb0 -->|"call"| FUN_0059b060_callee
    FUN_0059b2c0_callee["FUN_0059b2c0"]
    FUN_006dbbb0 -->|"call"| FUN_0059b2c0_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006dbbb0 -->|"call"| FUN_0059bbb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006dbbb0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006acbcd` | `—` | `0x6acbcd` |
| `FUN_006cead0` | `—` | `0x6cead0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6dbbf6` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6dbc41` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6dbc55` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6dbc74` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x6dbc82` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6dbcaf` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6dbcc0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ceb59` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac402` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acc3f` | FUN_006acbcd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acc86` | FUN_006acbcd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7ee4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7f2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006dbbb0 | — | READ | Yes | Yes |
