# Function: `thunk_FUN_0040a216`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5a30` |
| **Signature** | `undefined thunk_FUN_0040a216(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a216` @ `0x40a216` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5a31\n0x5f5a31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5a31 | 0x5f5a31 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a216, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a216["thunk_FUN_0040a216"]
    FUN_005f5d80_caller["FUN_005f5d80"]
    FUN_005f5d80_caller --> thunk_FUN_0040a216
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> thunk_FUN_0040a216
    FUN_00603720_caller["FUN_00603720"]
    FUN_00603720_caller --> thunk_FUN_0040a216
    FUN_0040a216_callee["FUN_0040a216"]
    thunk_FUN_0040a216 -->|"call"| FUN_0040a216_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f5d80` | `—` | `0x5f5d80` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_00603720` | `—` | `0x603720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a216` | `—` | `0x40a216` | `0x5f5a31` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6039ae` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606ab5` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5e44` | FUN_005f5d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5f58` | FUN_005f5d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
