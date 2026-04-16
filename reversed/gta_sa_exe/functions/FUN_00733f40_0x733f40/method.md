# Function: `FUN_00733f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733f40` |
| **Signature** | `undefined FUN_00733f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x733f40\n0x733f49"]
    BB1["Block 1\n0x733f4b\n0x733f4f"]
    BB2["Block 2\n0x733f50\n0x733f79"]
    BB3["Block 3\n0x733f7d\n0x733f7e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733f40 | 0x733f49 | 0 | 2 |
| 1 | 0x733f4b | 0x733f4f | 1 | 1 |
| 2 | 0x733f50 | 0x733f79 | 2 | 2 |
| 3 | 0x733f7d | 0x733f7e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00733f40["FUN_00733f40"]
    FUN_00734530_caller["FUN_00734530"]
    FUN_00734530_caller --> FUN_00733f40
    FUN_00734540_caller["FUN_00734540"]
    FUN_00734540_caller --> FUN_00733f40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00734530` | `—` | `0x734530` |
| `FUN_00734540` | `—` | `0x734540` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x734545` | FUN_00734540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73454f` | FUN_00734540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734559` | FUN_00734540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734535` | FUN_00734530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734563` | FUN_00734540 | — | UNCONDITIONAL_CALL | Yes | Yes |
