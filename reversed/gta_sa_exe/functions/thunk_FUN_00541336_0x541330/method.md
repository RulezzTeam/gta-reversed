# Function: `thunk_FUN_00541336`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541330` |
| **Signature** | `undefined thunk_FUN_00541336(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00541336` @ `0x541336` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x541331\n0x541331"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541331 | 0x541331 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409b56, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00541336["thunk_FUN_00541336"]
    FUN_00710cc0_caller["FUN_00710cc0"]
    FUN_00710cc0_caller --> thunk_FUN_00541336
    FUN_00722150_caller["FUN_00722150"]
    FUN_00722150_caller --> thunk_FUN_00541336
    FUN_006ef673_caller["FUN_006ef673"]
    FUN_006ef673_caller --> thunk_FUN_00541336
    FUN_00710d50_caller["FUN_00710d50"]
    FUN_00710d50_caller --> thunk_FUN_00541336
    FUN_00724890_caller["FUN_00724890"]
    FUN_00724890_caller --> thunk_FUN_00541336
    FUN_007221c0_caller["FUN_007221c0"]
    FUN_007221c0_caller --> thunk_FUN_00541336
    FUN_006ea260_caller["FUN_006ea260"]
    FUN_006ea260_caller --> thunk_FUN_00541336
    FUN_006ed9a0_caller["FUN_006ed9a0"]
    FUN_006ed9a0_caller --> thunk_FUN_00541336
    FUN_00721f70_caller["FUN_00721f70"]
    FUN_00721f70_caller --> thunk_FUN_00541336
    FUN_006e7680_caller["FUN_006e7680"]
    FUN_006e7680_caller --> thunk_FUN_00541336
    FUN_00720640_caller["FUN_00720640"]
    FUN_00720640_caller --> thunk_FUN_00541336
    FUN_007241c0_caller["FUN_007241c0"]
    FUN_007241c0_caller --> thunk_FUN_00541336
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    thunk_FUN_00541336 -->|"call"| thunk_FUN_00541336_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00710cc0` | `—` | `0x710cc0` |
| `FUN_00722150` | `—` | `0x722150` |
| `FUN_006ef673` | `—` | `0x6ef673` |
| `FUN_00710d50` | `—` | `0x710d50` |
| `FUN_00724890` | `—` | `0x724890` |
| `FUN_007221c0` | `—` | `0x7221c0` |
| `FUN_006ea260` | `—` | `0x6ea260` |
| `FUN_006ed9a0` | `—` | `0x6ed9a0` |
| `FUN_00721f70` | `—` | `0x721f70` |
| `FUN_006e7680` | `—` | `0x6e7680` |
| `FUN_00720640` | `—` | `0x720640` |
| `FUN_007241c0` | `—` | `0x7241c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00541336` | `—` | `0x409b56` | `0x541331` | No | Yes | FUN_00541336 |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ea2b9` | FUN_006ea260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edd4e` | FUN_006ed9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef87f` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f006c` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e768c` | FUN_006e7680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711105` | FUN_00710d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710cfc` | FUN_00710cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722159` | FUN_00722150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720895` | FUN_00720640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7220e4` | FUN_00721f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7246ce` | FUN_007241c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724aca` | FUN_00724890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7221c9` | FUN_007221c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
