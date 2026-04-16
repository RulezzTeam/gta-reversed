# Function: `FUN_005b2ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2ef0` |
| **Signature** | `undefined FUN_005b2ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2ef0\n0x5b2f09"]
    BB1["Block 1\n0x5b2f0b\n0x5b2f0b"]
    BB2["Block 2\n0x5b2f0d\n0x5b2f0f"]
    BB3["Block 3\n0x5b2f0b\n0x5b2f0b"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2ef0 | 0x5b2f09 | 0 | 1 |
| 1 | 0x5b2f0b | 0x5b2f0b | 2 | 2 |
| 2 | 0x5b2f0d | 0x5b2f0f | 1 | 0 |
| 3 | 0x5b2f0b | 0x5b2f0b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b2ef0["FUN_005b2ef0"]
    FUN_00404de0_caller["FUN_00404de0"]
    FUN_00404de0_caller --> FUN_005b2ef0
    FUN_00405780_caller["FUN_00405780"]
    FUN_00405780_caller --> FUN_005b2ef0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404de0` | `—` | `0x404de0` |
| `FUN_00405780` | `—` | `0x405780` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4057dd` | FUN_00405780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404ff5` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc4094` | — | FUN_005b2ef0 | — | READ | Yes | Yes |
