# Function: `FUN_005b6890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b6890` |
| **Signature** | `undefined FUN_005b6890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5b6890\n0x5b68ce"]
    BB1["Block 1\n0x5b6d2b\n0x5b6d3d"]
    BB2["Block 2\n0x5b68d4\n0x5b68eb"]
    BB3["Block 3\n0x5b68ed\n0x5b68ed"]
    BB4["Block 4\n0x5b68f0\n0x5b68f9"]
    BB5["Block 5\n0x5b68fb\n0x5b68fd"]
    BB6["Block 6\n0x5b68ff\n0x5b6909"]
    BB7["Block 7\n0x5b690b\n0x5b6920"]
    BB8["Block 8\n0x5b6920\n0x5b6920"]
    BB9["Block 9\n0x5b6922\n0x5b6926"]
    BB10["Block 10\n0x5b6928\n0x5b692b"]
    BB11["Block 11\n0x5b692d\n0x5b6930"]
    BB12["Block 12\n0x5b6932\n0x5b6932"]
    BB13["Block 13\n0x5b6935\n0x5b6947"]
    BB14["Block 14\n0x5b6949\n0x5b6d08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b6890 | 0x5b68ce | 0 | 2 |
| 1 | 0x5b6d2b | 0x5b6d3d | 1 | 0 |
| 2 | 0x5b68d4 | 0x5b68eb | 1 | 2 |
| 3 | 0x5b68ed | 0x5b68ed | 1 | 1 |
| 4 | 0x5b68f0 | 0x5b68f9 | 2 | 2 |
| 5 | 0x5b68fb | 0x5b68fd | 1 | 2 |
| 6 | 0x5b68ff | 0x5b6909 | 1 | 2 |
| 7 | 0x5b690b | 0x5b6920 | 4 | 1 |
| 8 | 0x5b6920 | 0x5b6920 | 2 | 2 |
| 9 | 0x5b6922 | 0x5b6926 | 1 | 2 |
| 10 | 0x5b6928 | 0x5b692b | 1 | 2 |
| 11 | 0x5b692d | 0x5b6930 | 1 | 2 |
| 12 | 0x5b6932 | 0x5b6932 | 2 | 1 |
| 13 | 0x5b6935 | 0x5b6947 | 2 | 1 |
| 14 | 0x5b6949 | 0x5b6d08 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `abStack_400` | local | 3 |
| `bVar1` | local | 4 |
| `cVar4` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 8 |
| `pbVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| global_write | addr: (unique, 0x100001f5, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x405fb1, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b6890["FUN_005b6890"]
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_005b6890
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005b6890 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_005b6890 -->|"call"| FUN_005389b0_callee
    FUN_00405fb1_callee["FUN_00405fb1"]
    FUN_005b6890 -->|"call"| FUN_00405fb1_callee
    _fclose_callee["_fclose"]
    FUN_005b6890 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8f00` | `—` | `0x5b8f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5b68ab` | No | Yes | FUN_008232d8 |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x5b68c4` | No | No |  |
| `FUN_00405fb1` | `—` | `0x405fb1` | `0x5b6d08` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b6d2c` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8f17` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
