# Function: `FUN_0076cc47`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76cc47` |
| **Signature** | `undefined FUN_0076cc47(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x76cc47\n0x76cc60"]
    BB1["Block 1\n0x76cc62\n0x76cc66"]
    BB2["Block 2\n0x76cc8a\n0x76cc8f"]
    BB3["Block 3\n0x76cc91\n0x76cc93"]
    BB4["Block 4\n0x76cc95\n0x76cc99"]
    BB5["Block 5\n0x76cc9b\n0x76cca1"]
    BB6["Block 6\n0x76cca3\n0x76cca6"]
    BB7["Block 7\n0x76cc85\n0x76ccab"]
    BB8["Block 8\n0x76cc68\n0x76cc7f"]
    BB9["Block 9\n0x76cc82\n0x76cc84"]
    BB10["Block 10\n0x76cc85\n0x76cc87"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76cc47 | 0x76cc60 | 0 | 2 |
| 1 | 0x76cc62 | 0x76cc66 | 1 | 2 |
| 2 | 0x76cc8a | 0x76cc8f | 1 | 2 |
| 3 | 0x76cc91 | 0x76cc93 | 2 | 1 |
| 4 | 0x76cc95 | 0x76cc99 | 1 | 2 |
| 5 | 0x76cc9b | 0x76cca1 | 1 | 2 |
| 6 | 0x76cca3 | 0x76cca6 | 1 | 2 |
| 7 | 0x76cc85 | 0x76ccab | 1 | 0 |
| 8 | 0x76cc68 | 0x76cc7f | 1 | 1 |
| 9 | 0x76cc82 | 0x76cc84 | 4 | 1 |
| 10 | 0x76cc85 | 0x76cc87 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 2 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c7e8, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076cc47["FUN_0076cc47"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076cc47
    FUN_0076c7e8_callee["FUN_0076c7e8"]
    FUN_0076cc47 -->|"call"| FUN_0076c7e8_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076cc47 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076c7e8` | `—` | `0x76c7e8` | `0x76cc59` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76cc7a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d70b` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
