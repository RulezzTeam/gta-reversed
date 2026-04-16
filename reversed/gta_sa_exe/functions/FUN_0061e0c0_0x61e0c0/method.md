# Function: `FUN_0061e0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e0c0` |
| **Signature** | `undefined FUN_0061e0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x61e0c0\n0x61e0dd"]
    BB1["Block 1\n0x61e0eb\n0x61e0f8"]
    BB2["Block 2\n0x61e104\n0x61e107"]
    BB3["Block 3\n0x61e0fa\n0x61e102"]
    BB4["Block 4\n0x61e0df\n0x61e0e9"]
    BB5["Block 5\n0x61e10a\n0x61e116"]
    BB6["Block 6\n0x61e128\n0x61e135"]
    BB7["Block 7\n0x61e149\n0x61e155"]
    BB8["Block 8\n0x61e137\n0x61e146"]
    BB9["Block 9\n0x61e118\n0x61e125"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e0c0 | 0x61e0dd | 0 | 2 |
| 1 | 0x61e0eb | 0x61e0f8 | 1 | 2 |
| 2 | 0x61e104 | 0x61e107 | 1 | 1 |
| 3 | 0x61e0fa | 0x61e102 | 1 | 1 |
| 4 | 0x61e0df | 0x61e0e9 | 1 | 1 |
| 5 | 0x61e10a | 0x61e116 | 3 | 2 |
| 6 | 0x61e128 | 0x61e135 | 1 | 2 |
| 7 | 0x61e149 | 0x61e155 | 1 | 0 |
| 8 | 0x61e137 | 0x61e146 | 1 | 0 |
| 9 | 0x61e118 | 0x61e125 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061e0c0["FUN_0061e0c0"]
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_0061e0c0
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> FUN_0061e0c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00687c20` | `—` | `0x687c20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62594e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d11a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668b27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687ef5` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68831e` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb5c` | — | FUN_0061e0c0 | — | READ | Yes | Yes |
