# Function: `FUN_007d0250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0250` |
| **Signature** | `undefined FUN_007d0250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0250\n0x7d025c"]
    BB1["Block 1\n0x7d025e\n0x7d0269"]
    BB2["Block 2\n0x7d026c\n0x7d0272"]
    BB3["Block 3\n0x7d0278\n0x7d027f"]
    BB4["Block 4\n0x7d0281\n0x7d0281"]
    BB5["Block 5\n0x7d0283\n0x7d028c"]
    BB6["Block 6\n0x7d029e\n0x7d029e"]
    BB7["Block 7\n0x7d02c0\n0x7d02c3"]
    BB8["Block 8\n0x7d02c5\n0x7d02d5"]
    BB9["Block 9\n0x7d02a0\n0x7d02be"]
    BB10["Block 10\n0x7d028e\n0x7d029c"]
    BB11["Block 11\n0x7d02d8\n0x7d02db"]
    BB12["Block 12\n0x7d02e2\n0x7d02eb"]
    BB13["Block 13\n0x7d02ed\n0x7d02f5"]
    BB14["Block 14\n0x7d02f7\n0x7d0305"]
    BB15["Block 15\n0x7d030c\n0x7d0319"]
    BB16["Block 16\n0x7d031b\n0x7d0320"]
    BB17["Block 17\n0x7d0322\n0x7d0325"]
    BB18["Block 18\n0x7d0327\n0x7d032b"]
    BB19["Block 19\n0x7d032d\n0x7d0330"]
    BB20["Block 20\n0x7d0332\n0x7d0335"]
    BB21["Block 21\n0x7d0337\n0x7d0346"]
    BB22["Block 22\n0x7d0349\n0x7d0360"]
    BB23["Block 23\n0x7d0362\n0x7d0378"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0250 | 0x7d025c | 0 | 2 |
| 1 | 0x7d025e | 0x7d0269 | 1 | 1 |
| 2 | 0x7d026c | 0x7d0272 | 2 | 2 |
| 3 | 0x7d0278 | 0x7d027f | 1 | 2 |
| 4 | 0x7d0281 | 0x7d0281 | 1 | 1 |
| 5 | 0x7d0283 | 0x7d028c | 2 | 2 |
| 6 | 0x7d029e | 0x7d029e | 1 | 2 |
| 7 | 0x7d02c0 | 0x7d02c3 | 1 | 2 |
| 8 | 0x7d02c5 | 0x7d02d5 | 1 | 1 |
| 9 | 0x7d02a0 | 0x7d02be | 1 | 1 |
| 10 | 0x7d028e | 0x7d029c | 1 | 1 |
| 11 | 0x7d02d8 | 0x7d02db | 2 | 1 |
| 12 | 0x7d02e2 | 0x7d02eb | 3 | 2 |
| 13 | 0x7d02ed | 0x7d02f5 | 2 | 2 |
| 14 | 0x7d02f7 | 0x7d0305 | 1 | 2 |
| 15 | 0x7d030c | 0x7d0319 | 2 | 2 |
| 16 | 0x7d031b | 0x7d0320 | 1 | 2 |
| 17 | 0x7d0322 | 0x7d0325 | 1 | 2 |
| 18 | 0x7d0327 | 0x7d032b | 1 | 2 |
| 19 | 0x7d032d | 0x7d0330 | 1 | 2 |
| 20 | 0x7d0332 | 0x7d0335 | 1 | 2 |
| 21 | 0x7d0337 | 0x7d0346 | 3 | 1 |
| 22 | 0x7d0349 | 0x7d0360 | 5 | 2 |
| 23 | 0x7d0362 | 0x7d0378 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7dcd90, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7dcc50, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7d3480, 8) |
| call_arg | callee: (ram, 0x7da940, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7db100, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d0250["FUN_007d0250"]
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007d0250
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d0250 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007d0250 -->|"call"| FUN_007d3510_callee
    FUN_007dcd90_callee["FUN_007dcd90"]
    FUN_007d0250 -->|"call"| FUN_007dcd90_callee
    FUN_007dcc50_callee["FUN_007dcc50"]
    FUN_007d0250 -->|"call"| FUN_007dcc50_callee
    FUN_007d3480_callee["FUN_007d3480"]
    FUN_007d0250 -->|"call"| FUN_007d3480_callee
    FUN_007da940_callee["FUN_007da940"]
    FUN_007d0250 -->|"call"| FUN_007da940_callee
    FUN_007db100_callee["FUN_007db100"]
    FUN_007d0250 -->|"call"| FUN_007db100_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf600` | `—` | `0x7cf600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d0264` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d0294` | No | No |  |
| `FUN_007dcd90` | `—` | `0x7dcd90` | `0x7d02ac` | No | No |  |
| `FUN_007dcc50` | `—` | `0x7dcc50` | `0x7d02d0` | No | No |  |
| `FUN_007d3480` | `—` | `0x7d3480` | `0x7d030e` | No | No |  |
| `FUN_007da940` | `—` | `0x7da940` | `0x7d0341` | No | No |  |
| `FUN_007db100` | `—` | `0x7db100` | `0x7d036c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf8cf` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
