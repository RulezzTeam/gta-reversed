# Function: `thunk_FUN_00405a03`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618b60` |
| **Signature** | `undefined thunk_FUN_00405a03(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00405a03` @ `0x405a03` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x618b61\n0x618b61"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618b61 | 0x618b61 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405a03, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00405a03["thunk_FUN_00405a03"]
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> thunk_FUN_00405a03
    FUN_00405a03_callee["FUN_00405a03"]
    thunk_FUN_00405a03 -->|"call"| FUN_00405a03_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061ed10` | `—` | `0x61ed10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405a03` | `—` | `0x405a03` | `0x618b61` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ef0b` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ef49` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f0d8` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f114` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f1c9` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f288` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f2c3` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661316` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684bd8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
