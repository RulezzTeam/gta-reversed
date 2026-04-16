# Function: `FUN_0040131c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40131c` |
| **Signature** | `undefined FUN_0040131c(void)` |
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
    BB0["Block 0\n0x40131c\n0x40132c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40131c | 0x40132c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62eb8d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040131c["FUN_0040131c"]
    FUN_0062eb80_caller["FUN_0062eb80"]
    FUN_0062eb80_caller --> FUN_0040131c
    FUN_0062eb8d_callee["FUN_0062eb8d"]
    FUN_0040131c -->|"call"| FUN_0062eb8d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062eb80` | `—` | `0x62eb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0062eb8d` | `—` | `0x62eb8d` | `0x40132c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62eb88` | FUN_0062eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
