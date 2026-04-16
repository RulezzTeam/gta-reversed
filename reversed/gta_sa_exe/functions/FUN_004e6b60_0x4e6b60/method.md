# Function: `FUN_004e6b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6b60` |
| **Signature** | `undefined FUN_004e6b60(void)` |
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
    BB0["Block 0\n0x4e6b60\n0x4e6b68"]
    BB1["Block 1\n0x4e6b6a\n0x4e6b87"]
    BB2["Block 2\n0x4e6b90\n0x4e6bae"]
    BB3["Block 3\n0x4e6bb2\n0x4e6bb2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6b60 | 0x4e6b68 | 0 | 2 |
| 1 | 0x4e6b6a | 0x4e6b87 | 1 | 1 |
| 2 | 0x4e6b90 | 0x4e6bae | 2 | 2 |
| 3 | 0x4e6bb2 | 0x4e6bb2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e6b60["FUN_004e6b60"]
    FUN_004e6ed0_caller["FUN_004e6ed0"]
    FUN_004e6ed0_caller --> FUN_004e6b60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e6ed0` | `—` | `0x4e6ed0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6f09` | FUN_004e6ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb61d4c` | — | FUN_004e6b60 | — | READ | Yes | Yes |
