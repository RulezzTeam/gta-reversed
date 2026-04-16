# Function: `FUN_00536fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536fe0` |
| **Signature** | `undefined FUN_00536fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x536fe0\n0x536ff4"]
    BB1["Block 1\n0x536ff6\n0x536ff9"]
    BB2["Block 2\n0x537050\n0x537050"]
    BB3["Block 3\n0x537000\n0x537004"]
    BB4["Block 4\n0x537006\n0x537008"]
    BB5["Block 5\n0x53700a\n0x53700c"]
    BB6["Block 6\n0x53700e\n0x537010"]
    BB7["Block 7\n0x537016\n0x537016"]
    BB8["Block 8\n0x537012\n0x537014"]
    BB9["Block 9\n0x537019\n0x537022"]
    BB10["Block 10\n0x537024\n0x537038"]
    BB11["Block 11\n0x537040\n0x537042"]
    BB12["Block 12\n0x537044\n0x53704b"]
    BB13["Block 13\n0x53704d\n0x53704f"]
    BB14["Block 14\n0x537052\n0x537054"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB11
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536fe0 | 0x536ff4 | 0 | 2 |
| 1 | 0x536ff6 | 0x536ff9 | 1 | 2 |
| 2 | 0x537050 | 0x537050 | 2 | 1 |
| 3 | 0x537000 | 0x537004 | 2 | 2 |
| 4 | 0x537006 | 0x537008 | 1 | 2 |
| 5 | 0x53700a | 0x53700c | 1 | 2 |
| 6 | 0x53700e | 0x537010 | 1 | 2 |
| 7 | 0x537016 | 0x537016 | 2 | 1 |
| 8 | 0x537012 | 0x537014 | 1 | 1 |
| 9 | 0x537019 | 0x537022 | 2 | 2 |
| 10 | 0x537024 | 0x537038 | 3 | 2 |
| 11 | 0x537040 | 0x537042 | 2 | 2 |
| 12 | 0x537044 | 0x53704b | 1 | 2 |
| 13 | 0x53704d | 0x53704f | 1 | 0 |
| 14 | 0x537052 | 0x537054 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar4` | local | 4 |
| `pbVar5` | local | 5 |
| `puVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00536fe0["FUN_00536fe0"]
    FUN_00405c00_caller["FUN_00405c00"]
    FUN_00405c00_caller --> FUN_00536fe0
    FUN_00406080_caller["FUN_00406080"]
    FUN_00406080_caller --> FUN_00536fe0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405c00` | `—` | `0x405c00` |
| `FUN_00406080` | `—` | `0x406080` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406296` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406338` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405d90` | FUN_00405c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405e9e` | FUN_00405c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
