# Function: `thunk_FUN_0040a0f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x625e70` |
| **Signature** | `undefined thunk_FUN_0040a0f8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a0f8` @ `0x40a0f8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x625e71\n0x625e71"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x625e71 | 0x625e71 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a0f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a0f8["thunk_FUN_0040a0f8"]
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> thunk_FUN_0040a0f8
    FUN_0062b790_caller["FUN_0062b790"]
    FUN_0062b790_caller --> thunk_FUN_0040a0f8
    FUN_006269e0_caller["FUN_006269e0"]
    FUN_006269e0_caller --> thunk_FUN_0040a0f8
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> thunk_FUN_0040a0f8
    FUN_0040a0f8_callee["FUN_0040a0f8"]
    thunk_FUN_0040a0f8 -->|"call"| FUN_0040a0f8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_0062b790` | `—` | `0x62b790` |
| `FUN_006269e0` | `—` | `0x6269e0` |
| `FUN_00626260` | `—` | `0x626260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a0f8` | `—` | `0x40a0f8` | `0x625e71` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62b7f1` | FUN_0062b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b806` | FUN_0062b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b76a` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626a4b` | FUN_006269e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b16b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b1ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b23e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b28c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b2a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b2e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b3f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b433` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b44f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b46b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626404` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
