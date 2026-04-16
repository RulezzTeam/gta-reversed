# Function: `FUN_014abddc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14abddc` |
| **Signature** | `undefined FUN_014abddc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x14abddc\n0x14abdf9"]
    BB1["Block 1\n0x14abdfb\n0x14abdfe"]
    BB2["Block 2\n0x14abe03\n0x14abe11"]
    BB3["Block 3\n0x14abe13\n0x14abe18"]
    BB4["Block 4\n0x14abe1d\n0x14ac002"]
    BB5["Block 5\n0x14ac00d\n0x14ac011"]
    BB6["Block 6\n0x14ac017\n0x14ac022"]
    BB7["Block 7\n0x14ac048\n0x14ac065"]
    BB8["Block 8\n0x14ac024\n0x14ac046"]
    BB9["Block 9\n0x14ac004\n0x14ac19f"]
    BB10["Block 10\n0x14ac1a4\n0x14ac1a4"]
    BB11["Block 11\n0x14ac1a6\n0x14ac1a9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14abddc | 0x14abdf9 | 0 | 2 |
| 1 | 0x14abdfb | 0x14abdfe | 1 | 1 |
| 2 | 0x14abe03 | 0x14abe11 | 1 | 2 |
| 3 | 0x14abe13 | 0x14abe18 | 1 | 1 |
| 4 | 0x14abe1d | 0x14ac002 | 1 | 1 |
| 5 | 0x14ac00d | 0x14ac011 | 2 | 2 |
| 6 | 0x14ac017 | 0x14ac022 | 1 | 2 |
| 7 | 0x14ac048 | 0x14ac065 | 1 | 1 |
| 8 | 0x14ac024 | 0x14ac046 | 1 | 1 |
| 9 | 0x14ac004 | 0x14ac19f | 2 | 1 |
| 10 | 0x14ac1a4 | 0x14ac1a4 | 1 | 1 |
| 11 | 0x14ac1a6 | 0x14ac1a9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_18` | local | 3 |
| `uStack_1c` | local | 6 |
| `uStack_20` | local | 6 |
| `uVar2` | local | 4 |
| `uVar3` | local | 7 |
| `uVar4` | local | 6 |
| `uVar5` | local | 6 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ac1ac, 8) |
| call_arg | callee: (ram, 0x14abd8c, 8) |
| global_write | addr: (stack, 0xffffffffffffffe8, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014abddc["FUN_014abddc"]
    FUN_014aba5c_caller["FUN_014aba5c"]
    FUN_014aba5c_caller --> FUN_014abddc
    FUN_014ac1ac_callee["FUN_014ac1ac"]
    FUN_014abddc -->|"call"| FUN_014ac1ac_callee
    FUN_014abd8c_callee["FUN_014abd8c"]
    FUN_014abddc -->|"call"| FUN_014abd8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aba5c` | `—` | `0x14aba5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014ac1ac` | `—` | `0x14ac1ac` | `0x14abdef` | No | No |  |
| `FUN_014abd8c` | `—` | `0x14abd8c` | `0x14abe07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aba7c` | FUN_014aba5c | — | UNCONDITIONAL_CALL | Yes | Yes |
