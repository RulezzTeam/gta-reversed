# Function: `FUN_004e68e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e68e6` |
| **Signature** | `undefined FUN_004e68e6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4e68e6\n0x4e6906"]
    BB1["Block 1\n0x4e690b\n0x4e690b"]
    BB2["Block 2\n0x4e690b\n0x4e690b"]
    BB3["Block 3\n0x4e690d\n0x4e6934"]
    BB4["Block 4\n0x4e693a\n0x4e694f"]
    BB5["Block 5\n0x4e6955\n0x4e6959"]
    BB6["Block 6\n0x4e695b\n0x4e695f"]
    BB7["Block 7\n0x4e69b1\n0x4e69bf"]
    BB8["Block 8\n0x4e69d5\n0x4e69d8"]
    BB9["Block 9\n0x4e69c1\n0x4e69c6"]
    BB10["Block 10\n0x4e6961\n0x4e696e"]
    BB11["Block 11\n0x4e69d5\n0x4e69d8"]
    BB12["Block 12\n0x4e6970\n0x4e697e"]
    BB13["Block 13\n0x4e6980\n0x4e6984"]
    BB14["Block 14\n0x4e6986\n0x4e698f"]
    BB15["Block 15\n0x4e6991\n0x4e6997"]
    BB16["Block 16\n0x4e6999\n0x4e699c"]
    BB17["Block 17\n0x4e699e\n0x4e69ae"]
    BB18["Block 18\n0x4e69c8\n0x4e69c8"]
    BB19["Block 19\n0x4e69cf\n0x4e69cf"]
    BB20["Block 20\n0x4e69d5\n0x4e69d8"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB20
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e68e6 | 0x4e6906 | 0 | 1 |
| 1 | 0x4e690b | 0x4e690b | 2 | 2 |
| 2 | 0x4e690b | 0x4e690b | 1 | 1 |
| 3 | 0x4e690d | 0x4e6934 | 1 | 2 |
| 4 | 0x4e693a | 0x4e694f | 1 | 2 |
| 5 | 0x4e6955 | 0x4e6959 | 1 | 2 |
| 6 | 0x4e695b | 0x4e695f | 1 | 2 |
| 7 | 0x4e69b1 | 0x4e69bf | 1 | 2 |
| 8 | 0x4e69d5 | 0x4e69d8 | 1 | 0 |
| 9 | 0x4e69c1 | 0x4e69c6 | 1 | 1 |
| 10 | 0x4e6961 | 0x4e696e | 1 | 2 |
| 11 | 0x4e69d5 | 0x4e69d8 | 1 | 0 |
| 12 | 0x4e6970 | 0x4e697e | 2 | 2 |
| 13 | 0x4e6980 | 0x4e6984 | 1 | 2 |
| 14 | 0x4e6986 | 0x4e698f | 1 | 2 |
| 15 | 0x4e6991 | 0x4e6997 | 1 | 2 |
| 16 | 0x4e6999 | 0x4e699c | 1 | 2 |
| 17 | 0x4e699e | 0x4e69ae | 1 | 0 |
| 18 | 0x4e69c8 | 0x4e69c8 | 2 | 1 |
| 19 | 0x4e69cf | 0x4e69cf | 2 | 1 |
| 20 | 0x4e69d5 | 0x4e69d8 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `cVar5` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 5 |
| `in_EAX` | local | 1 |
| `puVar7` | local | 3 |
| `sVar1` | local | 3 |
| `sVar6` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e4170, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c7300, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e68e6["FUN_004e68e6"]
    FUN_004038e0_caller["FUN_004038e0"]
    FUN_004038e0_caller --> FUN_004e68e6
    FUN_004e4170_callee["FUN_004e4170"]
    FUN_004e68e6 -->|"call"| FUN_004e4170_callee
    FUN_004c7300_callee["FUN_004c7300"]
    FUN_004e68e6 -->|"call"| FUN_004c7300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004038e0` | `—` | `0x4038e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e4170` | `—` | `0x4e4170` | `0x4e6967` | No | No |  |
| `FUN_004c7300` | `—` | `0x4c7300` | `0x4e69c1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4038e6` | FUN_004038e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
