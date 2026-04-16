# Function: `FUN_007facf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7facf0` |
| **Signature** | `undefined FUN_007facf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7facf0\n0x7facfa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7facf0 | 0x7facfa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007facf0["FUN_007facf0"]
    FUN_00816190_caller["FUN_00816190"]
    FUN_00816190_caller --> FUN_007facf0
    None_callee[""]
    FUN_007facf0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00816190` | `—` | `0x816190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7facf7` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8161cd` | FUN_00816190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8161e5` | FUN_00816190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8161fd` | FUN_00816190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x816215` | FUN_00816190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81622d` | FUN_00816190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x816245` | FUN_00816190 | — | UNCONDITIONAL_CALL | Yes | Yes |
