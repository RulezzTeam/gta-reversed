# Function: `FUN_006c2750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2750` |
| **Signature** | `undefined FUN_006c2750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6c2750\n0x6c275e"]
    BB1["Block 1\n0x6c2805\n0x6c280b"]
    BB2["Block 2\n0x6c2764\n0x6c27d1"]
    BB3["Block 3\n0x6c27f8\n0x6c2802"]
    BB4["Block 4\n0x6c27d3\n0x6c27e2"]
    BB5["Block 5\n0x6c27e4\n0x6c27e6"]
    BB6["Block 6\n0x6c27ec\n0x6c27f5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2750 | 0x6c275e | 0 | 2 |
| 1 | 0x6c2805 | 0x6c280b | 1 | 0 |
| 2 | 0x6c2764 | 0x6c27d1 | 1 | 2 |
| 3 | 0x6c27f8 | 0x6c2802 | 1 | 0 |
| 4 | 0x6c27d3 | 0x6c27e2 | 1 | 2 |
| 5 | 0x6c27e4 | 0x6c27e6 | 1 | 1 |
| 6 | 0x6c27ec | 0x6c27f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c2750["FUN_006c2750"]
    FUN_006c3ef0_caller["FUN_006c3ef0"]
    FUN_006c3ef0_caller --> FUN_006c2750
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006c2750 -->|"call"| FUN_0059c790_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6c2774` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c40e6` | FUN_006c3ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
