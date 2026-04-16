# Function: `thunk_FUN_01561070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420e70` |
| **Signature** | `undefined thunk_FUN_01561070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561070` @ `0x1561070` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420e70\n0x1561086"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420e70 | 0x1561086 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4af820, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561070["thunk_FUN_01561070"]
    FUN_00606ba0_caller["FUN_00606ba0"]
    FUN_00606ba0_caller --> thunk_FUN_01561070
    FUN_0068e950_caller["FUN_0068e950"]
    FUN_0068e950_caller --> thunk_FUN_01561070
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> thunk_FUN_01561070
    FUN_004af820_callee["FUN_004af820"]
    thunk_FUN_01561070 -->|"call"| FUN_004af820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606ba0` | `—` | `0x606ba0` |
| `FUN_0068e950` | `—` | `0x68e950` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004af820` | `—` | `0x4af820` | `0x1561078` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68ef5b` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604caa` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604ea2` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606cde` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606d15` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dea3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68df7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e42c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561070` | FUN_01561070 | thunk_FUN_01561070 | — | UNCONDITIONAL_JUMP | No | Yes |
