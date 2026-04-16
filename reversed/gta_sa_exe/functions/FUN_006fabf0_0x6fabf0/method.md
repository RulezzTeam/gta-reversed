# Function: `FUN_006fabf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fabf0` |
| **Signature** | `undefined FUN_006fabf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6fabf0\n0x6fabfb"]
    BB1["Block 1\n0x6fabfd\n0x6fabfd"]
    BB2["Block 2\n0x6fac01\n0x6fac05"]
    BB3["Block 3\n0x6fac07\n0x6fac0c"]
    BB4["Block 4\n0x6fac0e\n0x6fac1f"]
    BB5["Block 5\n0x6fac20\n0x6fac24"]
    BB6["Block 6\n0x6fac26\n0x6fac2d"]
    BB7["Block 7\n0x6fac2f\n0x6fac33"]
    BB8["Block 8\n0x6fac35\n0x6fac7a"]
    BB9["Block 9\n0x6fac8d\n0x6fac91"]
    BB10["Block 10\n0x6fac97\n0x6fac9b"]
    BB11["Block 11\n0x6fac9d\n0x6faca4"]
    BB12["Block 12\n0x6facab\n0x6facab"]
    BB13["Block 13\n0x6faca6\n0x6faca9"]
    BB14["Block 14\n0x6facb0\n0x6facbb"]
    BB15["Block 15\n0x6facc1\n0x6facca"]
    BB16["Block 16\n0x6fad02\n0x6fad02"]
    BB17["Block 17\n0x6fad3a\n0x6fad49"]
    BB18["Block 18\n0x6fad4b\n0x6fad4b"]
    BB19["Block 19\n0x6fad4e\n0x6fad53"]
    BB20["Block 20\n0x6fad55\n0x6fad74"]
    BB21["Block 21\n0x6fad76\n0x6fad82"]
    BB22["Block 22\n0x6fad98\n0x6fadbf"]
    BB23["Block 23\n0x6fadc2\n0x6fadc7"]
    BB24["Block 24\n0x6fadc9\n0x6fadce"]
    BB25["Block 25\n0x6fadd0\n0x6fadd7"]
    BB26["Block 26\n0x6faddd\n0x6fade9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fabf0 | 0x6fabfb | 0 | 2 |
| 1 | 0x6fabfd | 0x6fabfd | 1 | 1 |
| 2 | 0x6fac01 | 0x6fac05 | 2 | 2 |
| 3 | 0x6fac07 | 0x6fac0c | 1 | 2 |
| 4 | 0x6fac0e | 0x6fac1f | 1 | 0 |
| 5 | 0x6fac20 | 0x6fac24 | 2 | 2 |
| 6 | 0x6fac26 | 0x6fac2d | 1 | 2 |
| 7 | 0x6fac2f | 0x6fac33 | 1 | 2 |
| 8 | 0x6fac35 | 0x6fac7a | 2 | 2 |
| 9 | 0x6fac8d | 0x6fac91 | 2 | 2 |
| 10 | 0x6fac97 | 0x6fac9b | 1 | 2 |
| 11 | 0x6fac9d | 0x6faca4 | 1 | 2 |
| 12 | 0x6facab | 0x6facab | 1 | 1 |
| 13 | 0x6faca6 | 0x6faca9 | 1 | 1 |
| 14 | 0x6facb0 | 0x6facbb | 2 | 2 |
| 15 | 0x6facc1 | 0x6facca | 2 | 2 |
| 16 | 0x6fad02 | 0x6fad02 | 1 | 2 |
| 17 | 0x6fad3a | 0x6fad49 | 2 | 2 |
| 18 | 0x6fad4b | 0x6fad4b | 1 | 1 |
| 19 | 0x6fad4e | 0x6fad53 | 3 | 2 |
| 20 | 0x6fad55 | 0x6fad74 | 1 | 2 |
| 21 | 0x6fad76 | 0x6fad82 | 1 | 1 |
| 22 | 0x6fad98 | 0x6fadbf | 4 | 1 |
| 23 | 0x6fadc2 | 0x6fadc7 | 4 | 2 |
| 24 | 0x6fadc9 | 0x6fadce | 1 | 2 |
| 25 | 0x6fadd0 | 0x6fadd7 | 1 | 1 |
| 26 | 0x6faddd | 0x6fade9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar4` | local | 3 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fabf0["FUN_006fabf0"]
    FUN_006fadf0_caller["FUN_006fadf0"]
    FUN_006fadf0_caller --> FUN_006fabf0
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_006fabf0 -->|"call"| FUN_0056a490_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fabf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fabf0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fadf0` | `—` | `0x6fadf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056a490` | `—` | `0x56a490` | `0x6fac70` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fad3a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fadba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6faead` | FUN_006fadf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
