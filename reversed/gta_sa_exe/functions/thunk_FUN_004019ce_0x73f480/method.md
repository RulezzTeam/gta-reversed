# Function: `thunk_FUN_004019ce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f480` |
| **Signature** | `undefined thunk_FUN_004019ce(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004019ce` @ `0x4019ce` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73f481\n0x73f481"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73f481 | 0x73f481 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4019ce, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004019ce["thunk_FUN_004019ce"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> thunk_FUN_004019ce
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> thunk_FUN_004019ce
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> thunk_FUN_004019ce
    FUN_004019ce_callee["FUN_004019ce"]
    thunk_FUN_004019ce -->|"call"| FUN_004019ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_00741c00` | `—` | `0x741c00` |
| `FUN_007360d0` | `—` | `0x7360d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004019ce` | `—` | `0x4019ce` | `0x73f481` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7407b4` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741d9e` | FUN_00741c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73626f` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
