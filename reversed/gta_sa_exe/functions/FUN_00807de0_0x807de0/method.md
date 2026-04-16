# Function: `FUN_00807de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807de0` |
| **Signature** | `undefined FUN_00807de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x807de0\n0x807dea"]
    BB1["Block 1\n0x807dec\n0x807def"]
    BB2["Block 2\n0x807df2\n0x807df7"]
    BB3["Block 3\n0x807df9\n0x807df9"]
    BB4["Block 4\n0x807dff\n0x807e03"]
    BB5["Block 5\n0x807e34\n0x807e49"]
    BB6["Block 6\n0x807e05\n0x807e33"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807de0 | 0x807dea | 0 | 2 |
| 1 | 0x807dec | 0x807def | 1 | 1 |
| 2 | 0x807df2 | 0x807df7 | 2 | 2 |
| 3 | 0x807df9 | 0x807df9 | 1 | 1 |
| 4 | 0x807dff | 0x807e03 | 2 | 2 |
| 5 | 0x807e34 | 0x807e49 | 1 | 0 |
| 6 | 0x807e05 | 0x807e33 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x810040, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00807de0["FUN_00807de0"]
    FUN_007496a0_caller["FUN_007496a0"]
    FUN_007496a0_caller --> FUN_00807de0
    FUN_00749dc0_caller["FUN_00749dc0"]
    FUN_00749dc0_caller --> FUN_00807de0
    FUN_0074bcc0_caller["FUN_0074bcc0"]
    FUN_0074bcc0_caller --> FUN_00807de0
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00807de0
    FUN_0074bf40_caller["FUN_0074bf40"]
    FUN_0074bf40_caller --> FUN_00807de0
    FUN_0074a310_caller["FUN_0074a310"]
    FUN_0074a310_caller --> FUN_00807de0
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_00807de0
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_00807de0
    FUN_00749520_caller["FUN_00749520"]
    FUN_00749520_caller --> FUN_00807de0
    FUN_0074ccc0_caller["FUN_0074ccc0"]
    FUN_0074ccc0_caller --> FUN_00807de0
    FUN_0074eca0_caller["FUN_0074eca0"]
    FUN_0074eca0_caller --> FUN_00807de0
    FUN_0074ed50_caller["FUN_0074ed50"]
    FUN_0074ed50_caller --> FUN_00807de0
    None_callee[""]
    FUN_00807de0 --->|"indirect"| None_callee
    FUN_00810040_callee["FUN_00810040"]
    FUN_00807de0 -->|"call"| FUN_00810040_callee
    None_callee[""]
    FUN_00807de0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007496a0` | `—` | `0x7496a0` |
| `FUN_00749dc0` | `—` | `0x749dc0` |
| `FUN_0074bcc0` | `—` | `0x74bcc0` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_0074bf40` | `—` | `0x74bf40` |
| `FUN_0074a310` | `—` | `0x74a310` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_00749520` | `—` | `0x749520` |
| `FUN_0074ccc0` | `—` | `0x74ccc0` |
| `FUN_0074eca0` | `—` | `0x74eca0` |
| `FUN_0074ed50` | `—` | `0x74ed50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x807ded` | Yes | No |  |
| `FUN_00810040` | `—` | `0x810040` | `0x807e25` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x807e3a` | Yes | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x749ddc` | FUN_00749dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a351` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ccdd` | FUN_0074ccc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b1f4` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b36a` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d3c4` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d53a` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d5c8` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d614` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a091` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749561` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bcdc` | FUN_0074bcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ecdd` | FUN_0074eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eda8` | FUN_0074ed50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7496bc` | FUN_007496a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756d56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bf65` | FUN_0074bf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
