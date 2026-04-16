# Function: `FUN_00493960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x493960` |
| **Signature** | `undefined FUN_00493960(void)` |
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
    BB0["Block 0\n0x493960\n0x493979"]
    BB1["Block 1\n0x493980\n0x493980"]
    BB2["Block 2\n0x49397b\n0x49397e"]
    BB3["Block 3\n0x493983\n0x49399e"]
    BB4["Block 4\n0x4939a0\n0x4939a3"]
    BB5["Block 5\n0x4939a5\n0x4939b5"]
    BB6["Block 6\n0x4939cc\n0x4939e7"]
    BB7["Block 7\n0x4939b7\n0x4939c1"]
    BB8["Block 8\n0x4939c3\n0x4939cb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x493960 | 0x493979 | 0 | 2 |
| 1 | 0x493980 | 0x493980 | 1 | 1 |
| 2 | 0x49397b | 0x49397e | 1 | 1 |
| 3 | 0x493983 | 0x49399e | 2 | 1 |
| 4 | 0x4939a0 | 0x4939a3 | 2 | 2 |
| 5 | 0x4939a5 | 0x4939b5 | 1 | 2 |
| 6 | 0x4939cc | 0x4939e7 | 1 | 0 |
| 7 | 0x4939b7 | 0x4939c1 | 2 | 2 |
| 8 | 0x4939c3 | 0x4939cb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 3 |
| `puVar1` | local | 3 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |
| `uVar2` | local | 4 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x493280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00493960["FUN_00493960"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00493960
    FUN_00493280_callee["FUN_00493280"]
    FUN_00493960 -->|"call"| FUN_00493280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00493280` | `—` | `0x493280` | `0x4939ab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46c1f7` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
