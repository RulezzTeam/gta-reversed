# Function: `thunk_FUN_004067d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546ff0` |
| **Signature** | `undefined thunk_FUN_004067d8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004067d8` @ `0x4067d8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x546ff1\n0x546ff1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546ff1 | 0x546ff1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4067d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004067d8["thunk_FUN_004067d8"]
    FUN_0054d696_caller["FUN_0054d696"]
    FUN_0054d696_caller --> thunk_FUN_004067d8
    FUN_0054d570_caller["FUN_0054d570"]
    FUN_0054d570_caller --> thunk_FUN_004067d8
    FUN_005647f0_caller["FUN_005647f0"]
    FUN_005647f0_caller --> thunk_FUN_004067d8
    FUN_004067d8_callee["FUN_004067d8"]
    thunk_FUN_004067d8 -->|"call"| FUN_004067d8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_0054d570` | `—` | `0x54d570` |
| `FUN_005647f0` | `—` | `0x5647f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004067d8` | `—` | `0x4067d8` | `0x546ff1` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54d8e9` | FUN_0054d696 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d62f` | FUN_0054d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d67b` | FUN_0054d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56483a` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5648d3` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
