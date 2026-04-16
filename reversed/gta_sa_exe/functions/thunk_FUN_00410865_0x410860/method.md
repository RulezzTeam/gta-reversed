# Function: `thunk_FUN_00410865`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410860` |
| **Signature** | `undefined thunk_FUN_00410865(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00410865` @ `0x410865` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401ecf\n0x410860"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401ecf | 0x410860 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x410865, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00410865["thunk_FUN_00410865"]
    FUN_00616470_caller["FUN_00616470"]
    FUN_00616470_caller --> thunk_FUN_00410865
    FUN_0040ed80_caller["FUN_0040ed80"]
    FUN_0040ed80_caller --> thunk_FUN_00410865
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> thunk_FUN_00410865
    FUN_015678d0_caller["FUN_015678d0"]
    FUN_015678d0_caller --> thunk_FUN_00410865
    FUN_00410865_callee["FUN_00410865"]
    thunk_FUN_00410865 -->|"call"| FUN_00410865_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616470` | `—` | `0x616470` |
| `FUN_0040ed80` | `—` | `0x40ed80` |
| `FUN_0040e670` | `—` | `0x40e670` |
| `FUN_015678d0` | `—` | `0x15678d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00410865` | `—` | `0x410865` | `0x401ed4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15678f1` | FUN_015678d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ed9e` | FUN_0040ed80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401e46` | FUN_00401e3e | — | READ | No | Yes |
| `0x6164ac` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e855` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e8fd` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401ecf` | thunk_FUN_00410865 | thunk_FUN_00410865 | — | UNCONDITIONAL_JUMP | No | Yes |
