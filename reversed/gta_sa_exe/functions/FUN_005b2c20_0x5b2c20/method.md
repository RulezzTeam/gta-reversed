# Function: `FUN_005b2c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2c20` |
| **Signature** | `undefined FUN_005b2c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2c20\n0x5b2c2b"]
    BB1["Block 1\n0x5b2c31\n0x5b2c57"]
    BB2["Block 2\n0x5b2c5b\n0x5b2c5b"]
    BB3["Block 3\n0x5b2c5d\n0x5b2c76"]
    BB4["Block 4\n0x5b2c7a\n0x5b2c7a"]
    BB5["Block 5\n0x5b2c7c\n0x5b2cbb"]
    BB6["Block 6\n0x5b2cbc\n0x5b2cbf"]
    BB7["Block 7\n0x5b2c7a\n0x5b2c7a"]
    BB8["Block 8\n0x5b2c5b\n0x5b2c5b"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2c20 | 0x5b2c2b | 0 | 2 |
| 1 | 0x5b2c31 | 0x5b2c57 | 1 | 1 |
| 2 | 0x5b2c5b | 0x5b2c5b | 2 | 2 |
| 3 | 0x5b2c5d | 0x5b2c76 | 1 | 1 |
| 4 | 0x5b2c7a | 0x5b2c7a | 2 | 2 |
| 5 | 0x5b2c7c | 0x5b2cbb | 1 | 1 |
| 6 | 0x5b2cbc | 0x5b2cbf | 2 | 0 |
| 7 | 0x5b2c7a | 0x5b2c7a | 1 | 1 |
| 8 | 0x5b2c5b | 0x5b2c5b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 6 |
| `puVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b2c20["FUN_005b2c20"]
    FUN_005b5000_caller["FUN_005b5000"]
    FUN_005b5000_caller --> FUN_005b2c20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b5000` | `—` | `0x5b5000` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b51a0` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc40a0` | — | FUN_005b2c20 | — | READ | Yes | Yes |
