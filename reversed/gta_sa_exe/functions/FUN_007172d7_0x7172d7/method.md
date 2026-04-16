# Function: `FUN_007172d7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7172d7` |
| **Signature** | `undefined FUN_007172d7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7172d7\n0x7172dc"]
    BB1["Block 1\n0x7172de\n0x7172ec"]
    BB2["Block 2\n0x7172ee\n0x717302"]
    BB3["Block 3\n0x717307\n0x717327"]
    BB4["Block 4\n0x717329\n0x71732f"]
    BB5["Block 5\n0x717330\n0x717349"]
    BB6["Block 6\n0x71734b\n0x717353"]
    BB7["Block 7\n0x717355\n0x71735b"]
    BB8["Block 8\n0x717361\n0x717362"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7172d7 | 0x7172dc | 0 | 2 |
| 1 | 0x7172de | 0x7172ec | 1 | 2 |
| 2 | 0x7172ee | 0x717302 | 1 | 1 |
| 3 | 0x717307 | 0x717327 | 2 | 2 |
| 4 | 0x717329 | 0x71732f | 1 | 1 |
| 5 | 0x717330 | 0x717349 | 3 | 2 |
| 6 | 0x71734b | 0x717353 | 1 | 2 |
| 7 | 0x717355 | 0x71735b | 2 | 1 |
| 8 | 0x717361 | 0x717362 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar4` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007172d7["FUN_007172d7"]
    FUN_00407485_caller["FUN_00407485"]
    FUN_00407485_caller --> FUN_007172d7
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407485` | `—` | `0x407485` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40748b` | FUN_00407485 | — | UNCONDITIONAL_CALL | Yes | Yes |
