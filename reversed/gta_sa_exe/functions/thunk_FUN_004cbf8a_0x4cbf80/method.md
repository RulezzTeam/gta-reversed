# Function: `thunk_FUN_004cbf8a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbf80` |
| **Signature** | `undefined thunk_FUN_004cbf8a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004cbf8a` @ `0x4cbf8a` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbf85\n0x4cbf85"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbf85 | 0x4cbf85 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4067e3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004cbf8a["thunk_FUN_004cbf8a"]
    FUN_004cc5c0_caller["FUN_004cc5c0"]
    FUN_004cc5c0_caller --> thunk_FUN_004cbf8a
    FUN_004cd050_caller["FUN_004cd050"]
    FUN_004cd050_caller --> thunk_FUN_004cbf8a
    thunk_FUN_004cbf8a_callee["thunk_FUN_004cbf8a"]
    thunk_FUN_004cbf8a -->|"call"| thunk_FUN_004cbf8a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cc5c0` | `—` | `0x4cc5c0` |
| `FUN_004cd050` | `—` | `0x4cd050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004cbf8a` | `—` | `0x4067e3` | `0x4cbf85` | No | Yes | FUN_004cbf8a |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc76d` | FUN_004cc5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd9db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd0ac` | FUN_004cd050 | — | UNCONDITIONAL_CALL | Yes | Yes |
