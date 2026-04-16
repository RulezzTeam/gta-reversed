# Function: `FUN_00765ea1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765ea1` |
| **Signature** | `undefined FUN_00765ea1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x765ea1\n0x765ead"]
    BB1["Block 1\n0x765eaf\n0x765eaf"]
    BB2["Block 2\n0x765eb2\n0x765ec3"]
    BB3["Block 3\n0x765ec9\n0x765ece"]
    BB4["Block 4\n0x765ed0\n0x765ed2"]
    BB5["Block 5\n0x765edb\n0x765ef4"]
    BB6["Block 6\n0x765f4f\n0x765f53"]
    BB7["Block 7\n0x765ef6\n0x765efb"]
    BB8["Block 8\n0x765efd\n0x765f01"]
    BB9["Block 9\n0x765f03\n0x765f15"]
    BB10["Block 10\n0x765f17\n0x765f1d"]
    BB11["Block 11\n0x765f1f\n0x765f24"]
    BB12["Block 12\n0x765f26\n0x765f2b"]
    BB13["Block 13\n0x765f2d\n0x765f30"]
    BB14["Block 14\n0x765f32\n0x765f3d"]
    BB15["Block 15\n0x765f3e\n0x765f45"]
    BB16["Block 16\n0x765f47\n0x765f49"]
    BB17["Block 17\n0x765f4b\n0x765f4b"]
    BB18["Block 18\n0x765f4d\n0x765f4d"]
    BB19["Block 19\n0x765ed4\n0x765ed9"]
    BB20["Block 20\n0x765f4f\n0x765f53"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765ea1 | 0x765ead | 0 | 2 |
| 1 | 0x765eaf | 0x765eaf | 1 | 1 |
| 2 | 0x765eb2 | 0x765ec3 | 2 | 2 |
| 3 | 0x765ec9 | 0x765ece | 1 | 2 |
| 4 | 0x765ed0 | 0x765ed2 | 1 | 2 |
| 5 | 0x765edb | 0x765ef4 | 1 | 2 |
| 6 | 0x765f4f | 0x765f53 | 1 | 0 |
| 7 | 0x765ef6 | 0x765efb | 1 | 2 |
| 8 | 0x765efd | 0x765f01 | 1 | 2 |
| 9 | 0x765f03 | 0x765f15 | 1 | 2 |
| 10 | 0x765f17 | 0x765f1d | 1 | 2 |
| 11 | 0x765f1f | 0x765f24 | 2 | 2 |
| 12 | 0x765f26 | 0x765f2b | 1 | 2 |
| 13 | 0x765f2d | 0x765f30 | 1 | 2 |
| 14 | 0x765f32 | 0x765f3d | 1 | 1 |
| 15 | 0x765f3e | 0x765f45 | 2 | 2 |
| 16 | 0x765f47 | 0x765f49 | 2 | 2 |
| 17 | 0x765f4b | 0x765f4b | 1 | 1 |
| 18 | 0x765f4d | 0x765f4d | 5 | 1 |
| 19 | 0x765ed4 | 0x765ed9 | 5 | 1 |
| 20 | 0x765f4f | 0x765f53 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 2 |
| `iVar2` | local | 9 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `piVar4` | local | 6 |
| `puVar3` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x7656e0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00765ea1["FUN_00765ea1"]
    FUN_007656e0_callee["FUN_007656e0"]
    FUN_00765ea1 -->|"call"| FUN_007656e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007656e0` | `—` | `0x7656e0` | `0x765eed` | No | No |  |
