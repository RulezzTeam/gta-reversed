# Function: `FUN_0072ec80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ec80` |
| **Signature** | `undefined FUN_0072ec80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x72ec80\n0x72ec9c"]
    BB1["Block 1\n0x72ed42\n0x72ed44"]
    BB2["Block 2\n0x72ed46\n0x72ed4d"]
    BB3["Block 3\n0x72ed4f\n0x72ed6e"]
    BB4["Block 4\n0x72eca2\n0x72ecd9"]
    BB5["Block 5\n0x72ed0e\n0x72ed17"]
    BB6["Block 6\n0x72ed17\n0x72ed17"]
    BB7["Block 7\n0x72ed20\n0x72ed25"]
    BB8["Block 8\n0x72ed27\n0x72ed3f"]
    BB9["Block 9\n0x72ecdb\n0x72ecde"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ec80 | 0x72ec9c | 0 | 2 |
| 1 | 0x72ed42 | 0x72ed44 | 1 | 2 |
| 2 | 0x72ed46 | 0x72ed4d | 1 | 1 |
| 3 | 0x72ed4f | 0x72ed6e | 2 | 0 |
| 4 | 0x72eca2 | 0x72ecd9 | 1 | 2 |
| 5 | 0x72ed0e | 0x72ed17 | 1 | 1 |
| 6 | 0x72ed17 | 0x72ed17 | 2 | 2 |
| 7 | 0x72ed20 | 0x72ed25 | 1 | 1 |
| 8 | 0x72ed27 | 0x72ed3f | 1 | 0 |
| 9 | 0x72ecdb | 0x72ecde | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `puVar2` | local | 3 |
| `puVar4` | local | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x1000009c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x100000c0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72e870, 8) |
| call_arg | callee: (ram, 0x40687b, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000084, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072ec80["FUN_0072ec80"]
    FUN_0072ed80_caller["FUN_0072ed80"]
    FUN_0072ed80_caller --> FUN_0072ec80
    FUN_0072e870_callee["FUN_0072e870"]
    FUN_0072ec80 -->|"call"| FUN_0072e870_callee
    FUN_0040687b_callee["FUN_0040687b"]
    FUN_0072ec80 -->|"call"| FUN_0040687b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072ed80` | `—` | `0x72ed80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072e870` | `—` | `0x72e870` | `0x72eccf` | No | No |  |
| `FUN_0040687b` | `—` | `0x40687b` | `0x72ecde` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72ee47` | FUN_0072ed80 | — | UNCONDITIONAL_CALL | Yes | Yes |
