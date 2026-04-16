# Function: `thunk_FUN_01565a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492e20` |
| **Signature** | `undefined thunk_FUN_01565a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565a80` @ `0x1565a80` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x492e20\n0x1565abf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492e20 | 0x1565abf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6536b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565a80["thunk_FUN_01565a80"]
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> thunk_FUN_01565a80
    FUN_004baa30_caller["FUN_004baa30"]
    FUN_004baa30_caller --> thunk_FUN_01565a80
    FUN_00496e00_caller["FUN_00496e00"]
    FUN_00496e00_caller --> thunk_FUN_01565a80
    FUN_004ba990_caller["FUN_004ba990"]
    FUN_004ba990_caller --> thunk_FUN_01565a80
    FUN_006536b0_callee["FUN_006536b0"]
    thunk_FUN_01565a80 -->|"call"| FUN_006536b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004baa30` | `—` | `0x4baa30` |
| `FUN_00496e00` | `—` | `0x496e00` |
| `FUN_004ba990` | `—` | `0x4ba990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006536b0` | `—` | `0x6536b0` | `0x1565aae` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bfae2` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba9dc` | FUN_004ba990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baa7c` | FUN_004baa30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496e96` | FUN_00496e00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565a80` | FUN_01565a80 | thunk_FUN_01565a80 | — | UNCONDITIONAL_JUMP | No | Yes |
