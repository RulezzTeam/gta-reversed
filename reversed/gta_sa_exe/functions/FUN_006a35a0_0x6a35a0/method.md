# Function: `FUN_006a35a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a35a0` |
| **Signature** | `undefined FUN_006a35a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6a35a0\n0x6a35ca"]
    BB1["Block 1\n0x6a35d0\n0x6a3601"]
    BB2["Block 2\n0x6a3603\n0x6a3658"]
    BB3["Block 3\n0x6a365e\n0x6a366d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a35a0 | 0x6a35ca | 0 | 2 |
| 1 | 0x6a35d0 | 0x6a3601 | 1 | 2 |
| 2 | 0x6a3603 | 0x6a3658 | 1 | 1 |
| 3 | 0x6a365e | 0x6a366d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 9 |
| `uStack_1c` | local | 1 |
| `uStack_20` | local | 1 |
| `uStack_24` | local | 1 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4790, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a35a0["FUN_006a35a0"]
    FUN_0049b0e0_caller["FUN_0049b0e0"]
    FUN_0049b0e0_caller --> FUN_006a35a0
    FUN_006f4790_callee["FUN_006f4790"]
    FUN_006a35a0 -->|"call"| FUN_006f4790_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006a35a0 -->|"call"| FUN_006c21c0_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006a35a0 -->|"call"| FUN_006d2700_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006a35a0 -->|"call"| FUN_0059c050_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_006a35a0 -->|"call"| FUN_0059af40_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006a35a0 -->|"call"| FUN_0059bbb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006a35a0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b0e0` | `—` | `0x49b0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f4790` | `—` | `0x6f4790` | `0x6a35e1` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6a35ef` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6a3608` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6a361e` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x6a363e` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6a3647` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6a3658` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b1a1` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b1b0` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495902` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006a35a0 | — | READ | Yes | Yes |
