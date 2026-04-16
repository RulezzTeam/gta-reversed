# Function: `FUN_007f1170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1170` |
| **Signature** | `undefined FUN_007f1170(void)` |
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
    BB0["Block 0\n0x7f1170\n0x7f118f"]
    BB1["Block 1\n0x7f1191\n0x7f11dc"]
    BB2["Block 2\n0x7f11e2\n0x7f11f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1170 | 0x7f118f | 0 | 2 |
| 1 | 0x7f1191 | 0x7f11dc | 1 | 1 |
| 2 | 0x7f11e2 | 0x7f11f8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f1170["FUN_007f1170"]
    FUN_0045d760_caller["FUN_0045d760"]
    FUN_0045d760_caller --> FUN_007f1170
    FUN_0050afa0_caller["FUN_0050afa0"]
    FUN_0050afa0_caller --> FUN_007f1170
    FUN_00705590_caller["FUN_00705590"]
    FUN_00705590_caller --> FUN_007f1170
    FUN_0045d060_caller["FUN_0045d060"]
    FUN_0045d060_caller --> FUN_007f1170
    thunk_FUN_007f1930_callee["thunk_FUN_007f1930"]
    FUN_007f1170 -->|"call"| thunk_FUN_007f1930_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_0050afa0` | `—` | `0x50afa0` |
| `FUN_00705590` | `—` | `0x705590` |
| `FUN_0045d060` | `—` | `0x45d060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007f1930` | `—` | `0x7f1920` | `0x7f117a` | No | Yes | FUN_007f1930 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50b343` | FUN_0050afa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705607` | FUN_00705590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d382` | FUN_0045d060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dd53` | FUN_0045d760 | — | UNCONDITIONAL_CALL | Yes | Yes |
