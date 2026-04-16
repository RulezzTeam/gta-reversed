# Function: `FUN_0055a0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a0b0` |
| **Signature** | `undefined FUN_0055a0b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x55a0b0\n0x55a0bc"]
    BB1["Block 1\n0x55a0c7\n0x55a0c7"]
    BB2["Block 2\n0x55a0be\n0x55a0c5"]
    BB3["Block 3\n0x55a0ce\n0x55a0d9"]
    BB4["Block 4\n0x55a107\n0x55a10b"]
    BB5["Block 5\n0x55a116\n0x55a116"]
    BB6["Block 6\n0x55a10d\n0x55a114"]
    BB7["Block 7\n0x55a11d\n0x55a12e"]
    BB8["Block 8\n0x55a130\n0x55a132"]
    BB9["Block 9\n0x55a136\n0x55a13a"]
    BB10["Block 10\n0x55a149\n0x55a159"]
    BB11["Block 11\n0x55a13c\n0x55a144"]
    BB12["Block 12\n0x55a0db\n0x55a0e3"]
    BB13["Block 13\n0x55a0f2\n0x55a102"]
    BB14["Block 14\n0x55a0e5\n0x55a0ed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a0b0 | 0x55a0bc | 0 | 2 |
| 1 | 0x55a0c7 | 0x55a0c7 | 1 | 1 |
| 2 | 0x55a0be | 0x55a0c5 | 1 | 1 |
| 3 | 0x55a0ce | 0x55a0d9 | 2 | 2 |
| 4 | 0x55a107 | 0x55a10b | 1 | 2 |
| 5 | 0x55a116 | 0x55a116 | 1 | 1 |
| 6 | 0x55a10d | 0x55a114 | 1 | 1 |
| 7 | 0x55a11d | 0x55a12e | 2 | 2 |
| 8 | 0x55a130 | 0x55a132 | 1 | 1 |
| 9 | 0x55a136 | 0x55a13a | 2 | 2 |
| 10 | 0x55a149 | 0x55a159 | 1 | 0 |
| 11 | 0x55a13c | 0x55a144 | 1 | 0 |
| 12 | 0x55a0db | 0x55a0e3 | 1 | 2 |
| 13 | 0x55a0f2 | 0x55a102 | 1 | 0 |
| 14 | 0x55a0e5 | 0x55a0ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar2` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000bb, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000b7, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055a0b0["FUN_0055a0b0"]
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a0b0 -->|"call"| FUN_00559760_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055a0b0 -->|"call"| FUN_00821b40_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a0b0 -->|"call"| FUN_00559760_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a0b0 -->|"call"| FUN_00559760_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055a0b0 -->|"call"| FUN_00821b40_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a0b0 -->|"call"| FUN_00559760_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559760` | `—` | `0x559760` | `0x55a0ed` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a0f2` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55a102` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55a144` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a149` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55a159` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x489dcb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
