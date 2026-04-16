# Function: `FUN_00603af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x603af0` |
| **Signature** | `undefined FUN_00603af0(void)` |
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
    BB0["Block 0\n0x603af0\n0x603af7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x603af0 | 0x603af7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406e8f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00603af0["FUN_00603af0"]
    FUN_00606ba0_caller["FUN_00606ba0"]
    FUN_00606ba0_caller --> FUN_00603af0
    FUN_00607560_caller["FUN_00607560"]
    FUN_00607560_caller --> FUN_00603af0
    FUN_00607a90_caller["FUN_00607a90"]
    FUN_00607a90_caller --> FUN_00603af0
    FUN_00406e8f_callee["FUN_00406e8f"]
    FUN_00603af0 -->|"call"| FUN_00406e8f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606ba0` | `—` | `0x606ba0` |
| `FUN_00607560` | `—` | `0x607560` |
| `FUN_00607a90` | `—` | `0x607a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406e8f` | `—` | `0x406e8f` | `0x603af7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607bee` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607c2e` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6075ed` | FUN_00607560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606ccd` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
