# Function: `FUN_0069dbd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69dbd0` |
| **Signature** | `undefined FUN_0069dbd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x69dbd0\n0x69dbe2"]
    BB1["Block 1\n0x69dbe2\n0x69dbe2"]
    BB2["Block 2\n0x69dbe4\n0x69dbeb"]
    BB3["Block 3\n0x69dbed\n0x69dbf8"]
    BB4["Block 4\n0x69dbf8\n0x69dbf8"]
    BB5["Block 5\n0x69dc00\n0x69dc05"]
    BB6["Block 6\n0x69dc07\n0x69dc0a"]
    BB7["Block 7\n0x69dc0c\n0x69dc14"]
    BB8["Block 8\n0x69dc16\n0x69dc19"]
    BB9["Block 9\n0x69dc1d\n0x69dc1d"]
    BB10["Block 10\n0x69dc20\n0x69dc25"]
    BB11["Block 11\n0x69dc3c\n0x69dc42"]
    BB12["Block 12\n0x69dc27\n0x69dc30"]
    BB13["Block 13\n0x69dc32\n0x69dc3a"]
    BB14["Block 14\n0x69dc43\n0x69dc49"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69dbd0 | 0x69dbe2 | 0 | 1 |
| 1 | 0x69dbe2 | 0x69dbe2 | 2 | 2 |
| 2 | 0x69dbe4 | 0x69dbeb | 1 | 1 |
| 3 | 0x69dbed | 0x69dbf8 | 1 | 1 |
| 4 | 0x69dbf8 | 0x69dbf8 | 2 | 2 |
| 5 | 0x69dc00 | 0x69dc05 | 1 | 1 |
| 6 | 0x69dc07 | 0x69dc0a | 1 | 2 |
| 7 | 0x69dc0c | 0x69dc14 | 1 | 2 |
| 8 | 0x69dc16 | 0x69dc19 | 1 | 2 |
| 9 | 0x69dc1d | 0x69dc1d | 3 | 2 |
| 10 | 0x69dc20 | 0x69dc25 | 1 | 2 |
| 11 | 0x69dc3c | 0x69dc42 | 2 | 0 |
| 12 | 0x69dc27 | 0x69dc30 | 1 | 2 |
| 13 | 0x69dc32 | 0x69dc3a | 1 | 1 |
| 14 | 0x69dc43 | 0x69dc49 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `cVar3` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar4` | local | 6 |
| `uVar5` | local | 3 |
| `uVar6` | local | 3 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |
| parameter | param_3 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069dbd0["FUN_0069dbd0"]
    FUN_00588d40_caller["FUN_00588d40"]
    FUN_00588d40_caller --> FUN_0069dbd0
    FUN_00588be0_caller["FUN_00588be0"]
    FUN_00588be0_caller --> FUN_0069dbd0
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_0069dbd0
    FUN_0069e160_caller["FUN_0069e160"]
    FUN_0069e160_caller --> FUN_0069dbd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00588d40` | `—` | `0x588d40` |
| `FUN_00588be0` | `—` | `0x588be0` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_0069e160` | `—` | `0x69e160` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x588c75` | FUN_00588be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588db3` | FUN_00588d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e21f` | FUN_0069e160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479ed1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b703` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
