# Function: `FUN_00d55fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd55fc0` |
| **Signature** | `undefined FUN_00d55fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xd55fc0\n0xd55fc5"]
    BB1["Block 1\n0xd55fd8\n0xd55fe6"]
    BB2["Block 2\n0xd55fc7\n0xd55fd5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd55fc0 | 0xd55fc5 | 0 | 2 |
| 1 | 0xd55fd8 | 0xd55fe6 | 1 | 0 |
| 2 | 0xd55fc7 | 0xd55fd5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_PF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d55fc0["FUN_00d55fc0"]
    FUN_0114c080_caller["FUN_0114c080"]
    FUN_0114c080_caller --> FUN_00d55fc0
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> FUN_00d55fc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c080` | `—` | `0x114c080` |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c18c` | FUN_0114c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c813` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
