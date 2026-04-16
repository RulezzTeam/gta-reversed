# Function: `FUN_00706970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706970` |
| **Signature** | `undefined FUN_00706970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x706970\n0x706985"]
    BB1["Block 1\n0x706987\n0x706994"]
    BB2["Block 2\n0x706996\n0x7069b6"]
    BB3["Block 3\n0x7069b8\n0x7069ba"]
    BB4["Block 4\n0x7069bc\n0x7069e6"]
    BB5["Block 5\n0x7069e8\n0x7069e8"]
    BB6["Block 6\n0x7069ea\n0x7069ed"]
    BB7["Block 7\n0x7069ef\n0x7069f1"]
    BB8["Block 8\n0x7069f3\n0x7069f5"]
    BB9["Block 9\n0x7069fc\n0x7069ff"]
    BB10["Block 10\n0x706a04\n0x706a0a"]
    BB11["Block 11\n0x706a0c\n0x706a0c"]
    BB12["Block 12\n0x706a0e\n0x706a13"]
    BB13["Block 13\n0x706a15\n0x706a15"]
    BB14["Block 14\n0x706a17\n0x706a1d"]
    BB15["Block 15\n0x706a1f\n0x706a1f"]
    BB16["Block 16\n0x706a21\n0x706a27"]
    BB17["Block 17\n0x706a29\n0x706a29"]
    BB18["Block 18\n0x706a2b\n0x706a31"]
    BB19["Block 19\n0x706a33\n0x706a33"]
    BB20["Block 20\n0x706a35\n0x706a39"]
    BB21["Block 21\n0x7069f7\n0x7069fa"]
    BB22["Block 22\n0x706a3b\n0x706a3d"]
    BB23["Block 23\n0x706a3f\n0x706a51"]
    BB24["Block 24\n0x706a55\n0x706a5b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB21
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB10
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706970 | 0x706985 | 0 | 2 |
| 1 | 0x706987 | 0x706994 | 1 | 2 |
| 2 | 0x706996 | 0x7069b6 | 2 | 2 |
| 3 | 0x7069b8 | 0x7069ba | 1 | 2 |
| 4 | 0x7069bc | 0x7069e6 | 1 | 2 |
| 5 | 0x7069e8 | 0x7069e8 | 1 | 1 |
| 6 | 0x7069ea | 0x7069ed | 5 | 2 |
| 7 | 0x7069ef | 0x7069f1 | 1 | 2 |
| 8 | 0x7069f3 | 0x7069f5 | 1 | 2 |
| 9 | 0x7069fc | 0x7069ff | 1 | 1 |
| 10 | 0x706a04 | 0x706a0a | 2 | 2 |
| 11 | 0x706a0c | 0x706a0c | 1 | 1 |
| 12 | 0x706a0e | 0x706a13 | 2 | 2 |
| 13 | 0x706a15 | 0x706a15 | 1 | 1 |
| 14 | 0x706a17 | 0x706a1d | 2 | 2 |
| 15 | 0x706a1f | 0x706a1f | 1 | 1 |
| 16 | 0x706a21 | 0x706a27 | 2 | 2 |
| 17 | 0x706a29 | 0x706a29 | 1 | 1 |
| 18 | 0x706a2b | 0x706a31 | 2 | 2 |
| 19 | 0x706a33 | 0x706a33 | 1 | 1 |
| 20 | 0x706a35 | 0x706a39 | 2 | 2 |
| 21 | 0x7069f7 | 0x7069fa | 1 | 1 |
| 22 | 0x706a3b | 0x706a3d | 2 | 2 |
| 23 | 0x706a3f | 0x706a51 | 1 | 1 |
| 24 | 0x706a55 | 0x706a5b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar5` | local | 4 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar2` | local | 3 |
| `piVar4` | local | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x706520, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000152, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00706970["FUN_00706970"]
    FUN_00706ba0_caller["FUN_00706ba0"]
    FUN_00706ba0_caller --> FUN_00706970
    FUN_00706520_callee["FUN_00706520"]
    FUN_00706970 -->|"call"| FUN_00706520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706ba0` | `—` | `0x706ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00706520` | `—` | `0x706520` | `0x706a42` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706bf8` | FUN_00706ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
