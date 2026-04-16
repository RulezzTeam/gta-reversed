# Function: `FUN_0043e990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e990` |
| **Signature** | `undefined FUN_0043e990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x43e990\n0x43e99e"]
    BB1["Block 1\n0x43e9fc\n0x43e9fd"]
    BB2["Block 2\n0x43e9a0\n0x43e9a7"]
    BB3["Block 3\n0x43e9fc\n0x43e9fd"]
    BB4["Block 4\n0x43e9a9\n0x43e9b2"]
    BB5["Block 5\n0x43e9fc\n0x43e9fd"]
    BB6["Block 6\n0x43e9b4\n0x43e9bc"]
    BB7["Block 7\n0x43e9be\n0x43e9c0"]
    BB8["Block 8\n0x43e9c2\n0x43e9d2"]
    BB9["Block 9\n0x43e9d8\n0x43e9e1"]
    BB10["Block 10\n0x43e9e3\n0x43e9e5"]
    BB11["Block 11\n0x43e9d4\n0x43e9d6"]
    BB12["Block 12\n0x43e9ea\n0x43e9eb"]
    BB13["Block 13\n0x43e9f0\n0x43e9fd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e990 | 0x43e99e | 0 | 2 |
| 1 | 0x43e9fc | 0x43e9fd | 1 | 0 |
| 2 | 0x43e9a0 | 0x43e9a7 | 1 | 2 |
| 3 | 0x43e9fc | 0x43e9fd | 1 | 0 |
| 4 | 0x43e9a9 | 0x43e9b2 | 1 | 2 |
| 5 | 0x43e9fc | 0x43e9fd | 1 | 0 |
| 6 | 0x43e9b4 | 0x43e9bc | 1 | 2 |
| 7 | 0x43e9be | 0x43e9c0 | 1 | 2 |
| 8 | 0x43e9c2 | 0x43e9d2 | 1 | 2 |
| 9 | 0x43e9d8 | 0x43e9e1 | 1 | 2 |
| 10 | 0x43e9e3 | 0x43e9e5 | 1 | 1 |
| 11 | 0x43e9d4 | 0x43e9d6 | 1 | 1 |
| 12 | 0x43e9ea | 0x43e9eb | 2 | 1 |
| 13 | 0x43e9f0 | 0x43e9fd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e02e0, 8) |
| call_arg | callee: (ram, 0x598360, 8) |
| call_arg | callee: (ram, 0x598390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043e990["FUN_0043e990"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0043e990
    FUN_005e02e0_callee["FUN_005e02e0"]
    FUN_0043e990 -->|"call"| FUN_005e02e0_callee
    FUN_00598360_callee["FUN_00598360"]
    FUN_0043e990 -->|"call"| FUN_00598360_callee
    FUN_00598390_callee["FUN_00598390"]
    FUN_0043e990 -->|"call"| FUN_00598390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e02e0` | `—` | `0x5e02e0` | `0x43e995` | No | No |  |
| `FUN_00598360` | `—` | `0x598360` | `0x43e9d9` | No | No |  |
| `FUN_00598390` | `—` | `0x598390` | `0x43e9eb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440a29` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
