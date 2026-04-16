# Function: `FUN_00791f82`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791f82` |
| **Signature** | `undefined FUN_00791f82(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x791f82\n0x791f8a"]
    BB1["Block 1\n0x791f8d\n0x791f9f"]
    BB2["Block 2\n0x791fa1\n0x791fa5"]
    BB3["Block 3\n0x791fa9\n0x791fad"]
    BB4["Block 4\n0x791fb0\n0x791fb9"]
    BB5["Block 5\n0x791fbf\n0x791fc8"]
    BB6["Block 6\n0x791fce\n0x791fd7"]
    BB7["Block 7\n0x791fdd\n0x791fe6"]
    BB8["Block 8\n0x791fec\n0x791ff5"]
    BB9["Block 9\n0x791ff7\n0x792000"]
    BB10["Block 10\n0x792002\n0x79200b"]
    BB11["Block 11\n0x79200d\n0x792016"]
    BB12["Block 12\n0x792018\n0x792023"]
    BB13["Block 13\n0x792025\n0x79202e"]
    BB14["Block 14\n0x792030\n0x792034"]
    BB15["Block 15\n0x792036\n0x79203f"]
    BB16["Block 16\n0x792041\n0x79204a"]
    BB17["Block 17\n0x79204c\n0x792055"]
    BB18["Block 18\n0x792057\n0x792060"]
    BB19["Block 19\n0x792062\n0x79206b"]
    BB20["Block 20\n0x79206d\n0x79206d"]
    BB21["Block 21\n0x79206f\n0x792070"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791f82 | 0x791f8a | 0 | 2 |
| 1 | 0x791f8d | 0x791f9f | 2 | 2 |
| 2 | 0x791fa1 | 0x791fa5 | 1 | 1 |
| 3 | 0x791fa9 | 0x791fad | 2 | 2 |
| 4 | 0x791fb0 | 0x791fb9 | 2 | 2 |
| 5 | 0x791fbf | 0x791fc8 | 1 | 2 |
| 6 | 0x791fce | 0x791fd7 | 1 | 2 |
| 7 | 0x791fdd | 0x791fe6 | 1 | 2 |
| 8 | 0x791fec | 0x791ff5 | 1 | 2 |
| 9 | 0x791ff7 | 0x792000 | 1 | 2 |
| 10 | 0x792002 | 0x79200b | 1 | 2 |
| 11 | 0x79200d | 0x792016 | 1 | 2 |
| 12 | 0x792018 | 0x792023 | 1 | 2 |
| 13 | 0x792025 | 0x79202e | 1 | 2 |
| 14 | 0x792030 | 0x792034 | 1 | 2 |
| 15 | 0x792036 | 0x79203f | 1 | 2 |
| 16 | 0x792041 | 0x79204a | 3 | 2 |
| 17 | 0x79204c | 0x792055 | 1 | 2 |
| 18 | 0x792057 | 0x792060 | 1 | 2 |
| 19 | 0x792062 | 0x79206b | 1 | 2 |
| 20 | 0x79206d | 0x79206d | 1 | 1 |
| 21 | 0x79206f | 0x792070 | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 16 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785f11, 8) |
| call_arg | callee: (ram, 0x78cb70, 8) |
| call_arg | callee: (ram, 0x787995, 8) |
| call_arg | callee: (ram, 0x78d3f8, 8) |
| call_arg | callee: (ram, 0x785f11, 8) |
| call_arg | callee: (ram, 0x78d961, 8) |
| call_arg | callee: (ram, 0x78ed33, 8) |
| call_arg | callee: (ram, 0x79142a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x78fa8a, 8) |
| call_arg | callee: (ram, 0x791936, 8) |
| call_arg | callee: (ram, 0x785f11, 8) |
| call_arg | callee: (ram, 0x78cb70, 8) |
| call_arg | callee: (ram, 0x791bfb, 8) |
| call_arg | callee: (ram, 0x78fc58, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00791f82["FUN_00791f82"]
    FUN_00785f11_callee["FUN_00785f11"]
    FUN_00791f82 -->|"call"| FUN_00785f11_callee
    FUN_0078cb70_callee["FUN_0078cb70"]
    FUN_00791f82 -->|"call"| FUN_0078cb70_callee
    FUN_00787995_callee["FUN_00787995"]
    FUN_00791f82 -->|"call"| FUN_00787995_callee
    FUN_0078d3f8_callee["FUN_0078d3f8"]
    FUN_00791f82 -->|"call"| FUN_0078d3f8_callee
    FUN_00785f11_callee["FUN_00785f11"]
    FUN_00791f82 -->|"call"| FUN_00785f11_callee
    FUN_0078d961_callee["FUN_0078d961"]
    FUN_00791f82 -->|"call"| FUN_0078d961_callee
    FUN_0078ed33_callee["FUN_0078ed33"]
    FUN_00791f82 -->|"call"| FUN_0078ed33_callee
    FUN_0079142a_callee["FUN_0079142a"]
    FUN_00791f82 -->|"call"| FUN_0079142a_callee
    FUN_0078fa8a_callee["FUN_0078fa8a"]
    FUN_00791f82 -->|"call"| FUN_0078fa8a_callee
    FUN_00791936_callee["FUN_00791936"]
    FUN_00791f82 -->|"call"| FUN_00791936_callee
    FUN_00785f11_callee["FUN_00785f11"]
    FUN_00791f82 -->|"call"| FUN_00785f11_callee
    FUN_0078cb70_callee["FUN_0078cb70"]
    FUN_00791f82 -->|"call"| FUN_0078cb70_callee
    FUN_00791bfb_callee["FUN_00791bfb"]
    FUN_00791f82 -->|"call"| FUN_00791bfb_callee
    FUN_0078fc58_callee["FUN_0078fc58"]
    FUN_00791f82 -->|"call"| FUN_0078fc58_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785f11` | `—` | `0x785f11` | `0x791fb2` | No | No |  |
| `FUN_0078cb70` | `—` | `0x78cb70` | `0x791fc1` | No | No |  |
| `FUN_00787995` | `—` | `0x787995` | `0x791fd0` | No | No |  |
| `FUN_0078d3f8` | `—` | `0x78d3f8` | `0x791fdf` | No | No |  |
| `FUN_00785f11` | `—` | `0x785f11` | `0x791fee` | No | No |  |
| `FUN_0078d961` | `—` | `0x78d961` | `0x791ff9` | No | No |  |
| `FUN_0078ed33` | `—` | `0x78ed33` | `0x792004` | No | No |  |
| `FUN_0079142a` | `—` | `0x79142a` | `0x79200f` | No | No |  |
| `FUN_0078fa8a` | `—` | `0x78fa8a` | `0x792027` | No | No |  |
| `FUN_00791936` | `—` | `0x791936` | `0x792038` | No | No |  |
| `FUN_00785f11` | `—` | `0x785f11` | `0x792043` | No | No |  |
| `FUN_0078cb70` | `—` | `0x78cb70` | `0x79204e` | No | No |  |
| `FUN_00791bfb` | `—` | `0x791bfb` | `0x792059` | No | No |  |
| `FUN_0078fc58` | `—` | `0x78fc58` | `0x792064` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b11c` | — | — | DATA | No | Yes |
| `0x88079c` | — | — | DATA | No | Yes |
| `0x881694` | — | — | DATA | No | Yes |
| `0x881a0c` | — | — | DATA | No | Yes |
| `0x881b1c` | — | — | DATA | No | Yes |
| `0x882234` | — | — | DATA | No | Yes |
