# Function: `FUN_011350d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11350d0` |
| **Signature** | `undefined FUN_011350d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x11350d0\n0x11350d8"]
    BB1["Block 1\n0x11350e1\n0x11350f2"]
    BB2["Block 2\n0x11350fb\n0x113511b"]
    BB3["Block 3\n0x1135124\n0x1135144"]
    BB4["Block 4\n0x113514d\n0x113516d"]
    BB5["Block 5\n0x1135176\n0x1135196"]
    BB6["Block 6\n0x113519f\n0x11351bf"]
    BB7["Block 7\n0x11351c8\n0x11351e8"]
    BB8["Block 8\n0x11351f1\n0x1135211"]
    BB9["Block 9\n0x113521a\n0x113523a"]
    BB10["Block 10\n0x1135240\n0x1135260"]
    BB11["Block 11\n0x1135266\n0x1135286"]
    BB12["Block 12\n0x113528c\n0x113529b"]
    BB13["Block 13\n0x1135288\n0x113528a"]
    BB14["Block 14\n0x1135262\n0x1135264"]
    BB15["Block 15\n0x113523c\n0x113523e"]
    BB16["Block 16\n0x1135213\n0x1135215"]
    BB17["Block 17\n0x11351ea\n0x11351ec"]
    BB18["Block 18\n0x11351c1\n0x11351c3"]
    BB19["Block 19\n0x1135198\n0x113519a"]
    BB20["Block 20\n0x113516f\n0x1135171"]
    BB21["Block 21\n0x1135146\n0x1135148"]
    BB22["Block 22\n0x113511d\n0x113511f"]
    BB23["Block 23\n0x11350f4\n0x11350f6"]
    BB24["Block 24\n0x11350da\n0x11350dc"]
    BB25["Block 25\n0x11352a0\n0x11352a3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB21
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB20
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB25
    BB13 -->|"fallthrough"| BB25
    BB14 -->|"fallthrough"| BB25
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11350d0 | 0x11350d8 | 0 | 2 |
| 1 | 0x11350e1 | 0x11350f2 | 1 | 2 |
| 2 | 0x11350fb | 0x113511b | 1 | 2 |
| 3 | 0x1135124 | 0x1135144 | 1 | 2 |
| 4 | 0x113514d | 0x113516d | 1 | 2 |
| 5 | 0x1135176 | 0x1135196 | 1 | 2 |
| 6 | 0x113519f | 0x11351bf | 1 | 2 |
| 7 | 0x11351c8 | 0x11351e8 | 1 | 2 |
| 8 | 0x11351f1 | 0x1135211 | 1 | 2 |
| 9 | 0x113521a | 0x113523a | 1 | 2 |
| 10 | 0x1135240 | 0x1135260 | 1 | 2 |
| 11 | 0x1135266 | 0x1135286 | 1 | 2 |
| 12 | 0x113528c | 0x113529b | 1 | 1 |
| 13 | 0x1135288 | 0x113528a | 1 | 1 |
| 14 | 0x1135262 | 0x1135264 | 1 | 1 |
| 15 | 0x113523c | 0x113523e | 1 | 1 |
| 16 | 0x1135213 | 0x1135215 | 1 | 1 |
| 17 | 0x11351ea | 0x11351ec | 1 | 1 |
| 18 | 0x11351c1 | 0x11351c3 | 1 | 1 |
| 19 | 0x1135198 | 0x113519a | 1 | 1 |
| 20 | 0x113516f | 0x1135171 | 1 | 1 |
| 21 | 0x1135146 | 0x1135148 | 1 | 1 |
| 22 | 0x113511d | 0x113511f | 1 | 1 |
| 23 | 0x11350f4 | 0x11350f6 | 1 | 1 |
| 24 | 0x11350da | 0x11350dc | 1 | 1 |
| 25 | 0x11352a0 | 0x11352a3 | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 11 |
| `param_1` | param | 1 |
| `uVar1` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557922, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011350d0["FUN_011350d0"]
    FUN_010237c0_caller["FUN_010237c0"]
    FUN_010237c0_caller --> FUN_011350d0
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011350d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010237c0` | `—` | `0x10237c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x11350e5` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135104` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x113510e` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x113512d` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x1135137` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135156` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x1135160` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x113517f` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x1135189` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x11351a8` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x11351b2` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x11351d1` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x11351db` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x11351fa` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x1135204` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135223` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x113522d` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135249` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x1135253` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x113526f` | Yes | No |  |
| `(ram, 0x1557922, 4)` | `—` | `(ram, 0x1557922, 4)` | `0x1135279` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135295` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1023805` | FUN_010237c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
