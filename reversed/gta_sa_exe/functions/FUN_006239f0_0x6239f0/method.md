# Function: `FUN_006239f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6239f0` |
| **Signature** | `undefined FUN_006239f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6239f0\n0x6239fb"]
    BB1["Block 1\n0x6239fd\n0x623a00"]
    BB2["Block 2\n0x623a0d\n0x623a14"]
    BB3["Block 3\n0x623a16\n0x623a20"]
    BB4["Block 4\n0x623a22\n0x623a2c"]
    BB5["Block 5\n0x623a36\n0x623a3b"]
    BB6["Block 6\n0x623a3d\n0x623a40"]
    BB7["Block 7\n0x623a42\n0x623a42"]
    BB8["Block 8\n0x623a49\n0x623a58"]
    BB9["Block 9\n0x623a5f\n0x623a68"]
    BB10["Block 10\n0x623a6a\n0x623a87"]
    BB11["Block 11\n0x623a89\n0x623a97"]
    BB12["Block 12\n0x623a99\n0x623a9c"]
    BB13["Block 13\n0x623ab2\n0x623ac3"]
    BB14["Block 14\n0x623a9e\n0x623ab0"]
    BB15["Block 15\n0x623ac4\n0x623ac9"]
    BB16["Block 16\n0x623acc\n0x623acc"]
    BB17["Block 17\n0x623ad3\n0x623ad5"]
    BB18["Block 18\n0x623ad7\n0x623ae0"]
    BB19["Block 19\n0x623ae2\n0x623afb"]
    BB20["Block 20\n0x623b00\n0x623b09"]
    BB21["Block 21\n0x623a2e\n0x623a33"]
    BB22["Block 22\n0x623a02\n0x623a0a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB22
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6239f0 | 0x6239fb | 0 | 2 |
| 1 | 0x6239fd | 0x623a00 | 1 | 2 |
| 2 | 0x623a0d | 0x623a14 | 2 | 2 |
| 3 | 0x623a16 | 0x623a20 | 1 | 2 |
| 4 | 0x623a22 | 0x623a2c | 1 | 2 |
| 5 | 0x623a36 | 0x623a3b | 2 | 2 |
| 6 | 0x623a3d | 0x623a40 | 1 | 2 |
| 7 | 0x623a42 | 0x623a42 | 1 | 1 |
| 8 | 0x623a49 | 0x623a58 | 2 | 1 |
| 9 | 0x623a5f | 0x623a68 | 2 | 2 |
| 10 | 0x623a6a | 0x623a87 | 1 | 2 |
| 11 | 0x623a89 | 0x623a97 | 1 | 2 |
| 12 | 0x623a99 | 0x623a9c | 1 | 2 |
| 13 | 0x623ab2 | 0x623ac3 | 1 | 1 |
| 14 | 0x623a9e | 0x623ab0 | 1 | 1 |
| 15 | 0x623ac4 | 0x623ac9 | 2 | 1 |
| 16 | 0x623acc | 0x623acc | 3 | 1 |
| 17 | 0x623ad3 | 0x623ad5 | 2 | 2 |
| 18 | 0x623ad7 | 0x623ae0 | 1 | 2 |
| 19 | 0x623ae2 | 0x623afb | 1 | 1 |
| 20 | 0x623b00 | 0x623b09 | 3 | 0 |
| 21 | 0x623a2e | 0x623a33 | 2 | 0 |
| 22 | 0x623a02 | 0x623a0a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61c9b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006239f0["FUN_006239f0"]
    None_callee[""]
    FUN_006239f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006239f0 --->|"indirect"| None_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_006239f0 -->|"call"| FUN_004cebc0_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_006239f0 -->|"call"| FUN_004cebc0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006239f0 -->|"call"| FUN_004d4610_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006239f0 -->|"call"| FUN_005df8f0_callee
    FUN_0061c9b0_callee["FUN_0061c9b0"]
    FUN_006239f0 -->|"call"| FUN_0061c9b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x623a1a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x623a26` | Yes | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x623a53` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x623a71` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x623ac4` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x623ad9` | No | No |  |
| `FUN_0061c9b0` | `—` | `0x61c9b0` | `0x623afb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d69c` | — | — | DATA | No | Yes |
