# Function: `FUN_00608da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608da0` |
| **Signature** | `undefined FUN_00608da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x608da0\n0x608dae"]
    BB1["Block 1\n0x608db0\n0x608db8"]
    BB2["Block 2\n0x608dba\n0x608dbe"]
    BB3["Block 3\n0x608dc0\n0x608dc6"]
    BB4["Block 4\n0x608dc8\n0x608dcb"]
    BB5["Block 5\n0x608dcd\n0x608dd2"]
    BB6["Block 6\n0x608dd4\n0x608dda"]
    BB7["Block 7\n0x608ddd\n0x608de0"]
    BB8["Block 8\n0x608de2\n0x608de7"]
    BB9["Block 9\n0x608de9\n0x608def"]
    BB10["Block 10\n0x608df2\n0x608df5"]
    BB11["Block 11\n0x608df7\n0x608dfc"]
    BB12["Block 12\n0x608dfe\n0x608e04"]
    BB13["Block 13\n0x608e07\n0x608e0b"]
    BB14["Block 14\n0x608e0d\n0x608e12"]
    BB15["Block 15\n0x608e14\n0x608e18"]
    BB16["Block 16\n0x608e1b\n0x608e1c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608da0 | 0x608dae | 0 | 2 |
| 1 | 0x608db0 | 0x608db8 | 1 | 2 |
| 2 | 0x608dba | 0x608dbe | 1 | 2 |
| 3 | 0x608dc0 | 0x608dc6 | 1 | 1 |
| 4 | 0x608dc8 | 0x608dcb | 3 | 2 |
| 5 | 0x608dcd | 0x608dd2 | 1 | 2 |
| 6 | 0x608dd4 | 0x608dda | 1 | 1 |
| 7 | 0x608ddd | 0x608de0 | 3 | 2 |
| 8 | 0x608de2 | 0x608de7 | 1 | 2 |
| 9 | 0x608de9 | 0x608def | 1 | 1 |
| 10 | 0x608df2 | 0x608df5 | 3 | 2 |
| 11 | 0x608df7 | 0x608dfc | 1 | 2 |
| 12 | 0x608dfe | 0x608e04 | 1 | 1 |
| 13 | 0x608e07 | 0x608e0b | 3 | 2 |
| 14 | 0x608e0d | 0x608e12 | 1 | 2 |
| 15 | 0x608e14 | 0x608e18 | 1 | 1 |
| 16 | 0x608e1b | 0x608e1c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00608da0["FUN_00608da0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00608da0
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_00608da0
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_00608da0
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_00608da0
    FUN_00439c70_caller["FUN_00439c70"]
    FUN_00439c70_caller --> FUN_00608da0
    FUN_0060d350_caller["FUN_0060d350"]
    FUN_0060d350_caller --> FUN_00608da0
    FUN_00608e20_caller["FUN_00608e20"]
    FUN_00608e20_caller --> FUN_00608da0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_00439c70` | `—` | `0x439c70` |
| `FUN_0060d350` | `—` | `0x60d350` |
| `FUN_00608e20` | `—` | `0x608e20` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e85a9` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6503fb` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650431` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650469` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65048f` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b785` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445755` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d575` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608e39` | FUN_00608e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439bde` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439cfa` | FUN_00439c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
