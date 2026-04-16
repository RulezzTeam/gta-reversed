# Function: `FUN_00821397`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821397` |
| **Signature** | `undefined FUN_00821397(void)` |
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
    BB0["Block 0\n0x821397\n0x8213ad"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821397 | 0x8213ad | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82134f, 8) |
| call_arg | callee: (ram, 0x826f04, 8) |
| call_arg | callee: (ram, 0x826eb2, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00821397["FUN_00821397"]
    FUN_00823b76_caller["FUN_00823b76"]
    FUN_00823b76_caller --> FUN_00821397
    FUN_0082134f_callee["FUN_0082134f"]
    FUN_00821397 -->|"call"| FUN_0082134f_callee
    __ms_p5_mp_test_fdiv_callee["__ms_p5_mp_test_fdiv"]
    FUN_00821397 -->|"call"| __ms_p5_mp_test_fdiv_callee
    FUN_00826eb2_callee["FUN_00826eb2"]
    FUN_00821397 -->|"call"| FUN_00826eb2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00823b76` | `—` | `0x823b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082134f` | `—` | `0x82134f` | `0x821397` | No | No |  |
| `__ms_p5_mp_test_fdiv` | `—` | `0x826f04` | `0x82139c` | No | No |  |
| `FUN_00826eb2` | `—` | `0x826eb2` | `0x8213a6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823b7f` | FUN_00823b76 | — | COMPUTED_CALL | Yes | Yes |
| `0x8e2b74` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x82134f` | FUN_0082134f | FUN_00821397 | — | UNCONDITIONAL_CALL | No | Yes |
