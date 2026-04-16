# Function: `FUN_006a3670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3670` |
| **Signature** | `undefined FUN_006a3670(void)` |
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
    BB0["Block 0\n0x6a3670\n0x6a36ad"]
    BB1["Block 1\n0x6a36b0\n0x6a36b5"]
    BB2["Block 2\n0x6a36b7\n0x6a36b7"]
    BB3["Block 3\n0x6a36bc\n0x6a36c0"]
    BB4["Block 4\n0x6a36c2\n0x6a36cb"]
    BB5["Block 5\n0x6a36cd\n0x6a3722"]
    BB6["Block 6\n0x6a3727\n0x6a3737"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3670 | 0x6a36ad | 0 | 1 |
| 1 | 0x6a36b0 | 0x6a36b5 | 2 | 2 |
| 2 | 0x6a36b7 | 0x6a36b7 | 1 | 1 |
| 3 | 0x6a36bc | 0x6a36c0 | 2 | 2 |
| 4 | 0x6a36c2 | 0x6a36cb | 1 | 2 |
| 5 | 0x6a36cd | 0x6a3722 | 1 | 1 |
| 6 | 0x6a3727 | 0x6a3737 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `psVar1` | local | 3 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_1c` | local | 1 |
| `uStack_20` | local | 1 |
| `uStack_24` | local | 1 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2150, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a3670["FUN_006a3670"]
    FUN_0049b0e0_caller["FUN_0049b0e0"]
    FUN_0049b0e0_caller --> FUN_006a3670
    FUN_006c2150_callee["FUN_006c2150"]
    FUN_006a3670 -->|"call"| FUN_006c2150_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006a3670 -->|"call"| FUN_006d2700_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006a3670 -->|"call"| FUN_0059c050_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_006a3670 -->|"call"| FUN_0059af40_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006a3670 -->|"call"| FUN_0059bbb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006a3670 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b0e0` | `—` | `0x49b0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2150` | `—` | `0x6c2150` | `0x6a3699` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6a36d2` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6a36e8` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x6a3708` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6a3711` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6a3722` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b183` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b192` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495b74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006a3670 | — | READ | Yes | Yes |
