# Function: `FUN_00660d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660d80` |
| **Signature** | `undefined FUN_00660d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x660d80\n0x660d8b"]
    BB1["Block 1\n0x660dd1\n0x660dd8"]
    BB2["Block 2\n0x660dda\n0x660dea"]
    BB3["Block 3\n0x660d8d\n0x660d94"]
    BB4["Block 4\n0x660d96\n0x660db1"]
    BB5["Block 5\n0x660dc2\n0x660dcf"]
    BB6["Block 6\n0x660db3\n0x660dc0"]
    BB7["Block 7\n0x660df1\n0x660df6"]
    BB8["Block 8\n0x660df8\n0x660e05"]
    BB9["Block 9\n0x660e07\n0x660e07"]
    BB10["Block 10\n0x660e0a\n0x660e0f"]
    BB11["Block 11\n0x660e16\n0x660e16"]
    BB12["Block 12\n0x660e11\n0x660e14"]
    BB13["Block 13\n0x660e19\n0x660e55"]
    BB14["Block 14\n0x660e56\n0x660e5d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660d80 | 0x660d8b | 0 | 2 |
| 1 | 0x660dd1 | 0x660dd8 | 1 | 2 |
| 2 | 0x660dda | 0x660dea | 1 | 1 |
| 3 | 0x660d8d | 0x660d94 | 1 | 2 |
| 4 | 0x660d96 | 0x660db1 | 1 | 2 |
| 5 | 0x660dc2 | 0x660dcf | 1 | 1 |
| 6 | 0x660db3 | 0x660dc0 | 1 | 1 |
| 7 | 0x660df1 | 0x660df6 | 5 | 2 |
| 8 | 0x660df8 | 0x660e05 | 1 | 2 |
| 9 | 0x660e07 | 0x660e07 | 1 | 1 |
| 10 | 0x660e0a | 0x660e0f | 2 | 2 |
| 11 | 0x660e16 | 0x660e16 | 1 | 1 |
| 12 | 0x660e11 | 0x660e14 | 1 | 1 |
| 13 | 0x660e19 | 0x660e55 | 2 | 1 |
| 14 | 0x660e56 | 0x660e5d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fVar6` | local | 2 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65e7f0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65e7f0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00660d80["FUN_00660d80"]
    thunk_FUN_0040142c_callee["thunk_FUN_0040142c"]
    FUN_00660d80 -->|"call"| thunk_FUN_0040142c_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00660d80 -->|"call"| FUN_004d3990_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00660d80 -->|"call"| FUN_004087e0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_00660d80 -->|"call"| FUN_004d3fb0_callee
    thunk_FUN_0040142c_callee["thunk_FUN_0040142c"]
    FUN_00660d80 -->|"call"| thunk_FUN_0040142c_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00660d80 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00660d80 -->|"call"| FUN_004d3fd0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00660d80 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00660d80 -->|"call"| FUN_0053cb50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040142c` | `—` | `0x65e7f0` | `0x660d8d` | No | Yes | FUN_0040142c |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x660d9b` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x660dbb` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x660dc3` | No | No |  |
| `thunk_FUN_0040142c` | `—` | `0x65e7f0` | `0x660dd1` | No | Yes | FUN_0040142c |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x660ddf` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x660de5` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x660e39` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x660e47` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fab4` | — | — | DATA | No | Yes |
