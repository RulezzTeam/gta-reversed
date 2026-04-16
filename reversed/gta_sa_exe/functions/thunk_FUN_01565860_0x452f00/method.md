# Function: `thunk_FUN_01565860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452f00` |
| **Signature** | `undefined thunk_FUN_01565860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565860` @ `0x1565860` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x452f00\n0x156588f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452f00 | 0x156588f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452c80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565860["thunk_FUN_01565860"]
    FUN_00452c80_callee["FUN_00452c80"]
    thunk_FUN_01565860 -->|"call"| FUN_00452c80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00452c80` | `—` | `0x452c80` | `0x156588a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476b8e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ebb6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eca7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565860` | FUN_01565860 | thunk_FUN_01565860 | — | UNCONDITIONAL_JUMP | No | Yes |
