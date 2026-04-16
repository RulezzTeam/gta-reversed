# Function: `FUN_007e77e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e77e0` |
| **Signature** | `undefined FUN_007e77e0(void)` |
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
    BB0["Block 0\n0x7e77e0\n0x7e77e5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e77e0 | 0x7e77e5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e77e0["FUN_007e77e0"]
    FUN_007e1280_caller["FUN_007e1280"]
    FUN_007e1280_caller --> FUN_007e77e0
    _free_callee["_free"]
    FUN_007e77e0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e1280` | `—` | `0x7e1280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x82413f` | `0x7e77e5` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e12d4` | FUN_007e1280 | — | DATA | No | Yes |
| `0x7e136f` | FUN_007e1280 | — | COMPUTED_CALL | Yes | Yes |
| `0x7e13d3` | FUN_007e1280 | — | COMPUTED_CALL | Yes | Yes |
| `0x7df50a` | FUN_007df4b0 | — | DATA | No | Yes |
