# Function: `FUN_005c6850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6850` |
| **Signature** | `undefined FUN_005c6850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6850\n0x5c6862"]
    BB1["Block 1\n0x5c6933\n0x5c6945"]
    BB2["Block 2\n0x5c6947\n0x5c6964"]
    BB3["Block 3\n0x5c6967\n0x5c69b4"]
    BB4["Block 4\n0x5c6868\n0x5c6869"]
    BB5["Block 5\n0x5c6884\n0x5c6896"]
    BB6["Block 6\n0x5c6898\n0x5c68a0"]
    BB7["Block 7\n0x5c68a2\n0x5c68aa"]
    BB8["Block 8\n0x5c6911\n0x5c692e"]
    BB9["Block 9\n0x5c68ac\n0x5c68b7"]
    BB10["Block 10\n0x5c686b\n0x5c686c"]
    BB11["Block 11\n0x5c68ba\n0x5c68c2"]
    BB12["Block 12\n0x5c68c4\n0x5c68c9"]
    BB13["Block 13\n0x5c68ce\n0x5c68ec"]
    BB14["Block 14\n0x5c68ee\n0x5c68f8"]
    BB15["Block 15\n0x5c68fb\n0x5c690c"]
    BB16["Block 16\n0x5c686e\n0x5c687f"]
    BB17["Block 17\n0x5c69b7\n0x5c69cb"]
    BB18["Block 18\n0x5c69cd\n0x5c69d6"]
    BB19["Block 19\n0x5c69d9\n0x5c69db"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6850 | 0x5c6862 | 0 | 2 |
| 1 | 0x5c6933 | 0x5c6945 | 1 | 2 |
| 2 | 0x5c6947 | 0x5c6964 | 1 | 1 |
| 3 | 0x5c6967 | 0x5c69b4 | 2 | 1 |
| 4 | 0x5c6868 | 0x5c6869 | 1 | 2 |
| 5 | 0x5c6884 | 0x5c6896 | 1 | 2 |
| 6 | 0x5c6898 | 0x5c68a0 | 1 | 2 |
| 7 | 0x5c68a2 | 0x5c68aa | 1 | 2 |
| 8 | 0x5c6911 | 0x5c692e | 3 | 1 |
| 9 | 0x5c68ac | 0x5c68b7 | 1 | 1 |
| 10 | 0x5c686b | 0x5c686c | 1 | 2 |
| 11 | 0x5c68ba | 0x5c68c2 | 2 | 2 |
| 12 | 0x5c68c4 | 0x5c68c9 | 1 | 1 |
| 13 | 0x5c68ce | 0x5c68ec | 2 | 2 |
| 14 | 0x5c68ee | 0x5c68f8 | 1 | 1 |
| 15 | 0x5c68fb | 0x5c690c | 2 | 1 |
| 16 | 0x5c686e | 0x5c687f | 1 | 1 |
| 17 | 0x5c69b7 | 0x5c69cb | 4 | 2 |
| 18 | 0x5c69cd | 0x5c69d6 | 1 | 1 |
| 19 | 0x5c69d9 | 0x5c69db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c6600, 8) |
| call_arg | callee: (ram, 0x5c6680, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5c6600, 8) |
| call_arg | callee: (ram, 0x5c6680, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5c6600, 8) |
| call_arg | callee: (ram, 0x5c6680, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100001b9, 4) |
| global_write | addr: (unique, 0x1000020d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6850["FUN_005c6850"]
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    FUN_005c6600_callee["FUN_005c6600"]
    FUN_005c6850 -->|"call"| FUN_005c6600_callee
    FUN_005c6680_callee["FUN_005c6680"]
    FUN_005c6850 -->|"call"| FUN_005c6680_callee
    FUN_005c6600_callee["FUN_005c6600"]
    FUN_005c6850 -->|"call"| FUN_005c6600_callee
    FUN_005c6680_callee["FUN_005c6680"]
    FUN_005c6850 -->|"call"| FUN_005c6680_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    FUN_005c6600_callee["FUN_005c6600"]
    FUN_005c6850 -->|"call"| FUN_005c6600_callee
    FUN_005c6680_callee["FUN_005c6680"]
    FUN_005c6850 -->|"call"| FUN_005c6680_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6850 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c687a` | Yes | No |  |
| `FUN_005c6600` | `—` | `0x5c6600` | `0x5c6884` | No | No |  |
| `FUN_005c6680` | `—` | `0x5c6680` | `0x5c6889` | No | No |  |
| `FUN_005c6600` | `—` | `0x5c6600` | `0x5c68c4` | No | No |  |
| `FUN_005c6680` | `—` | `0x5c6680` | `0x5c68c9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c68d7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c68e2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c68f5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6902` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c691a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6925` | Yes | No |  |
| `FUN_005c6600` | `—` | `0x5c6600` | `0x5c6933` | No | No |  |
| `FUN_005c6680` | `—` | `0x5c6680` | `0x5c6938` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c694e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6957` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6962` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c696e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6980` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6999` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c69a4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c6aae` | FUN_005c6a90 | — | DATA | No | Yes |
