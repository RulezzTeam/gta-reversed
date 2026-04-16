# Function: `FUN_007f36a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f36a0` |
| **Signature** | `undefined FUN_007f36a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f36a0\n0x7f36b8"]
    BB1["Block 1\n0x7f36ba\n0x7f36ba"]
    BB2["Block 2\n0x7f36c2\n0x7f36ca"]
    BB3["Block 3\n0x7f36ca\n0x7f36ca"]
    BB4["Block 4\n0x7f36cc\n0x7f36de"]
    BB5["Block 5\n0x7f36e6\n0x7f3724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f36a0 | 0x7f36b8 | 0 | 2 |
| 1 | 0x7f36ba | 0x7f36ba | 1 | 1 |
| 2 | 0x7f36c2 | 0x7f36ca | 2 | 1 |
| 3 | 0x7f36ca | 0x7f36ca | 2 | 2 |
| 4 | 0x7f36cc | 0x7f36de | 1 | 2 |
| 5 | 0x7f36e6 | 0x7f3724 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f36a0["FUN_007f36a0"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_007f36a0
    FUN_00731070_caller["FUN_00731070"]
    FUN_00731070_caller --> FUN_007f36a0
    FUN_00731e90_caller["FUN_00731e90"]
    FUN_00731e90_caller --> FUN_007f36a0
    FUN_00731cd0_caller["FUN_00731cd0"]
    FUN_00731cd0_caller --> FUN_007f36a0
    FUN_00730fc0_caller["FUN_00730fc0"]
    FUN_00730fc0_caller --> FUN_007f36a0
    FUN_00731150_caller["FUN_00731150"]
    FUN_00731150_caller --> FUN_007f36a0
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_007f36a0 -->|"call"| FUN_007f3820_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_007f36a0 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_007f36a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_00731070` | `—` | `0x731070` |
| `FUN_00731e90` | `—` | `0x731e90` |
| `FUN_00731cd0` | `—` | `0x731cd0` |
| `FUN_00730fc0` | `—` | `0x730fc0` |
| `FUN_00731150` | `—` | `0x731150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x7f36d4` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x7f36ec` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f3713` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731ec6` | FUN_00731e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731137` | FUN_00731070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731cf8` | FUN_00731cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73105a` | FUN_00730fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7311bd` | FUN_00731150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b911e` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b4c` | — | FUN_007f36a0 | — | READ | Yes | Yes |
