# Function: `thunk_FUN_0040228c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642510` |
| **Signature** | `undefined thunk_FUN_0040228c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040228c` @ `0x40228c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x642511\n0x642511"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642511 | 0x642511 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40228c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040228c["thunk_FUN_0040228c"]
    FUN_00644360_caller["FUN_00644360"]
    FUN_00644360_caller --> thunk_FUN_0040228c
    FUN_006442d0_caller["FUN_006442d0"]
    FUN_006442d0_caller --> thunk_FUN_0040228c
    FUN_00644320_caller["FUN_00644320"]
    FUN_00644320_caller --> thunk_FUN_0040228c
    FUN_0040228c_callee["FUN_0040228c"]
    thunk_FUN_0040228c -->|"call"| FUN_0040228c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00644360` | `—` | `0x644360` |
| `FUN_006442d0` | `—` | `0x6442d0` |
| `FUN_00644320` | `—` | `0x644320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040228c` | `—` | `0x40228c` | `0x642511` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6442f6` | FUN_006442d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64430c` | FUN_006442d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644338` | FUN_00644320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64434d` | FUN_00644320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6443ca` | FUN_00644360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644421` | FUN_00644360 | — | UNCONDITIONAL_CALL | Yes | Yes |
