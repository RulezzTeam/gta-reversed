# Function: `FUN_0064ee10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ee10` |
| **Signature** | `undefined FUN_0064ee10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x64ee10\n0x64ee27"]
    BB1["Block 1\n0x64ee29\n0x64ee36"]
    BB2["Block 2\n0x64ee40\n0x64ee44"]
    BB3["Block 3\n0x64ee38\n0x64ee3f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ee10 | 0x64ee27 | 0 | 2 |
| 1 | 0x64ee29 | 0x64ee36 | 1 | 2 |
| 2 | 0x64ee40 | 0x64ee44 | 2 | 0 |
| 3 | 0x64ee38 | 0x64ee3f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064ee10["FUN_0064ee10"]
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_0064ee10
    FUN_00642ae0_caller["FUN_00642ae0"]
    FUN_00642ae0_caller --> FUN_0064ee10
    None_callee[""]
    FUN_0064ee10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064ee10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_00642ae0` | `—` | `0x642ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64ee1f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64ee2e` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63fcbd` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642c1f` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a7ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641d93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641dc9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f475` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f4b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
