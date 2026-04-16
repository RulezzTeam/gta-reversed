# Function: `FUN_0113e740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113e740` |
| **Signature** | `undefined FUN_0113e740(void)` |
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
    BB0["Block 0\n0x113e740\n0x113e774"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113e740 | 0x113e774 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113e780, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113e740["FUN_0113e740"]
    FUN_0113e610_caller["FUN_0113e610"]
    FUN_0113e610_caller --> FUN_0113e740
    FUN_0113e780_callee["FUN_0113e780"]
    FUN_0113e740 -->|"call"| FUN_0113e780_callee
    _free_callee["_free"]
    FUN_0113e740 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e610` | `—` | `0x113e610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113e780` | `—` | `0x113e780` | `0x113e758` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x113e767` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e6e6` | FUN_0113e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
