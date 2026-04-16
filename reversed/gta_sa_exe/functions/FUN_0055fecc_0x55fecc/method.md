# Function: `FUN_0055fecc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55fecc` |
| **Signature** | `undefined FUN_0055fecc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55fecc\n0x55fecc"]
    BB1["Block 1\n0x55fece\n0x55fed2"]
    BB2["Block 2\n0x55fed3\n0x55ff04"]
    BB3["Block 3\n0x55ff06\n0x55ff06"]
    BB4["Block 4\n0x55ff10\n0x55ff10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55fecc | 0x55fecc | 0 | 2 |
| 1 | 0x55fece | 0x55fed2 | 1 | 1 |
| 2 | 0x55fed3 | 0x55ff04 | 2 | 2 |
| 3 | 0x55ff06 | 0x55ff06 | 1 | 1 |
| 4 | 0x55ff10 | 0x55ff10 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `in_SF` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055fecc["FUN_0055fecc"]
    FUN_00401d6d_caller["FUN_00401d6d"]
    FUN_00401d6d_caller --> FUN_0055fecc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401d6d` | `—` | `0x401d6d` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401d73` | FUN_00401d6d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x55fed3` | FUN_0055fecc | FUN_0055fecc | — | CONDITIONAL_JUMP | No | Yes |
