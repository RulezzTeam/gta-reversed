# Function: `FUN_00506eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506eb0` |
| **Signature** | `undefined FUN_00506eb0(void)` |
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
    BB0["Block 0\n0x506eb0\n0x506eb6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506eb0 | 0x506eb6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dba10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506eb0["FUN_00506eb0"]
    FUN_00544d50_caller["FUN_00544d50"]
    FUN_00544d50_caller --> FUN_00506eb0
    FUN_004e1cc0_caller["FUN_004e1cc0"]
    FUN_004e1cc0_caller --> FUN_00506eb0
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_00506eb0
    FUN_005435c0_caller["FUN_005435c0"]
    FUN_005435c0_caller --> FUN_00506eb0
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_00506eb0
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_00506eb0
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00506eb0
    FUN_004dba10_callee["FUN_004dba10"]
    FUN_00506eb0 -->|"call"| FUN_004dba10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_004e1cc0` | `—` | `0x4e1cc0` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_005435c0` | `—` | `0x5435c0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dba10` | `—` | `0x4dba10` | `0x506eb6` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x543676` | FUN_005435c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544e43` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5454a2` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548e80` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5491d9` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5492a7` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5496a1` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5496d5` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549af5` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549b29` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a274` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a2a8` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a783` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54aaa3` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54aba7` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ac6e` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ba0a` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ba3e` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2021` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e205f` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e20b3` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deb99` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db9ab` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
