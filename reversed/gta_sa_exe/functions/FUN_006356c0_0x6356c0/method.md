# Function: `FUN_006356c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6356c0` |
| **Signature** | `undefined FUN_006356c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6356c0\n0x6356d3"]
    BB1["Block 1\n0x6356e1\n0x6356e6"]
    BB2["Block 2\n0x6356e8\n0x635702"]
    BB3["Block 3\n0x635704\n0x635708"]
    BB4["Block 4\n0x63570c\n0x635711"]
    BB5["Block 5\n0x6356d5\n0x6356de"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6356c0 | 0x6356d3 | 0 | 2 |
| 1 | 0x6356e1 | 0x6356e6 | 1 | 2 |
| 2 | 0x6356e8 | 0x635702 | 1 | 2 |
| 3 | 0x635704 | 0x635708 | 1 | 1 |
| 4 | 0x63570c | 0x635711 | 3 | 0 |
| 5 | 0x6356d5 | 0x6356de | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x635640, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681740, 8) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006356c0["FUN_006356c0"]
    FUN_005f9710_caller["FUN_005f9710"]
    FUN_005f9710_caller --> FUN_006356c0
    FUN_00635640_callee["FUN_00635640"]
    FUN_006356c0 -->|"call"| FUN_00635640_callee
    None_callee[""]
    FUN_006356c0 --->|"indirect"| None_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_006356c0 -->|"call"| FUN_00681740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f9710` | `—` | `0x5f9710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00635640` | `—` | `0x635640` | `0x6356ca` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6356f3` | Yes | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x6356fa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f979c` | FUN_005f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86c804` | — | — | DATA | No | Yes |
