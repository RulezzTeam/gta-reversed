# Function: `FUN_00552a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552a40` |
| **Signature** | `undefined FUN_00552a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x552a40\n0x552a51"]
    BB1["Block 1\n0x552a51\n0x552a51"]
    BB2["Block 2\n0x552a53\n0x552a55"]
    BB3["Block 3\n0x552a60\n0x552a61"]
    BB4["Block 4\n0x552a57\n0x552a5c"]
    BB5["Block 5\n0x552a66\n0x552a6e"]
    BB6["Block 6\n0x552a70\n0x552a74"]
    BB7["Block 7\n0x552a76\n0x552a77"]
    BB8["Block 8\n0x552a7c\n0x552a80"]
    BB9["Block 9\n0x552a82\n0x552a85"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552a40 | 0x552a51 | 0 | 1 |
| 1 | 0x552a51 | 0x552a51 | 2 | 2 |
| 2 | 0x552a53 | 0x552a55 | 1 | 2 |
| 3 | 0x552a60 | 0x552a61 | 1 | 1 |
| 4 | 0x552a57 | 0x552a5c | 1 | 1 |
| 5 | 0x552a66 | 0x552a6e | 2 | 1 |
| 6 | 0x552a70 | 0x552a74 | 2 | 2 |
| 7 | 0x552a76 | 0x552a77 | 1 | 1 |
| 8 | 0x552a7c | 0x552a80 | 2 | 2 |
| 9 | 0x552a82 | 0x552a85 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x533610, 8) |
| call_arg | callee: (ram, 0x552a40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552a40["FUN_00552a40"]
    FUN_01563940_caller["FUN_01563940"]
    FUN_01563940_caller --> FUN_00552a40
    FUN_01567210_caller["FUN_01567210"]
    FUN_01567210_caller --> FUN_00552a40
    FUN_01560ed0_caller["FUN_01560ed0"]
    FUN_01560ed0_caller --> FUN_00552a40
    FUN_0156c5f0_caller["FUN_0156c5f0"]
    FUN_0156c5f0_caller --> FUN_00552a40
    FUN_01567550_caller["FUN_01567550"]
    FUN_01567550_caller --> FUN_00552a40
    FUN_00552a40_caller["FUN_00552a40"]
    FUN_00552a40_caller --> FUN_00552a40
    FUN_00533610_callee["FUN_00533610"]
    FUN_00552a40 -->|"call"| FUN_00533610_callee
    FUN_00552a40_callee["FUN_00552a40"]
    FUN_00552a40 -->|"call"| FUN_00552a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01563940` | `—` | `0x1563940` |
| `FUN_01567210` | `—` | `0x1567210` |
| `FUN_01560ed0` | `—` | `0x1560ed0` |
| `FUN_0156c5f0` | `—` | `0x156c5f0` |
| `FUN_01567550` | `—` | `0x1567550` |
| `FUN_00552a40` | `—` | `0x552a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00533610` | `—` | `0x533610` | `0x552a61` | No | No |  |
| `FUN_00552a40` | `—` | `0x552a40` | `0x552a77` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1560ef4` | FUN_01560ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552a77` | FUN_00552a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15675ac` | FUN_01567550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563972` | FUN_01563940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c645` | FUN_0156c5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567265` | FUN_01567210 | — | UNCONDITIONAL_CALL | Yes | Yes |
