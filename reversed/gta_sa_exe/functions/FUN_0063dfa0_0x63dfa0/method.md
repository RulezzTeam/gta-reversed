# Function: `FUN_0063dfa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63dfa0` |
| **Signature** | `undefined FUN_0063dfa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63dfa0\n0x63dfa2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63dfa0 | 0x63dfa2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401148, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063dfa0["FUN_0063dfa0"]
    FUN_006404d0_caller["FUN_006404d0"]
    FUN_006404d0_caller --> FUN_0063dfa0
    FUN_00640330_caller["FUN_00640330"]
    FUN_00640330_caller --> FUN_0063dfa0
    FUN_006403d0_caller["FUN_006403d0"]
    FUN_006403d0_caller --> FUN_0063dfa0
    FUN_00640380_caller["FUN_00640380"]
    FUN_00640380_caller --> FUN_0063dfa0
    Unwind_00841ed0_caller["Unwind@00841ed0"]
    Unwind_00841ed0_caller --> FUN_0063dfa0
    FUN_00640420_caller["FUN_00640420"]
    FUN_00640420_caller --> FUN_0063dfa0
    Unwind_00841eb0_caller["Unwind@00841eb0"]
    Unwind_00841eb0_caller --> FUN_0063dfa0
    FUN_00643a40_caller["FUN_00643a40"]
    FUN_00643a40_caller --> FUN_0063dfa0
    FUN_00401148_callee["FUN_00401148"]
    FUN_0063dfa0 -->|"call"| FUN_00401148_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006404d0` | `—` | `0x6404d0` |
| `FUN_00640330` | `—` | `0x640330` |
| `FUN_006403d0` | `—` | `0x6403d0` |
| `FUN_00640380` | `—` | `0x640380` |
| `Unwind@00841ed0` | `—` | `0x841ed0` |
| `FUN_00640420` | `—` | `0x640420` |
| `Unwind@00841eb0` | `—` | `0x841eb0` |
| `FUN_00643a40` | `—` | `0x643a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401148` | `—` | `0x401148` | `0x63dfa2` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640386` | FUN_00640380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841eb3` | Unwind@00841eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841ed3` | Unwind@00841ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640515` | FUN_006404d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643a43` | FUN_00643a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640336` | FUN_00640330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6403d6` | FUN_006403d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640426` | FUN_00640420 | — | UNCONDITIONAL_CALL | Yes | Yes |
