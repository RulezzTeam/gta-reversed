# Function: `FUN_006381a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6381a0` |
| **Signature** | `undefined FUN_006381a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6381a0\n0x6381a8"]
    BB1["Block 1\n0x6381b0\n0x6381b5"]
    BB2["Block 2\n0x6381b7\n0x6381bf"]
    BB3["Block 3\n0x6381d3\n0x6381e4"]
    BB4["Block 4\n0x6381c1\n0x6381d1"]
    BB5["Block 5\n0x6381e7\n0x6381ec"]
    BB6["Block 6\n0x6381ee\n0x6381f7"]
    BB7["Block 7\n0x6381f9\n0x638201"]
    BB8["Block 8\n0x638215\n0x638226"]
    BB9["Block 9\n0x638203\n0x638213"]
    BB10["Block 10\n0x638229\n0x638233"]
    BB11["Block 11\n0x638235\n0x63823c"]
    BB12["Block 12\n0x638246\n0x63824d"]
    BB13["Block 13\n0x63824f\n0x638254"]
    BB14["Block 14\n0x638256\n0x638269"]
    BB15["Block 15\n0x63826c\n0x638279"]
    BB16["Block 16\n0x63827b\n0x638285"]
    BB17["Block 17\n0x638288\n0x63828d"]
    BB18["Block 18\n0x6381aa\n0x6381ad"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6381a0 | 0x6381a8 | 0 | 2 |
| 1 | 0x6381b0 | 0x6381b5 | 1 | 2 |
| 2 | 0x6381b7 | 0x6381bf | 1 | 2 |
| 3 | 0x6381d3 | 0x6381e4 | 1 | 1 |
| 4 | 0x6381c1 | 0x6381d1 | 1 | 1 |
| 5 | 0x6381e7 | 0x6381ec | 3 | 2 |
| 6 | 0x6381ee | 0x6381f7 | 1 | 2 |
| 7 | 0x6381f9 | 0x638201 | 1 | 2 |
| 8 | 0x638215 | 0x638226 | 1 | 1 |
| 9 | 0x638203 | 0x638213 | 1 | 1 |
| 10 | 0x638229 | 0x638233 | 4 | 2 |
| 11 | 0x638235 | 0x63823c | 1 | 1 |
| 12 | 0x638246 | 0x63824d | 2 | 2 |
| 13 | 0x63824f | 0x638254 | 1 | 2 |
| 14 | 0x638256 | 0x638269 | 1 | 1 |
| 15 | 0x63826c | 0x638279 | 2 | 2 |
| 16 | 0x63827b | 0x638285 | 1 | 1 |
| 17 | 0x638288 | 0x63828d | 3 | 0 |
| 18 | 0x6381aa | 0x6381ad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x632190, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x632140, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006381a0["FUN_006381a0"]
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_006381a0 -->|"call"| FUN_004d3fb0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006381a0 -->|"call"| FUN_004087e0_callee
    thunk_FUN_00402274_callee["thunk_FUN_00402274"]
    FUN_006381a0 -->|"call"| thunk_FUN_00402274_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_006381a0 -->|"call"| FUN_004d3fb0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006381a0 -->|"call"| FUN_004087e0_callee
    FUN_00632140_callee["FUN_00632140"]
    FUN_006381a0 -->|"call"| FUN_00632140_callee
    None_callee[""]
    FUN_006381a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006381a0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x6381c5` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6381df` | No | No |  |
| `thunk_FUN_00402274` | `—` | `0x632190` | `0x6381f0` | No | Yes | FUN_00402274 |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x638207` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x638221` | No | No |  |
| `FUN_00632140` | `—` | `0x632140` | `0x638246` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x638271` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x638285` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e0d4` | — | — | DATA | No | Yes |
