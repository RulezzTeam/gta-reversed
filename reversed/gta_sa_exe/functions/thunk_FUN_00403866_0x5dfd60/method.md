# Function: `thunk_FUN_00403866`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dfd60` |
| **Signature** | `undefined thunk_FUN_00403866(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403866` @ `0x403866` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dfd61\n0x5dfd61"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dfd61 | 0x5dfd61 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403866, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403866["thunk_FUN_00403866"]
    FUN_00639990_caller["FUN_00639990"]
    FUN_00639990_caller --> thunk_FUN_00403866
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> thunk_FUN_00403866
    FUN_00667eb0_caller["FUN_00667eb0"]
    FUN_00667eb0_caller --> thunk_FUN_00403866
    FUN_00668060_caller["FUN_00668060"]
    FUN_00668060_caller --> thunk_FUN_00403866
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> thunk_FUN_00403866
    FUN_00403866_callee["FUN_00403866"]
    thunk_FUN_00403866 -->|"call"| FUN_00403866_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00639990` | `—` | `0x639990` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_00667eb0` | `—` | `0x667eb0` |
| `FUN_00668060` | `—` | `0x668060` |
| `FUN_00442060` | `—` | `0x442060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403866` | `—` | `0x403866` | `0x5dfd61` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60ab53` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60af53` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60af6a` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63999e` | FUN_00639990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667ef2` | FUN_00667eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668079` | FUN_00668060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6680d7` | FUN_00668060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b161` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b318` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b55e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422c1` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
