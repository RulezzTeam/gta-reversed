# Function: `FUN_0069dcd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69dcd0` |
| **Signature** | `undefined FUN_0069dcd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69dcd0\n0x69dcdb"]
    BB1["Block 1\n0x69dce0\n0x69dce4"]
    BB2["Block 2\n0x69dce6\n0x69dcea"]
    BB3["Block 3\n0x69dcec\n0x69dcf0"]
    BB4["Block 4\n0x69dcf2\n0x69dcf9"]
    BB5["Block 5\n0x69dd00\n0x69dd09"]
    BB6["Block 6\n0x69dd0b\n0x69dd16"]
    BB7["Block 7\n0x69dd18\n0x69dd1d"]
    BB8["Block 8\n0x69dd22\n0x69dd2b"]
    BB9["Block 9\n0x69dd2d\n0x69dd2f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69dcd0 | 0x69dcdb | 0 | 1 |
| 1 | 0x69dce0 | 0x69dce4 | 2 | 2 |
| 2 | 0x69dce6 | 0x69dcea | 1 | 2 |
| 3 | 0x69dcec | 0x69dcf0 | 1 | 2 |
| 4 | 0x69dcf2 | 0x69dcf9 | 2 | 1 |
| 5 | 0x69dd00 | 0x69dd09 | 2 | 2 |
| 6 | 0x69dd0b | 0x69dd16 | 3 | 2 |
| 7 | 0x69dd18 | 0x69dd1d | 1 | 1 |
| 8 | 0x69dd22 | 0x69dd2b | 2 | 2 |
| 9 | 0x69dd2d | 0x69dd2f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |
| `puVar4` | local | 6 |
| `sVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069dcd0["FUN_0069dcd0"]
    FUN_00666780_caller["FUN_00666780"]
    FUN_00666780_caller --> FUN_0069dcd0
    FUN_0069edc0_caller["FUN_0069edc0"]
    FUN_0069edc0_caller --> FUN_0069dcd0
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_0069dcd0
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0069dcd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00666780` | `—` | `0x666780` |
| `FUN_0069edc0` | `—` | `0x69edc0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_00442ad0` | `—` | `0x442ad0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afe2b` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69edc6` | FUN_0069edc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66689f` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667169` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4681e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442ed5` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443280` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443535` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44299a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
