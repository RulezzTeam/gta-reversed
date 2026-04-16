# Function: `FUN_00514d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x514d60` |
| **Signature** | `undefined FUN_00514d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x514d60\n0x514e64"]
    BB1["Block 1\n0x514fa0\n0x514fd1"]
    BB2["Block 2\n0x514fd8\n0x514fd8"]
    BB3["Block 3\n0x514fd3\n0x514fd6"]
    BB4["Block 4\n0x514fdb\n0x515018"]
    BB5["Block 5\n0x51501f\n0x51501f"]
    BB6["Block 6\n0x51501a\n0x51501d"]
    BB7["Block 7\n0x515022\n0x51505f"]
    BB8["Block 8\n0x515066\n0x515066"]
    BB9["Block 9\n0x515061\n0x515064"]
    BB10["Block 10\n0x515069\n0x5150a6"]
    BB11["Block 11\n0x5150ad\n0x5150ad"]
    BB12["Block 12\n0x5150a8\n0x5150ab"]
    BB13["Block 13\n0x5150b0\n0x5150d3"]
    BB14["Block 14\n0x514e6a\n0x514e9b"]
    BB15["Block 15\n0x514ea2\n0x514ea2"]
    BB16["Block 16\n0x514e9d\n0x514ea0"]
    BB17["Block 17\n0x514ea5\n0x514ee2"]
    BB18["Block 18\n0x514ee9\n0x514ee9"]
    BB19["Block 19\n0x514ee4\n0x514ee7"]
    BB20["Block 20\n0x514eec\n0x514f29"]
    BB21["Block 21\n0x514f30\n0x514f30"]
    BB22["Block 22\n0x514f2b\n0x514f2e"]
    BB23["Block 23\n0x514f33\n0x514f70"]
    BB24["Block 24\n0x514f77\n0x514f77"]
    BB25["Block 25\n0x514f72\n0x514f75"]
    BB26["Block 26\n0x514f7a\n0x514f9d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x514d60 | 0x514e64 | 0 | 2 |
| 1 | 0x514fa0 | 0x514fd1 | 1 | 2 |
| 2 | 0x514fd8 | 0x514fd8 | 1 | 1 |
| 3 | 0x514fd3 | 0x514fd6 | 1 | 1 |
| 4 | 0x514fdb | 0x515018 | 2 | 2 |
| 5 | 0x51501f | 0x51501f | 1 | 1 |
| 6 | 0x51501a | 0x51501d | 1 | 1 |
| 7 | 0x515022 | 0x51505f | 2 | 2 |
| 8 | 0x515066 | 0x515066 | 1 | 1 |
| 9 | 0x515061 | 0x515064 | 1 | 1 |
| 10 | 0x515069 | 0x5150a6 | 2 | 2 |
| 11 | 0x5150ad | 0x5150ad | 1 | 1 |
| 12 | 0x5150a8 | 0x5150ab | 1 | 1 |
| 13 | 0x5150b0 | 0x5150d3 | 2 | 0 |
| 14 | 0x514e6a | 0x514e9b | 1 | 2 |
| 15 | 0x514ea2 | 0x514ea2 | 1 | 1 |
| 16 | 0x514e9d | 0x514ea0 | 1 | 1 |
| 17 | 0x514ea5 | 0x514ee2 | 2 | 2 |
| 18 | 0x514ee9 | 0x514ee9 | 1 | 1 |
| 19 | 0x514ee4 | 0x514ee7 | 1 | 1 |
| 20 | 0x514eec | 0x514f29 | 2 | 2 |
| 21 | 0x514f30 | 0x514f30 | 1 | 1 |
| 22 | 0x514f2b | 0x514f2e | 1 | 1 |
| 23 | 0x514f33 | 0x514f70 | 2 | 2 |
| 24 | 0x514f77 | 0x514f77 | 1 | 1 |
| 25 | 0x514f72 | 0x514f75 | 1 | 1 |
| 26 | 0x514f7a | 0x514f9d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54eea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x54eea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00514d60["FUN_00514d60"]
    FUN_005150e0_caller["FUN_005150e0"]
    FUN_005150e0_caller --> FUN_00514d60
    None_callee[""]
    FUN_00514d60 -->|"call"| None_callee
    None_callee[""]
    FUN_00514d60 -->|"call"| None_callee
    thunk_FUN_00408375_callee["thunk_FUN_00408375"]
    FUN_00514d60 -->|"call"| thunk_FUN_00408375_callee
    thunk_FUN_00408375_callee["thunk_FUN_00408375"]
    FUN_00514d60 -->|"call"| thunk_FUN_00408375_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005150e0` | `—` | `0x5150e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x514d7d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x514d87` | No | No |  |
| `thunk_FUN_00408375` | `—` | `0x54eea0` | `0x514e7a` | No | Yes | FUN_00408375 |
| `thunk_FUN_00408375` | `—` | `0x54eea0` | `0x514fb0` | No | Yes | FUN_00408375 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51513b` | FUN_005150e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
