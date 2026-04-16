# Function: `thunk_FUN_004018c3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612710` |
| **Signature** | `undefined thunk_FUN_004018c3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004018c3` @ `0x4018c3` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x612711\n0x612711"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612711 | 0x612711 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4018c3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004018c3["thunk_FUN_004018c3"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> thunk_FUN_004018c3
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> thunk_FUN_004018c3
    FUN_00616470_caller["FUN_00616470"]
    FUN_00616470_caller --> thunk_FUN_004018c3
    FUN_00594c10_caller["FUN_00594c10"]
    FUN_00594c10_caller --> thunk_FUN_004018c3
    FUN_00594e90_caller["FUN_00594e90"]
    FUN_00594e90_caller --> thunk_FUN_004018c3
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> thunk_FUN_004018c3
    FUN_00613a00_caller["FUN_00613a00"]
    FUN_00613a00_caller --> thunk_FUN_004018c3
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> thunk_FUN_004018c3
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_004018c3
    FUN_005965e0_caller["FUN_005965e0"]
    FUN_005965e0_caller --> thunk_FUN_004018c3
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> thunk_FUN_004018c3
    FUN_004018c3_callee["FUN_004018c3"]
    thunk_FUN_004018c3 -->|"call"| FUN_004018c3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_00616470` | `—` | `0x616470` |
| `FUN_00594c10` | `—` | `0x594c10` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00613a00` | `—` | `0x613a00` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_005965e0` | `—` | `0x5965e0` |
| `FUN_00614210` | `—` | `0x614210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004018c3` | `—` | `0x4018c3` | `0x612711` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613b7f` | FUN_00613a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594fd7` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594d48` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59676f` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616598` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6142fb` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcb0d` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcbec` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614d26` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614d79` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6153ab` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3d03` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd176` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd629` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c8aa` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6bd8` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
