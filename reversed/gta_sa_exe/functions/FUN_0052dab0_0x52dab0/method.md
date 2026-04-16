# Function: `FUN_0052dab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52dab0` |
| **Signature** | `undefined FUN_0052dab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x52dab0\n0x52dab7"]
    BB1["Block 1\n0x52dabd\n0x52dacd"]
    BB2["Block 2\n0x52dad3\n0x52dae0"]
    BB3["Block 3\n0x52dae7\n0x52daee"]
    BB4["Block 4\n0x52daf0\n0x52daf7"]
    BB5["Block 5\n0x52daf9\n0x52db00"]
    BB6["Block 6\n0x52db02\n0x52db09"]
    BB7["Block 7\n0x52db0b\n0x52db0e"]
    BB8["Block 8\n0x52db10\n0x52db17"]
    BB9["Block 9\n0x52db19\n0x52db20"]
    BB10["Block 10\n0x52db22\n0x52db29"]
    BB11["Block 11\n0x52db2b\n0x52db32"]
    BB12["Block 12\n0x52db34\n0x52db3b"]
    BB13["Block 13\n0x52db3d\n0x52db44"]
    BB14["Block 14\n0x52db46\n0x52db4d"]
    BB15["Block 15\n0x52db4f\n0x52db4f"]
    BB16["Block 16\n0x52db56\n0x52db60"]
    BB17["Block 17\n0x52db62\n0x52db6c"]
    BB18["Block 18\n0x52db89\n0x52db91"]
    BB19["Block 19\n0x52db6e\n0x52db76"]
    BB20["Block 20\n0x52db98\n0x52dba1"]
    BB21["Block 21\n0x52dba4\n0x52dbad"]
    BB22["Block 22\n0x52dbb0\n0x52dbb0"]
    BB23["Block 23\n0x52db7d\n0x52db86"]
    BB24["Block 24\n0x52dbb8\n0x52dbb9"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB16
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB23
    BB18 -->|"switch case"| BB24
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB21
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB24
    BB22 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52dab0 | 0x52dab7 | 0 | 2 |
| 1 | 0x52dabd | 0x52dacd | 1 | 2 |
| 2 | 0x52dad3 | 0x52dae0 | 1 | 13 |
| 3 | 0x52dae7 | 0x52daee | 1 | 1 |
| 4 | 0x52daf0 | 0x52daf7 | 1 | 1 |
| 5 | 0x52daf9 | 0x52db00 | 1 | 1 |
| 6 | 0x52db02 | 0x52db09 | 1 | 1 |
| 7 | 0x52db0b | 0x52db0e | 1 | 2 |
| 8 | 0x52db10 | 0x52db17 | 1 | 1 |
| 9 | 0x52db19 | 0x52db20 | 1 | 1 |
| 10 | 0x52db22 | 0x52db29 | 1 | 1 |
| 11 | 0x52db2b | 0x52db32 | 1 | 1 |
| 12 | 0x52db34 | 0x52db3b | 1 | 1 |
| 13 | 0x52db3d | 0x52db44 | 1 | 1 |
| 14 | 0x52db46 | 0x52db4d | 1 | 1 |
| 15 | 0x52db4f | 0x52db4f | 1 | 1 |
| 16 | 0x52db56 | 0x52db60 | 14 | 2 |
| 17 | 0x52db62 | 0x52db6c | 1 | 2 |
| 18 | 0x52db89 | 0x52db91 | 2 | 5 |
| 19 | 0x52db6e | 0x52db76 | 1 | 5 |
| 20 | 0x52db98 | 0x52dba1 | 2 | 0 |
| 21 | 0x52dba4 | 0x52dbad | 2 | 0 |
| 22 | 0x52dbb0 | 0x52dbb0 | 2 | 1 |
| 23 | 0x52db7d | 0x52db86 | 2 | 0 |
| 24 | 0x52dbb8 | 0x52dbb9 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052dab0["FUN_0052dab0"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052dab0 -->|"call"| FUN_0053fb70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52dac3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x744917` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
