# Function: `FUN_005f7e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7e30` |
| **Signature** | `undefined FUN_005f7e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7e30\n0x5f7e37"]
    BB1["Block 1\n0x5f7e39\n0x5f7e39"]
    BB2["Block 2\n0x5f7e3f\n0x5f7e3f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7e30 | 0x5f7e37 | 0 | 2 |
| 1 | 0x5f7e39 | 0x5f7e39 | 1 | 1 |
| 2 | 0x5f7e3f | 0x5f7e3f | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7e30["FUN_005f7e30"]
    FUN_004b9340_caller["FUN_004b9340"]
    FUN_004b9340_caller --> FUN_005f7e30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b9340` | `—` | `0x4b9340` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b93b4` | FUN_004b9340 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc098e8` | — | FUN_005f7e30 | — | READ | Yes | Yes |
