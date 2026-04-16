# Function: `FUN_004d8010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8010` |
| **Signature** | `undefined FUN_004d8010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8010\n0x4d8021"]
    BB1["Block 1\n0x4d8035\n0x4d803c"]
    BB2["Block 2\n0x4d8050\n0x4d8057"]
    BB3["Block 3\n0x4d8059\n0x4d8061"]
    BB4["Block 4\n0x4d803e\n0x4d804e"]
    BB5["Block 5\n0x4d8069\n0x4d806d"]
    BB6["Block 6\n0x4d806f\n0x4d8076"]
    BB7["Block 7\n0x4d809c\n0x4d80ad"]
    BB8["Block 8\n0x4d8078\n0x4d8078"]
    BB9["Block 9\n0x4d807d\n0x4d809b"]
    BB10["Block 10\n0x4d8023\n0x4d8034"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8010 | 0x4d8021 | 0 | 2 |
| 1 | 0x4d8035 | 0x4d803c | 1 | 2 |
| 2 | 0x4d8050 | 0x4d8057 | 1 | 2 |
| 3 | 0x4d8059 | 0x4d8061 | 1 | 1 |
| 4 | 0x4d803e | 0x4d804e | 1 | 1 |
| 5 | 0x4d8069 | 0x4d806d | 2 | 2 |
| 6 | 0x4d806f | 0x4d8076 | 2 | 2 |
| 7 | 0x4d809c | 0x4d80ad | 1 | 0 |
| 8 | 0x4d8078 | 0x4d8078 | 1 | 1 |
| 9 | 0x4d807d | 0x4d809b | 2 | 0 |
| 10 | 0x4d8023 | 0x4d8034 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8010["FUN_004d8010"]
    FUN_004d8da0_caller["FUN_004d8da0"]
    FUN_004d8da0_caller --> FUN_004d8010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8da0` | `—` | `0x4d8da0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8db0` | FUN_004d8da0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8132c` | — | FUN_004d8010 | — | READ | Yes | Yes |
