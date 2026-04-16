# Function: `FUN_005f87a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f87a0` |
| **Signature** | `undefined FUN_005f87a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5f87a0\n0x5f87b3"]
    BB1["Block 1\n0x5f87b9\n0x5f87c4"]
    BB2["Block 2\n0x5f87c6\n0x5f87d3"]
    BB3["Block 3\n0x5f87d9\n0x5f87de"]
    BB4["Block 4\n0x5f87e0\n0x5f87ed"]
    BB5["Block 5\n0x5f87f3\n0x5f8802"]
    BB6["Block 6\n0x5f8804\n0x5f8809"]
    BB7["Block 7\n0x5f880f\n0x5f8819"]
    BB8["Block 8\n0x5f881f\n0x5f8828"]
    BB9["Block 9\n0x5f882e\n0x5f8839"]
    BB10["Block 10\n0x5f883f\n0x5f884e"]
    BB11["Block 11\n0x5f8850\n0x5f8855"]
    BB12["Block 12\n0x5f8857\n0x5f886c"]
    BB13["Block 13\n0x5f886e\n0x5f8872"]
    BB14["Block 14\n0x5f8874\n0x5f8882"]
    BB15["Block 15\n0x5f8887\n0x5f888b"]
    BB16["Block 16\n0x5f888d\n0x5f8891"]
    BB17["Block 17\n0x5f8893\n0x5f889d"]
    BB18["Block 18\n0x5f889f\n0x5f88ab"]
    BB19["Block 19\n0x5f88b0\n0x5f88b4"]
    BB20["Block 20\n0x5f88b6\n0x5f88ba"]
    BB21["Block 21\n0x5f88bc\n0x5f88c6"]
    BB22["Block 22\n0x5f88c9\n0x5f88ca"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f87a0 | 0x5f87b3 | 0 | 2 |
| 1 | 0x5f87b9 | 0x5f87c4 | 1 | 2 |
| 2 | 0x5f87c6 | 0x5f87d3 | 1 | 2 |
| 3 | 0x5f87d9 | 0x5f87de | 2 | 2 |
| 4 | 0x5f87e0 | 0x5f87ed | 1 | 2 |
| 5 | 0x5f87f3 | 0x5f8802 | 2 | 2 |
| 6 | 0x5f8804 | 0x5f8809 | 1 | 2 |
| 7 | 0x5f880f | 0x5f8819 | 1 | 2 |
| 8 | 0x5f881f | 0x5f8828 | 1 | 2 |
| 9 | 0x5f882e | 0x5f8839 | 1 | 2 |
| 10 | 0x5f883f | 0x5f884e | 1 | 2 |
| 11 | 0x5f8850 | 0x5f8855 | 2 | 2 |
| 12 | 0x5f8857 | 0x5f886c | 1 | 2 |
| 13 | 0x5f886e | 0x5f8872 | 1 | 1 |
| 14 | 0x5f8874 | 0x5f8882 | 2 | 1 |
| 15 | 0x5f8887 | 0x5f888b | 2 | 2 |
| 16 | 0x5f888d | 0x5f8891 | 1 | 1 |
| 17 | 0x5f8893 | 0x5f889d | 2 | 2 |
| 18 | 0x5f889f | 0x5f88ab | 1 | 1 |
| 19 | 0x5f88b0 | 0x5f88b4 | 2 | 2 |
| 20 | 0x5f88b6 | 0x5f88ba | 1 | 1 |
| 21 | 0x5f88bc | 0x5f88c6 | 2 | 2 |
| 22 | 0x5f88c9 | 0x5f88ca | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 12 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f87a0["FUN_005f87a0"]
    FUN_005fc4a0_caller["FUN_005fc4a0"]
    FUN_005fc4a0_caller --> FUN_005f87a0
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_005f87a0 -->|"call"| FUN_0056e230_callee
    None_callee[""]
    FUN_005f87a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f87a0 --->|"indirect"| None_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005f87a0 -->|"call"| FUN_0056e210_callee
    None_callee[""]
    FUN_005f87a0 --->|"indirect"| None_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_005f87a0 -->|"call"| FUN_005f7e80_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005f87a0 -->|"call"| FUN_0056e210_callee
    None_callee[""]
    FUN_005f87a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f87a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f87a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f87a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc4a0` | `—` | `0x5fc4a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x5f87a5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f87cd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f87e7` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5f87f8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8814` | Yes | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x5f882f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5f8844` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f885b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8872` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f8891` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f88ba` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc4a7` | FUN_005fc4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
