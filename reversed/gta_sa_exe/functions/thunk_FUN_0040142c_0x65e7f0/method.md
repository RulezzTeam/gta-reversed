# Function: `thunk_FUN_0040142c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e7f0` |
| **Signature** | `undefined thunk_FUN_0040142c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040142c` @ `0x40142c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65e7f2\n0x65e7f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e7f2 | 0x65e7f2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40142c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040142c["thunk_FUN_0040142c"]
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> thunk_FUN_0040142c
    FUN_006825b0_caller["FUN_006825b0"]
    FUN_006825b0_caller --> thunk_FUN_0040142c
    FUN_00660d80_caller["FUN_00660d80"]
    FUN_00660d80_caller --> thunk_FUN_0040142c
    FUN_006823c0_caller["FUN_006823c0"]
    FUN_006823c0_caller --> thunk_FUN_0040142c
    FUN_0040142c_callee["FUN_0040142c"]
    thunk_FUN_0040142c -->|"call"| FUN_0040142c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_006825b0` | `—` | `0x6825b0` |
| `FUN_00660d80` | `—` | `0x660d80` |
| `FUN_006823c0` | `—` | `0x6823c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040142c` | `—` | `0x40142c` | `0x65e7f2` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6600c8` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66010f` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660d8d` | FUN_00660d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660dd1` | FUN_00660d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6823ca` | FUN_006823c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682410` | FUN_006823c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6825ba` | FUN_006825b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682600` | FUN_006825b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66061e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660665` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660ce4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6619d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661a31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662e34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662e7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663822` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663869` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664fdc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665035` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
