# Function: `FUN_00793cee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793cee` |
| **Signature** | `undefined FUN_00793cee(void)` |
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
    BB0["Block 0\n0x793cee\n0x793d24"]
    BB1["Block 1\n0x793d2d\n0x793d46"]
    BB2["Block 2\n0x793d48\n0x793d4b"]
    BB3["Block 3\n0x793d4d\n0x793d5e"]
    BB4["Block 4\n0x793d60\n0x793d71"]
    BB5["Block 5\n0x793d73\n0x793d88"]
    BB6["Block 6\n0x793da3\n0x793da6"]
    BB7["Block 7\n0x793d8a\n0x793d90"]
    BB8["Block 8\n0x793d92\n0x793d94"]
    BB9["Block 9\n0x793d95\n0x793d98"]
    BB10["Block 10\n0x793d9a\n0x793da1"]
    BB11["Block 11\n0x793da9\n0x793dab"]
    BB12["Block 12\n0x793dad\n0x793db1"]
    BB13["Block 13\n0x793db3\n0x793db7"]
    BB14["Block 14\n0x793db9\n0x793dbf"]
    BB15["Block 15\n0x793dc1\n0x793dc4"]
    BB16["Block 16\n0x793dc9\n0x793dcc"]
    BB17["Block 17\n0x793dce\n0x793dce"]
    BB18["Block 18\n0x793dd4\n0x793dd8"]
    BB19["Block 19\n0x793dda\n0x793dda"]
    BB20["Block 20\n0x793de0\n0x793de3"]
    BB21["Block 21\n0x793de5\n0x793de5"]
    BB22["Block 22\n0x793deb\n0x793dfb"]
    BB23["Block 23\n0x793d26\n0x793d28"]
    BB24["Block 24\n0x793dfd\n0x793e00"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB2
    BB13 -->|"branch true"| BB14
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
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793cee | 0x793d24 | 0 | 2 |
| 1 | 0x793d2d | 0x793d46 | 1 | 2 |
| 2 | 0x793d48 | 0x793d4b | 2 | 2 |
| 3 | 0x793d4d | 0x793d5e | 1 | 2 |
| 4 | 0x793d60 | 0x793d71 | 1 | 2 |
| 5 | 0x793d73 | 0x793d88 | 1 | 2 |
| 6 | 0x793da3 | 0x793da6 | 3 | 1 |
| 7 | 0x793d8a | 0x793d90 | 1 | 2 |
| 8 | 0x793d92 | 0x793d94 | 1 | 1 |
| 9 | 0x793d95 | 0x793d98 | 2 | 2 |
| 10 | 0x793d9a | 0x793da1 | 1 | 1 |
| 11 | 0x793da9 | 0x793dab | 3 | 2 |
| 12 | 0x793dad | 0x793db1 | 1 | 2 |
| 13 | 0x793db3 | 0x793db7 | 2 | 2 |
| 14 | 0x793db9 | 0x793dbf | 4 | 2 |
| 15 | 0x793dc1 | 0x793dc4 | 1 | 1 |
| 16 | 0x793dc9 | 0x793dcc | 2 | 2 |
| 17 | 0x793dce | 0x793dce | 1 | 1 |
| 18 | 0x793dd4 | 0x793dd8 | 2 | 2 |
| 19 | 0x793dda | 0x793dda | 1 | 1 |
| 20 | 0x793de0 | 0x793de3 | 2 | 2 |
| 21 | 0x793de5 | 0x793de5 | 1 | 1 |
| 22 | 0x793deb | 0x793dfb | 2 | 1 |
| 23 | 0x793d26 | 0x793d28 | 1 | 1 |
| 24 | 0x793dfd | 0x793e00 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 7 |
| `iStack_14` | local | 12 |
| `iStack_18` | local | 15 |
| `iStack_28` | local | 12 |
| `iStack_4c` | local | 12 |
| `iStack_8` | local | 13 |
| `iVar2` | local | 15 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 13 |
| `uStack_c` | local | 14 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x792897, 8) |
| call_arg | callee: (ram, 0x782811, 8) |
| call_arg | callee: (ram, 0x782811, 8) |
| call_arg | callee: (ram, 0x792c08, 8) |
| call_arg | callee: (ram, 0x792c08, 8) |
| call_arg | callee: (ram, 0x792cd0, 8) |
| call_arg | callee: (ram, 0x782878, 8) |
| call_arg | callee: (ram, 0x782878, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00793cee["FUN_00793cee"]
    FUN_00795017_caller["FUN_00795017"]
    FUN_00795017_caller --> FUN_00793cee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00793cee -->|"call"| FUN_0079280e_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00793cee -->|"call"| FUN_0079280e_callee
    FUN_00792897_callee["FUN_00792897"]
    FUN_00793cee -->|"call"| FUN_00792897_callee
    FUN_00782811_callee["FUN_00782811"]
    FUN_00793cee -->|"call"| FUN_00782811_callee
    FUN_00782811_callee["FUN_00782811"]
    FUN_00793cee -->|"call"| FUN_00782811_callee
    FUN_00792c08_callee["FUN_00792c08"]
    FUN_00793cee -->|"call"| FUN_00792c08_callee
    FUN_00792c08_callee["FUN_00792c08"]
    FUN_00793cee -->|"call"| FUN_00792c08_callee
    FUN_00792cd0_callee["FUN_00792cd0"]
    FUN_00793cee -->|"call"| FUN_00792cd0_callee
    FUN_00782878_callee["FUN_00782878"]
    FUN_00793cee -->|"call"| FUN_00782878_callee
    FUN_00782878_callee["FUN_00782878"]
    FUN_00793cee -->|"call"| FUN_00782878_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00795017` | `—` | `0x795017` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079280e` | `—` | `0x79280e` | `0x793d00` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x793d0d` | No | No |  |
| `FUN_00792897` | `—` | `0x792897` | `0x793d1d` | No | No |  |
| `FUN_00782811` | `—` | `0x782811` | `0x793d36` | No | No |  |
| `FUN_00782811` | `—` | `0x782811` | `0x793d3e` | No | No |  |
| `FUN_00792c08` | `—` | `0x792c08` | `0x793d57` | No | No |  |
| `FUN_00792c08` | `—` | `0x792c08` | `0x793d6a` | No | No |  |
| `FUN_00792cd0` | `—` | `0x792cd0` | `0x793d81` | No | No |  |
| `FUN_00782878` | `—` | `0x782878` | `0x793dee` | No | No |  |
| `FUN_00782878` | `—` | `0x782878` | `0x793df6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79517b` | FUN_00795017 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7951b0` | FUN_00795017 | — | UNCONDITIONAL_CALL | Yes | Yes |
