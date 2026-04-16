# Function: `FUN_0076626b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76626b` |
| **Signature** | `undefined FUN_0076626b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x76626b\n0x766274"]
    BB1["Block 1\n0x766286\n0x766296"]
    BB2["Block 2\n0x7662d8\n0x7662f8"]
    BB3["Block 3\n0x766298\n0x76629b"]
    BB4["Block 4\n0x7662cd\n0x7662d6"]
    BB5["Block 5\n0x76629d\n0x7662a4"]
    BB6["Block 6\n0x7662a9\n0x7662ab"]
    BB7["Block 7\n0x7662a6\n0x7662a7"]
    BB8["Block 8\n0x7662ad\n0x7662c7"]
    BB9["Block 9\n0x7662fa\n0x766304"]
    BB10["Block 10\n0x766308\n0x76630d"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76626b | 0x766274 | 0 | 2 |
| 1 | 0x766286 | 0x766296 | 2 | 2 |
| 2 | 0x7662d8 | 0x7662f8 | 1 | 1 |
| 3 | 0x766298 | 0x76629b | 1 | 2 |
| 4 | 0x7662cd | 0x7662d6 | 1 | 1 |
| 5 | 0x76629d | 0x7662a4 | 1 | 1 |
| 6 | 0x7662a9 | 0x7662ab | 2 | 2 |
| 7 | 0x7662a6 | 0x7662a7 | 1 | 1 |
| 8 | 0x7662ad | 0x7662c7 | 1 | 1 |
| 9 | 0x7662fa | 0x766304 | 3 | 2 |
| 10 | 0x766308 | 0x76630d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 5 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076626b["FUN_0076626b"]
    FUN_007c1d80_caller["FUN_007c1d80"]
    FUN_007c1d80_caller --> FUN_0076626b
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c1d80` | `—` | `0x7c1d80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c1db5` | FUN_007c1d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8d7698` | — | — | DATA | No | Yes |
