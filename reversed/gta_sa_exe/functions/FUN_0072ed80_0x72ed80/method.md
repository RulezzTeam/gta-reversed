# Function: `FUN_0072ed80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ed80` |
| **Signature** | `undefined FUN_0072ed80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x72ed80\n0x72ed8a"]
    BB1["Block 1\n0x72ed8c\n0x72ed8f"]
    BB2["Block 2\n0x72ed92\n0x72ed97"]
    BB3["Block 3\n0x72ed99\n0x72ed9f"]
    BB4["Block 4\n0x72eda1\n0x72edaa"]
    BB5["Block 5\n0x72edac\n0x72edac"]
    BB6["Block 6\n0x72edb0\n0x72edbe"]
    BB7["Block 7\n0x72edf3\n0x72ee27"]
    BB8["Block 8\n0x72edc0\n0x72edd0"]
    BB9["Block 9\n0x72edd2\n0x72edda"]
    BB10["Block 10\n0x72edda\n0x72edda"]
    BB11["Block 11\n0x72ede0\n0x72ede2"]
    BB12["Block 12\n0x72ee2a\n0x72ee51"]
    BB13["Block 13\n0x72ede4\n0x72ede9"]
    BB14["Block 14\n0x72edeb\n0x72edf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ed80 | 0x72ed8a | 0 | 2 |
| 1 | 0x72ed8c | 0x72ed8f | 1 | 1 |
| 2 | 0x72ed92 | 0x72ed97 | 2 | 2 |
| 3 | 0x72ed99 | 0x72ed9f | 1 | 2 |
| 4 | 0x72eda1 | 0x72edaa | 1 | 2 |
| 5 | 0x72edac | 0x72edac | 1 | 1 |
| 6 | 0x72edb0 | 0x72edbe | 2 | 2 |
| 7 | 0x72edf3 | 0x72ee27 | 1 | 0 |
| 8 | 0x72edc0 | 0x72edd0 | 1 | 2 |
| 9 | 0x72edd2 | 0x72edda | 4 | 1 |
| 10 | 0x72edda | 0x72edda | 2 | 2 |
| 11 | 0x72ede0 | 0x72ede2 | 1 | 2 |
| 12 | 0x72ee2a | 0x72ee51 | 1 | 0 |
| 13 | 0x72ede4 | 0x72ede9 | 1 | 1 |
| 14 | 0x72edeb | 0x72edf0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `piVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72ec80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072ed80["FUN_0072ed80"]
    FUN_0072f180_caller["FUN_0072f180"]
    FUN_0072f180_caller --> FUN_0072ed80
    FUN_0072ec80_callee["FUN_0072ec80"]
    FUN_0072ed80 -->|"call"| FUN_0072ec80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072f180` | `—` | `0x72f180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072ec80` | `—` | `0x72ec80` | `0x72ee47` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72f20a` | FUN_0072f180 | — | UNCONDITIONAL_CALL | Yes | Yes |
