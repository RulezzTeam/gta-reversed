# Function: `FUN_004555a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4555a0` |
| **Signature** | `undefined FUN_004555a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4555a0\n0x4555bd"]
    BB1["Block 1\n0x4555c2\n0x4555c5"]
    BB2["Block 2\n0x4555c7\n0x4555cd"]
    BB3["Block 3\n0x4555cf\n0x455643"]
    BB4["Block 4\n0x45565d\n0x455677"]
    BB5["Block 5\n0x455645\n0x45564f"]
    BB6["Block 6\n0x455655\n0x45565c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4555a0 | 0x4555bd | 0 | 1 |
| 1 | 0x4555c2 | 0x4555c5 | 2 | 2 |
| 2 | 0x4555c7 | 0x4555cd | 1 | 2 |
| 3 | 0x4555cf | 0x455643 | 1 | 2 |
| 4 | 0x45565d | 0x455677 | 1 | 0 |
| 5 | 0x455645 | 0x45564f | 3 | 2 |
| 6 | 0x455655 | 0x45565c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piVar2` | local | 1 |
| `psVar7` | local | 3 |
| `puVar1` | local | 1 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | char |
| parameter | param_4 | undefined4 |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004555a0["FUN_004555a0"]
    FUN_004591d0_caller["FUN_004591d0"]
    FUN_004591d0_caller --> FUN_004555a0
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_004555a0 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004591d0` | `—` | `0x4591d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x4555ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459291` | FUN_004591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
