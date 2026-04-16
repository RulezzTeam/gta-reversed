# Function: `FUN_0040ea15`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ea15` |
| **Signature** | `undefined FUN_0040ea15(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x40ea15\n0x40ea1a"]
    BB1["Block 1\n0x40ea20\n0x40ea3d"]
    BB2["Block 2\n0x40ea3f\n0x40ea3f"]
    BB3["Block 3\n0x40ea41\n0x40ea4e"]
    BB4["Block 4\n0x40ea54\n0x40ea60"]
    BB5["Block 5\n0x40ea50\n0x40ea52"]
    BB6["Block 6\n0x40ea63\n0x40ea69"]
    BB7["Block 7\n0x40ea6b\n0x40ea72"]
    BB8["Block 8\n0x40ea74\n0x40ea7b"]
    BB9["Block 9\n0x40ea81\n0x40ea83"]
    BB10["Block 10\n0x40ea89\n0x40ea90"]
    BB11["Block 11\n0x40ea92\n0x40ea92"]
    BB12["Block 12\n0x40ea94\n0x40eaa4"]
    BB13["Block 13\n0x40eaa6\n0x40eaaf"]
    BB14["Block 14\n0x40eab9\n0x40eac0"]
    BB15["Block 15\n0x40eac2\n0x40ead4"]
    BB16["Block 16\n0x40ead6\n0x40eadc"]
    BB17["Block 17\n0x40eadf\n0x40eae5"]
    BB18["Block 18\n0x40eae7\n0x40eaee"]
    BB19["Block 19\n0x40eaf0\n0x40eaf7"]
    BB20["Block 20\n0x40eaf9\n0x40eb03"]
    BB21["Block 21\n0x40eb05\n0x40eb12"]
    BB22["Block 22\n0x40eb15\n0x40eb1d"]
    BB23["Block 23\n0x40eb1f\n0x40eb26"]
    BB24["Block 24\n0x40eb28\n0x40eb2e"]
    BB25["Block 25\n0x40eb31\n0x40eb38"]
    BB26["Block 26\n0x40eb3a\n0x40eb41"]
    BB27["Block 27\n0x40eb52\n0x40eb5f"]
    BB28["Block 28\n0x40eb60\n0x40eb61"]
    BB29["Block 29\n0x40eb43\n0x40eb4d"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB27
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ea15 | 0x40ea1a | 0 | 2 |
| 1 | 0x40ea20 | 0x40ea3d | 1 | 2 |
| 2 | 0x40ea3f | 0x40ea3f | 1 | 1 |
| 3 | 0x40ea41 | 0x40ea4e | 3 | 2 |
| 4 | 0x40ea54 | 0x40ea60 | 1 | 1 |
| 5 | 0x40ea50 | 0x40ea52 | 1 | 1 |
| 6 | 0x40ea63 | 0x40ea69 | 2 | 2 |
| 7 | 0x40ea6b | 0x40ea72 | 1 | 2 |
| 8 | 0x40ea74 | 0x40ea7b | 1 | 2 |
| 9 | 0x40ea81 | 0x40ea83 | 3 | 2 |
| 10 | 0x40ea89 | 0x40ea90 | 1 | 2 |
| 11 | 0x40ea92 | 0x40ea92 | 1 | 1 |
| 12 | 0x40ea94 | 0x40eaa4 | 2 | 2 |
| 13 | 0x40eaa6 | 0x40eaaf | 1 | 1 |
| 14 | 0x40eab9 | 0x40eac0 | 2 | 2 |
| 15 | 0x40eac2 | 0x40ead4 | 1 | 2 |
| 16 | 0x40ead6 | 0x40eadc | 1 | 1 |
| 17 | 0x40eadf | 0x40eae5 | 3 | 2 |
| 18 | 0x40eae7 | 0x40eaee | 1 | 2 |
| 19 | 0x40eaf0 | 0x40eaf7 | 2 | 2 |
| 20 | 0x40eaf9 | 0x40eb03 | 1 | 2 |
| 21 | 0x40eb05 | 0x40eb12 | 1 | 1 |
| 22 | 0x40eb15 | 0x40eb1d | 2 | 2 |
| 23 | 0x40eb1f | 0x40eb26 | 1 | 2 |
| 24 | 0x40eb28 | 0x40eb2e | 1 | 1 |
| 25 | 0x40eb31 | 0x40eb38 | 4 | 2 |
| 26 | 0x40eb3a | 0x40eb41 | 1 | 2 |
| 27 | 0x40eb52 | 0x40eb5f | 4 | 1 |
| 28 | 0x40eb60 | 0x40eb61 | 2 | 0 |
| 29 | 0x40eb43 | 0x40eb4d | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 4 |
| `iVar3` | local | 5 |
| `in_AL` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40e460, 8) |
| call_arg | callee: (ram, 0x406460, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x40e170, 8) |
| call_arg | callee: (ram, 0x40e170, 8) |
| call_arg | callee: (ram, 0x40cba0, 8) |
| call_arg | callee: (ram, 0x40cba0, 8) |
| call_arg | callee: (ram, 0x40e460, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040ea15["FUN_0040ea15"]
    thunk_FUN_0040ea15_caller["thunk_FUN_0040ea15"]
    thunk_FUN_0040ea15_caller --> FUN_0040ea15
    FUN_0040e460_callee["FUN_0040e460"]
    FUN_0040ea15 -->|"call"| FUN_0040e460_callee
    thunk_FUN_0156cd80_callee["thunk_FUN_0156cd80"]
    FUN_0040ea15 -->|"call"| thunk_FUN_0156cd80_callee
    FUN_0040e170_callee["FUN_0040e170"]
    FUN_0040ea15 -->|"call"| FUN_0040e170_callee
    FUN_0040e170_callee["FUN_0040e170"]
    FUN_0040ea15 -->|"call"| FUN_0040e170_callee
    FUN_0040cba0_callee["FUN_0040cba0"]
    FUN_0040ea15 -->|"call"| FUN_0040cba0_callee
    FUN_0040cba0_callee["FUN_0040cba0"]
    FUN_0040ea15 -->|"call"| FUN_0040cba0_callee
    FUN_0040e460_callee["FUN_0040e460"]
    FUN_0040ea15 -->|"call"| FUN_0040e460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040ea15` | `—` | `0x40a45e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040e460` | `—` | `0x40e460` | `0x40ea29` | No | No |  |
| `thunk_FUN_0156cd80` | `—` | `0x406460` | `0x40eaa7` | No | Yes | FUN_0156cd80 |
| `FUN_0040e170` | `—` | `0x40e170` | `0x40eac3` | No | No |  |
| `FUN_0040e170` | `—` | `0x40e170` | `0x40ead7` | No | No |  |
| `FUN_0040cba0` | `—` | `0x40cba0` | `0x40eb0d` | No | No |  |
| `FUN_0040cba0` | `—` | `0x40cba0` | `0x40eb29` | No | No |  |
| `FUN_0040e460` | `—` | `0x40e460` | `0x40eb52` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a463` | thunk_FUN_0040ea15 | — | UNCONDITIONAL_CALL | Yes | Yes |
