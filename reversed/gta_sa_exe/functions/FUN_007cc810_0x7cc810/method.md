# Function: `FUN_007cc810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc810` |
| **Signature** | `undefined FUN_007cc810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc810\n0x7cc838"]
    BB1["Block 1\n0x7cc83a\n0x7cc849"]
    BB2["Block 2\n0x7cc866\n0x7cc86b"]
    BB3["Block 3\n0x7cc84b\n0x7cc857"]
    BB4["Block 4\n0x7cc859\n0x7cc863"]
    BB5["Block 5\n0x7cc866\n0x7cc86b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc810 | 0x7cc838 | 0 | 2 |
| 1 | 0x7cc83a | 0x7cc849 | 1 | 2 |
| 2 | 0x7cc866 | 0x7cc86b | 1 | 0 |
| 3 | 0x7cc84b | 0x7cc857 | 2 | 2 |
| 4 | 0x7cc859 | 0x7cc863 | 1 | 1 |
| 5 | 0x7cc866 | 0x7cc86b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ccc50, 8) |
| call_arg | callee: (ram, 0x7cc760, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cc810["FUN_007cc810"]
    FUN_007cbe00_caller["FUN_007cbe00"]
    FUN_007cbe00_caller --> FUN_007cc810
    FUN_007ccc50_callee["FUN_007ccc50"]
    FUN_007cc810 -->|"call"| FUN_007ccc50_callee
    FUN_007cc760_callee["FUN_007cc760"]
    FUN_007cc810 -->|"call"| FUN_007cc760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cbe00` | `—` | `0x7cbe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ccc50` | `—` | `0x7ccc50` | `0x7cc83f` | No | No |  |
| `FUN_007cc760` | `—` | `0x7cc760` | `0x7cc85e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cbef1` | FUN_007cbe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbf03` | FUN_007cbe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
