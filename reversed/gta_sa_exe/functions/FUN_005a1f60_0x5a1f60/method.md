# Function: `FUN_005a1f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1f60` |
| **Signature** | `undefined FUN_005a1f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1f60\n0x5a1f9f"]
    BB1["Block 1\n0x5a1fcc\n0x5a1fcc"]
    BB2["Block 2\n0x5a1fa1\n0x5a1fca"]
    BB3["Block 3\n0x5a1fce\n0x5a1fe1"]
    BB4["Block 4\n0x5a1fe3\n0x5a2014"]
    BB5["Block 5\n0x5a2051\n0x5a2051"]
    BB6["Block 6\n0x5a2053\n0x5a2064"]
    BB7["Block 7\n0x5a2016\n0x5a2050"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1f60 | 0x5a1f9f | 0 | 2 |
| 1 | 0x5a1fcc | 0x5a1fcc | 1 | 1 |
| 2 | 0x5a1fa1 | 0x5a1fca | 1 | 1 |
| 3 | 0x5a1fce | 0x5a1fe1 | 2 | 2 |
| 4 | 0x5a1fe3 | 0x5a2014 | 1 | 2 |
| 5 | 0x5a2051 | 0x5a2051 | 1 | 1 |
| 6 | 0x5a2053 | 0x5a2064 | 2 | 0 |
| 7 | 0x5a2016 | 0x5a2050 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puStack_8` | local | 12 |
| `puVar1` | local | 6 |
| `pvStack_c` | local | 13 |
| `uStack_4` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a1c20, 8) |
| call_arg | callee: (ram, 0x542260, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x533700, 8) |
| call_arg | callee: (ram, 0x59f840, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a1840, 8) |
| call_arg | callee: (ram, 0x6e40e0, 8) |
| call_arg | callee: (ram, 0x5a1c20, 8) |
| call_arg | callee: (ram, 0x542260, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x533700, 8) |
| call_arg | callee: (ram, 0x59f840, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1f60["FUN_005a1f60"]
    FUN_004567e0_caller["FUN_004567e0"]
    FUN_004567e0_caller --> FUN_005a1f60
    FUN_005a1c20_callee["FUN_005a1c20"]
    FUN_005a1f60 -->|"call"| FUN_005a1c20_callee
    FUN_00542260_callee["FUN_00542260"]
    FUN_005a1f60 -->|"call"| FUN_00542260_callee
    FUN_00533700_callee["FUN_00533700"]
    FUN_005a1f60 -->|"call"| FUN_00533700_callee
    FUN_0059f840_callee["FUN_0059f840"]
    FUN_005a1f60 -->|"call"| FUN_0059f840_callee
    FUN_005a1840_callee["FUN_005a1840"]
    FUN_005a1f60 -->|"call"| FUN_005a1840_callee
    FUN_006e40e0_callee["FUN_006e40e0"]
    FUN_005a1f60 -->|"call"| FUN_006e40e0_callee
    FUN_005a1c20_callee["FUN_005a1c20"]
    FUN_005a1f60 -->|"call"| FUN_005a1c20_callee
    FUN_00542260_callee["FUN_00542260"]
    FUN_005a1f60 -->|"call"| FUN_00542260_callee
    FUN_00533700_callee["FUN_00533700"]
    FUN_005a1f60 -->|"call"| FUN_00533700_callee
    FUN_0059f840_callee["FUN_0059f840"]
    FUN_005a1f60 -->|"call"| FUN_0059f840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004567e0` | `—` | `0x4567e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a1c20` | `—` | `0x5a1c20` | `0x5a1f88` | No | No |  |
| `FUN_00542260` | `—` | `0x542260` | `0x5a1fa3` | No | No |  |
| `FUN_00533700` | `—` | `0x533700` | `0x5a1fbc` | No | No |  |
| `FUN_0059f840` | `—` | `0x59f840` | `0x5a1fc3` | No | No |  |
| `FUN_005a1840` | `—` | `0x5a1840` | `0x5a1fe5` | No | No |  |
| `FUN_006e40e0` | `—` | `0x6e40e0` | `0x5a1ff4` | No | No |  |
| `FUN_005a1c20` | `—` | `0x5a1c20` | `0x5a1fff` | No | No |  |
| `FUN_00542260` | `—` | `0x542260` | `0x5a2018` | No | No |  |
| `FUN_00533700` | `—` | `0x533700` | `0x5a2031` | No | No |  |
| `FUN_0059f840` | `—` | `0x59f840` | `0x5a2038` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456873` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f51d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46979b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
