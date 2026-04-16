# Function: `FUN_0044d960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d960` |
| **Signature** | `undefined FUN_0044d960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x44d960\n0x44d973"]
    BB1["Block 1\n0x44d980\n0x44d988"]
    BB2["Block 2\n0x44d98e\n0x44d994"]
    BB3["Block 3\n0x44d996\n0x44d998"]
    BB4["Block 4\n0x44d9a0\n0x44d9c3"]
    BB5["Block 5\n0x44d9c5\n0x44d9ce"]
    BB6["Block 6\n0x44d9d0\n0x44d9eb"]
    BB7["Block 7\n0x44d9ed\n0x44d9f6"]
    BB8["Block 8\n0x44d9f8\n0x44da05"]
    BB9["Block 9\n0x44da09\n0x44da11"]
    BB10["Block 10\n0x44da13\n0x44da17"]
    BB11["Block 11\n0x44da1d\n0x44da21"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d960 | 0x44d973 | 0 | 1 |
| 1 | 0x44d980 | 0x44d988 | 2 | 2 |
| 2 | 0x44d98e | 0x44d994 | 1 | 2 |
| 3 | 0x44d996 | 0x44d998 | 1 | 1 |
| 4 | 0x44d9a0 | 0x44d9c3 | 2 | 2 |
| 5 | 0x44d9c5 | 0x44d9ce | 1 | 2 |
| 6 | 0x44d9d0 | 0x44d9eb | 1 | 2 |
| 7 | 0x44d9ed | 0x44d9f6 | 1 | 2 |
| 8 | 0x44d9f8 | 0x44da05 | 1 | 1 |
| 9 | 0x44da09 | 0x44da11 | 5 | 2 |
| 10 | 0x44da13 | 0x44da17 | 3 | 2 |
| 11 | 0x44da1d | 0x44da21 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_5 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044d960["FUN_0044d960"]
    FUN_0059f660_caller["FUN_0059f660"]
    FUN_0059f660_caller --> FUN_0044d960
    FUN_005a0b50_caller["FUN_005a0b50"]
    FUN_005a0b50_caller --> FUN_0044d960
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059f660` | `—` | `0x59f660` |
| `FUN_005a0b50` | `—` | `0x5a0b50` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f80c` | FUN_0059f660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0cb8` | FUN_005a0b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
