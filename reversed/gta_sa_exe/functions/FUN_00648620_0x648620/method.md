# Function: `FUN_00648620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x648620` |
| **Signature** | `undefined FUN_00648620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x648620\n0x648662"]
    BB1["Block 1\n0x648664\n0x648665"]
    BB2["Block 2\n0x64866a\n0x64867b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x648620 | 0x648662 | 0 | 2 |
| 1 | 0x648664 | 0x648665 | 1 | 1 |
| 2 | 0x64866a | 0x64867b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00648620["FUN_00648620"]
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_00648620
    FUN_0064a190_caller["FUN_0064a190"]
    FUN_0064a190_caller --> FUN_00648620
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00648620 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00648620 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_0064a190` | `—` | `0x64a190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x64863d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x648665` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63fd26` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a1cd` | FUN_0064a190 | — | UNCONDITIONAL_CALL | Yes | Yes |
