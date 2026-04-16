# Function: `FUN_0074ccc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ccc0` |
| **Signature** | `undefined FUN_0074ccc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x74ccc0\n0x74cccf"]
    BB1["Block 1\n0x74cd59\n0x74cd64"]
    BB2["Block 2\n0x74ccd5\n0x74ccda"]
    BB3["Block 3\n0x74ccdc\n0x74cce2"]
    BB4["Block 4\n0x74cce5\n0x74ccf8"]
    BB5["Block 5\n0x74ccfa\n0x74cd03"]
    BB6["Block 6\n0x74cd0a\n0x74cd1d"]
    BB7["Block 7\n0x74cd1f\n0x74cd2e"]
    BB8["Block 8\n0x74cd35\n0x74cd58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ccc0 | 0x74cccf | 0 | 2 |
| 1 | 0x74cd59 | 0x74cd64 | 1 | 0 |
| 2 | 0x74ccd5 | 0x74ccda | 1 | 2 |
| 3 | 0x74ccdc | 0x74cce2 | 1 | 1 |
| 4 | 0x74cce5 | 0x74ccf8 | 2 | 2 |
| 5 | 0x74ccfa | 0x74cd03 | 1 | 1 |
| 6 | 0x74cd0a | 0x74cd1d | 2 | 2 |
| 7 | 0x74cd1f | 0x74cd2e | 1 | 1 |
| 8 | 0x74cd35 | 0x74cd58 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x807de0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x758bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74e150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074ccc0["FUN_0074ccc0"]
    FUN_007496a0_caller["FUN_007496a0"]
    FUN_007496a0_caller --> FUN_0074ccc0
    FUN_00749dc0_caller["FUN_00749dc0"]
    FUN_00749dc0_caller --> FUN_0074ccc0
    FUN_0074bcc0_caller["FUN_0074bcc0"]
    FUN_0074bcc0_caller --> FUN_0074ccc0
    FUN_0074a310_caller["FUN_0074a310"]
    FUN_0074a310_caller --> FUN_0074ccc0
    FUN_0074ae50_caller["FUN_0074ae50"]
    FUN_0074ae50_caller --> FUN_0074ccc0
    FUN_0072e270_caller["FUN_0072e270"]
    FUN_0072e270_caller --> FUN_0074ccc0
    FUN_00749e60_caller["FUN_00749e60"]
    FUN_00749e60_caller --> FUN_0074ccc0
    FUN_00749d40_caller["FUN_00749d40"]
    FUN_00749d40_caller --> FUN_0074ccc0
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_0074ccc0
    FUN_00749520_caller["FUN_00749520"]
    FUN_00749520_caller --> FUN_0074ccc0
    FUN_0072e360_caller["FUN_0072e360"]
    FUN_0072e360_caller --> FUN_0074ccc0
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_0074ccc0
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_0074ccc0
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_0074ccc0 -->|"call"| FUN_00807de0_callee
    FUN_00758bc0_callee["FUN_00758bc0"]
    FUN_0074ccc0 -->|"call"| FUN_00758bc0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074ccc0 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_0074ccc0 --->|"indirect"| None_callee
    FUN_0074e150_callee["FUN_0074e150"]
    FUN_0074ccc0 -->|"call"| FUN_0074e150_callee
    None_callee[""]
    FUN_0074ccc0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007496a0` | `—` | `0x7496a0` |
| `FUN_00749dc0` | `—` | `0x749dc0` |
| `FUN_0074bcc0` | `—` | `0x74bcc0` |
| `FUN_0074a310` | `—` | `0x74a310` |
| `FUN_0074ae50` | `—` | `0x74ae50` |
| `FUN_0072e270` | `—` | `0x72e270` |
| `FUN_00749e60` | `—` | `0x749e60` |
| `FUN_00749d40` | `—` | `0x749d40` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_00749520` | `—` | `0x749520` |
| `FUN_0072e360` | `—` | `0x72e360` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_006feda0` | `—` | `0x6feda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74ccdd` | No | No |  |
| `FUN_00758bc0` | `—` | `0x758bc0` | `0x74ccfb` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74cd10` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74cd25` | Yes | No |  |
| `FUN_0074e150` | `—` | `0x74e150` | `0x74cd39` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74cd49` | Yes | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e37a` | FUN_0072e360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749dec` | FUN_00749dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a361` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e34b` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749d64` | FUN_00749d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749ecc` | FUN_00749e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b87f` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ba2b` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ba57` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bb2e` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bbc4` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ae65` | FUN_0074ae50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b147` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b204` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b28b` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b2d7` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b37a` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff221` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff25e` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff277` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749571` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bcec` | FUN_0074bcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7496cc` | FUN_007496a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
