# Function: `thunk_FUN_00668870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66dfa0` |
| **Signature** | `undefined thunk_FUN_00668870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00668870` @ `0x668870` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x668870\n0x66dfa0"]
    BB1["Block 1\n0x6688a5\n0x6688a6"]
    BB2["Block 2\n0x6688ab\n0x6688c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668870 | 0x66dfa0 | 0 | 2 |
| 1 | 0x6688a5 | 0x6688a6 | 1 | 1 |
| 2 | 0x6688ab | 0x6688c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00668870["thunk_FUN_00668870"]
    FUN_0066df80_caller["FUN_0066df80"]
    FUN_0066df80_caller --> thunk_FUN_00668870
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_00668870 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    thunk_FUN_00668870 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066df80` | `—` | `0x66df80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6688a6` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x6688b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66df83` | FUN_0066df80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x668870` | FUN_00668870 | thunk_FUN_00668870 | — | UNCONDITIONAL_JUMP | No | Yes |
