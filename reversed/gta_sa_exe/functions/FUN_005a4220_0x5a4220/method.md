# Function: `FUN_005a4220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a4220` |
| **Signature** | `undefined FUN_005a4220(void)` |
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
    BB0["Block 0\n0x5a4220\n0x5a423a"]
    BB1["Block 1\n0x5a4244\n0x5a4254"]
    BB2["Block 2\n0x5a4256\n0x5a4256"]
    BB3["Block 3\n0x5a4260\n0x5a42aa"]
    BB4["Block 4\n0x5a423c\n0x5a4243"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a4220 | 0x5a423a | 0 | 2 |
| 1 | 0x5a4244 | 0x5a4254 | 1 | 2 |
| 2 | 0x5a4256 | 0x5a4256 | 1 | 1 |
| 3 | 0x5a4260 | 0x5a42aa | 2 | 0 |
| 4 | 0x5a423c | 0x5a4243 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7316d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cf70, 8) |
| call_arg | callee: (ram, 0x5324d0, 8) |
| call_arg | callee: (ram, 0x40a080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a4220["FUN_005a4220"]
    FUN_005a5f70_caller["FUN_005a5f70"]
    FUN_005a5f70_caller --> FUN_005a4220
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_005a4220
    FUN_007316d0_callee["FUN_007316d0"]
    FUN_005a4220 -->|"call"| FUN_007316d0_callee
    FUN_0053cf70_callee["FUN_0053cf70"]
    FUN_005a4220 -->|"call"| FUN_0053cf70_callee
    FUN_005324d0_callee["FUN_005324d0"]
    FUN_005a4220 -->|"call"| FUN_005324d0_callee
    thunk_FUN_015663b0_callee["thunk_FUN_015663b0"]
    FUN_005a4220 -->|"call"| thunk_FUN_015663b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a5f70` | `—` | `0x5a5f70` |
| `FUN_005a6040` | `—` | `0x5a6040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007316d0` | `—` | `0x7316d0` | `0x5a422a` | No | No |  |
| `FUN_0053cf70` | `—` | `0x53cf70` | `0x5a4266` | No | No |  |
| `FUN_005324d0` | `—` | `0x5324d0` | `0x5a427e` | No | No |  |
| `thunk_FUN_015663b0` | `—` | `0x40a080` | `0x5a429c` | No | Yes | FUN_015663b0 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6051` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a60d9` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a61d9` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a62cb` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a62e1` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5f91` | FUN_005a5f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6011` | FUN_005a5f70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc12d0` | — | FUN_005a4220 | — | READ | Yes | Yes |
