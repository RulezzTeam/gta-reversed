# Function: `FUN_0060ffd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ffd0` |
| **Signature** | `undefined FUN_0060ffd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x60ffd0\n0x60ffde"]
    BB1["Block 1\n0x60ffe0\n0x61003b"]
    BB2["Block 2\n0x610040\n0x61004a"]
    BB3["Block 3\n0x61004c\n0x610067"]
    BB4["Block 4\n0x610070\n0x610074"]
    BB5["Block 5\n0x61007a\n0x6100fc"]
    BB6["Block 6\n0x6100fe\n0x610115"]
    BB7["Block 7\n0x610117\n0x610117"]
    BB8["Block 8\n0x610119\n0x610124"]
    BB9["Block 9\n0x61012a\n0x610131"]
    BB10["Block 10\n0x610132\n0x61013e"]
    BB11["Block 11\n0x610144\n0x61014e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB4
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ffd0 | 0x60ffde | 0 | 1 |
| 1 | 0x60ffe0 | 0x61003b | 2 | 2 |
| 2 | 0x610040 | 0x61004a | 2 | 2 |
| 3 | 0x61004c | 0x610067 | 2 | 1 |
| 4 | 0x610070 | 0x610074 | 2 | 2 |
| 5 | 0x61007a | 0x6100fc | 1 | 2 |
| 6 | 0x6100fe | 0x610115 | 1 | 2 |
| 7 | 0x610117 | 0x610117 | 1 | 1 |
| 8 | 0x610119 | 0x610124 | 3 | 2 |
| 9 | 0x61012a | 0x610131 | 1 | 0 |
| 10 | 0x610132 | 0x61013e | 1 | 2 |
| 11 | 0x610144 | 0x61014e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 4 |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar2` | local | 4 |
| `iVar5` | local | 1 |
| `iVar6` | local | 5 |
| `puVar3` | local | 3 |
| `sVar1` | local | 1 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0060ffd0["FUN_0060ffd0"]
    FUN_0040a56a_caller["FUN_0040a56a"]
    FUN_0040a56a_caller --> FUN_0060ffd0
    _rand_callee["_rand"]
    FUN_0060ffd0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0060ffd0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a56a` | `—` | `0x40a56a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x60ffe0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60fffe` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a604` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a6e8` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
