# Function: `thunk_FUN_0156cfd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403e00` |
| **Signature** | `undefined thunk_FUN_0156cfd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156cfd0` @ `0x156cfd0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x403e00\n0x156cfef"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403e00 | 0x156cfef | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532a90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156cfd0["thunk_FUN_0156cfd0"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> thunk_FUN_0156cfd0
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> thunk_FUN_0156cfd0
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> thunk_FUN_0156cfd0
    FUN_00537a10_caller["FUN_00537a10"]
    FUN_00537a10_caller --> thunk_FUN_0156cfd0
    FUN_00532a90_callee["FUN_00532a90"]
    thunk_FUN_0156cfd0 -->|"call"| FUN_00532a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_00538090` | `—` | `0x538090` |
| `FUN_00537a10` | `—` | `0x537a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532a90` | `—` | `0x532a90` | `0x156cfd3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538197` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537a13` | FUN_00537a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592f5d` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a340d` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156cfd0` | FUN_0156cfd0 | thunk_FUN_0156cfd0 | — | UNCONDITIONAL_JUMP | No | Yes |
