# Function: `FUN_014c2e53`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2e53` |
| **Signature** | `undefined FUN_014c2e53(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2e53\n0x14c2e60"]
    BB1["Block 1\n0x14c2e63\n0x14c2e65"]
    BB2["Block 2\n0x14c2e67\n0x14c2e74"]
    BB3["Block 3\n0x14c2e7d\n0x14c2e7d"]
    BB4["Block 4\n0x14c2e76\n0x14c2e79"]
    BB5["Block 5\n0x14c2e7b\n0x14c2e7d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2e53 | 0x14c2e60 | 0 | 1 |
| 1 | 0x14c2e63 | 0x14c2e65 | 2 | 2 |
| 2 | 0x14c2e67 | 0x14c2e74 | 1 | 2 |
| 3 | 0x14c2e7d | 0x14c2e7d | 1 | 0 |
| 4 | 0x14c2e76 | 0x14c2e79 | 1 | 1 |
| 5 | 0x14c2e7b | 0x14c2e7d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c2e53["FUN_014c2e53"]
    FUN_014c1f69_caller["FUN_014c1f69"]
    FUN_014c1f69_caller --> FUN_014c2e53
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1f69` | `—` | `0x14c1f69` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1fae` | FUN_014c1f69 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10009dec` | — | FUN_014c2e53 | — | READ | Yes | Yes |
