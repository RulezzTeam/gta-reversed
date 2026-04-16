# Function: `FUN_0065b1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b1e0` |
| **Signature** | `undefined FUN_0065b1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x65b1e0\n0x65b1f5"]
    BB1["Block 1\n0x65b1fb\n0x65b203"]
    BB2["Block 2\n0x65b2dc\n0x65b2e4"]
    BB3["Block 3\n0x65b209\n0x65b215"]
    BB4["Block 4\n0x65b291\n0x65b29e"]
    BB5["Block 5\n0x65b2a0\n0x65b2a5"]
    BB6["Block 6\n0x65b2a7\n0x65b2af"]
    BB7["Block 7\n0x65b2b6\n0x65b2b6"]
    BB8["Block 8\n0x65b2b1\n0x65b2b4"]
    BB9["Block 9\n0x65b2b9\n0x65b2ca"]
    BB10["Block 10\n0x65b2cc\n0x65b2d9"]
    BB11["Block 11\n0x65b217\n0x65b21c"]
    BB12["Block 12\n0x65b222\n0x65b228"]
    BB13["Block 13\n0x65b22e\n0x65b236"]
    BB14["Block 14\n0x65b23d\n0x65b23d"]
    BB15["Block 15\n0x65b238\n0x65b23b"]
    BB16["Block 16\n0x65b240\n0x65b251"]
    BB17["Block 17\n0x65b268\n0x65b26b"]
    BB18["Block 18\n0x65b2e6\n0x65b2eb"]
    BB19["Block 19\n0x65b26d\n0x65b28e"]
    BB20["Block 20\n0x65b253\n0x65b265"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b1e0 | 0x65b1f5 | 0 | 2 |
| 1 | 0x65b1fb | 0x65b203 | 1 | 2 |
| 2 | 0x65b2dc | 0x65b2e4 | 2 | 1 |
| 3 | 0x65b209 | 0x65b215 | 1 | 2 |
| 4 | 0x65b291 | 0x65b29e | 1 | 2 |
| 5 | 0x65b2a0 | 0x65b2a5 | 1 | 2 |
| 6 | 0x65b2a7 | 0x65b2af | 1 | 2 |
| 7 | 0x65b2b6 | 0x65b2b6 | 1 | 1 |
| 8 | 0x65b2b1 | 0x65b2b4 | 1 | 1 |
| 9 | 0x65b2b9 | 0x65b2ca | 2 | 2 |
| 10 | 0x65b2cc | 0x65b2d9 | 1 | 0 |
| 11 | 0x65b217 | 0x65b21c | 1 | 2 |
| 12 | 0x65b222 | 0x65b228 | 1 | 2 |
| 13 | 0x65b22e | 0x65b236 | 1 | 2 |
| 14 | 0x65b23d | 0x65b23d | 1 | 1 |
| 15 | 0x65b238 | 0x65b23b | 1 | 1 |
| 16 | 0x65b240 | 0x65b251 | 2 | 2 |
| 17 | 0x65b268 | 0x65b26b | 1 | 2 |
| 18 | 0x65b2e6 | 0x65b2eb | 7 | 0 |
| 19 | 0x65b26d | 0x65b28e | 1 | 0 |
| 20 | 0x65b253 | 0x65b265 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x538f40, 8) |
| call_arg | callee: (ram, 0x65a240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x538f40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065b1e0["FUN_0065b1e0"]
    None_callee[""]
    FUN_0065b1e0 --->|"indirect"| None_callee
    FUN_00538f40_callee["FUN_00538f40"]
    FUN_0065b1e0 -->|"call"| FUN_00538f40_callee
    FUN_0065a240_callee["FUN_0065a240"]
    FUN_0065b1e0 -->|"call"| FUN_0065a240_callee
    None_callee[""]
    FUN_0065b1e0 --->|"indirect"| None_callee
    FUN_00538f40_callee["FUN_00538f40"]
    FUN_0065b1e0 -->|"call"| FUN_00538f40_callee
    None_callee[""]
    FUN_0065b1e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065b1e0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65b20d` | Yes | No |  |
| `FUN_00538f40` | `—` | `0x538f40` | `0x65b24a` | No | No |  |
| `FUN_0065a240` | `—` | `0x65a240` | `0x65b25b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65b296` | Yes | No |  |
| `FUN_00538f40` | `—` | `0x538f40` | `0x65b2c3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65b2d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65b2e1` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f598` | — | — | DATA | No | Yes |
