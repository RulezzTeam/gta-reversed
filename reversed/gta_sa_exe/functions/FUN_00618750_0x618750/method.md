# Function: `FUN_00618750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618750` |
| **Signature** | `undefined FUN_00618750(void)` |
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
    BB0["Block 0\n0x618750\n0x618766"]
    BB1["Block 1\n0x61876c\n0x6187d5"]
    BB2["Block 2\n0x6187ea\n0x6187ec"]
    BB3["Block 3\n0x6187f1\n0x6187f6"]
    BB4["Block 4\n0x6187d7\n0x6187e7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618750 | 0x618766 | 0 | 2 |
| 1 | 0x61876c | 0x6187d5 | 1 | 2 |
| 2 | 0x6187ea | 0x6187ec | 1 | 1 |
| 3 | 0x6187f1 | 0x6187f6 | 2 | 0 |
| 4 | 0x6187d7 | 0x6187e7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_15 | undefined4 |
| parameter | param_14 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8e70, 8) |
| call_arg | callee: (ram, 0x618370, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00618750["FUN_00618750"]
    FUN_00633fc0_caller["FUN_00633fc0"]
    FUN_00633fc0_caller --> FUN_00618750
    FUN_006342f0_caller["FUN_006342f0"]
    FUN_006342f0_caller --> FUN_00618750
    FUN_00633bd0_caller["FUN_00633bd0"]
    FUN_00633bd0_caller --> FUN_00618750
    FUN_004a8e70_callee["FUN_004a8e70"]
    FUN_00618750 -->|"call"| FUN_004a8e70_callee
    FUN_00618370_callee["FUN_00618370"]
    FUN_00618750 -->|"call"| FUN_00618370_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_00618750 -->|"call"| FUN_004a8df0_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_00618750 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00633fc0` | `—` | `0x633fc0` |
| `FUN_006342f0` | `—` | `0x6342f0` |
| `FUN_00633bd0` | `—` | `0x633bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e70` | `—` | `0x4a8e70` | `0x61875d` | No | No |  |
| `FUN_00618370` | `—` | `0x618370` | `0x6187cd` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x6187dd` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x6187ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x633c2c` | FUN_00633bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634022` | FUN_00633fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63435a` | FUN_006342f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
