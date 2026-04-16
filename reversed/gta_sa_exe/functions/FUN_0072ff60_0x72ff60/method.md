# Function: `FUN_0072ff60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ff60` |
| **Signature** | `undefined FUN_0072ff60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x72ff60\n0x72ff6e"]
    BB1["Block 1\n0x72ff6e\n0x72ff6e"]
    BB2["Block 2\n0x72ffbb\n0x72ffc4"]
    BB3["Block 3\n0x72ff74\n0x72ff8a"]
    BB4["Block 4\n0x72ff8c\n0x72ffa1"]
    BB5["Block 5\n0x72ffa3\n0x72ffab"]
    BB6["Block 6\n0x72ffad\n0x72ffb5"]
    BB7["Block 7\n0x72ffc7\n0x72ffd2"]
    BB8["Block 8\n0x72ffd4\n0x72ffd6"]
    BB9["Block 9\n0x72ffd8\n0x72ffde"]
    BB10["Block 10\n0x72ffe1\n0x72ffea"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ff60 | 0x72ff6e | 0 | 1 |
| 1 | 0x72ff6e | 0x72ff6e | 5 | 2 |
| 2 | 0x72ffbb | 0x72ffc4 | 1 | 0 |
| 3 | 0x72ff74 | 0x72ff8a | 1 | 2 |
| 4 | 0x72ff8c | 0x72ffa1 | 1 | 2 |
| 5 | 0x72ffa3 | 0x72ffab | 1 | 2 |
| 6 | 0x72ffad | 0x72ffb5 | 1 | 2 |
| 7 | 0x72ffc7 | 0x72ffd2 | 1 | 2 |
| 8 | 0x72ffd4 | 0x72ffd6 | 1 | 2 |
| 9 | 0x72ffd8 | 0x72ffde | 1 | 1 |
| 10 | 0x72ffe1 | 0x72ffea | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_20` | local | 4 |
| `iStack_4` | local | 4 |
| `iStack_8` | local | 4 |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072ff60["FUN_0072ff60"]
    FUN_00730510_caller["FUN_00730510"]
    FUN_00730510_caller --> FUN_0072ff60
    None_callee[""]
    FUN_0072ff60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0072ff60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00730510` | `—` | `0x730510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72ff7f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72ff96` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73057c` | FUN_00730510 | — | UNCONDITIONAL_CALL | Yes | Yes |
