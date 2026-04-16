# Function: `thunk_FUN_004058d5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45d430` |
| **Signature** | `undefined thunk_FUN_004058d5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004058d5` @ `0x4058d5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45d431\n0x45d431"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45d431 | 0x45d431 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4058d5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004058d5["thunk_FUN_004058d5"]
    FUN_0045ec90_caller["FUN_0045ec90"]
    FUN_0045ec90_caller --> thunk_FUN_004058d5
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> thunk_FUN_004058d5
    FUN_0045e300_caller["FUN_0045e300"]
    FUN_0045e300_caller --> thunk_FUN_004058d5
    FUN_0045e22a_caller["FUN_0045e22a"]
    FUN_0045e22a_caller --> thunk_FUN_004058d5
    FUN_004058d5_callee["FUN_004058d5"]
    thunk_FUN_004058d5 -->|"call"| FUN_004058d5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045ec90` | `—` | `0x45ec90` |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_0045e300` | `—` | `0x45e300` |
| `FUN_0045e22a` | `—` | `0x45e22a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004058d5` | `—` | `0x4058d5` | `0x45d431` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f0c8` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ecc9` | FUN_0045ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e298` | FUN_0045e22a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e2f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e48e` | FUN_0045e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
