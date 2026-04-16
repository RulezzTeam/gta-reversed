# Function: `FUN_008232d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8232d8` |
| **Signature** | `undefined FUN_008232d8(void)` |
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
    BB0["Block 0\n0x8232d8\n0x8232ea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8232d8 | 0x8232ea | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82327c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008232d8["FUN_008232d8"]
    FUN_00538910_caller["FUN_00538910"]
    FUN_00538910_caller --> FUN_008232d8
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_008232d8
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> FUN_008232d8
    FUN_00538890_caller["FUN_00538890"]
    FUN_00538890_caller --> FUN_008232d8
    __fsopen_callee["__fsopen"]
    FUN_008232d8 -->|"call"| __fsopen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538910` | `—` | `0x538910` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_00538890` | `—` | `0x538890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fsopen` | `—` | `0x82327c` | `0x8232e2` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538900` | thunk_FUN_008232d8 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x53889b` | FUN_00538890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53891a` | FUN_00538910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de30` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804155` | FUN_00804140 | — | DATA | No | Yes |
| `0x705355` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705384` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
