# Function: `FUN_006718d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6718d0` |
| **Signature** | `undefined FUN_006718d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6718d0\n0x6718dc"]
    BB1["Block 1\n0x6718de\n0x6718e0"]
    BB2["Block 2\n0x6718e2\n0x6718e7"]
    BB3["Block 3\n0x6718e9\n0x6718f1"]
    BB4["Block 4\n0x6718f5\n0x67190b"]
    BB5["Block 5\n0x67190d\n0x67191a"]
    BB6["Block 6\n0x67191c\n0x671953"]
    BB7["Block 7\n0x671956\n0x671963"]
    BB8["Block 8\n0x671965\n0x671975"]
    BB9["Block 9\n0x671977\n0x671986"]
    BB10["Block 10\n0x671989\n0x671993"]
    BB11["Block 11\n0x671996\n0x67199f"]
    BB12["Block 12\n0x671a32\n0x671a3d"]
    BB13["Block 13\n0x671a3f\n0x671a6a"]
    BB14["Block 14\n0x671a6d\n0x671a8a"]
    BB15["Block 15\n0x6719a5\n0x6719b2"]
    BB16["Block 16\n0x6719ee\n0x6719f3"]
    BB17["Block 17\n0x671aa7\n0x671aac"]
    BB18["Block 18\n0x6719b4\n0x6719b4"]
    BB19["Block 19\n0x6719b6\n0x6719bb"]
    BB20["Block 20\n0x6719cc\n0x6719e2"]
    BB21["Block 21\n0x6719bd\n0x6719c2"]
    BB22["Block 22\n0x6719c4\n0x6719c9"]
    BB23["Block 23\n0x6719f9\n0x671a09"]
    BB24["Block 24\n0x671a0b\n0x671a0f"]
    BB25["Block 25\n0x6719e5\n0x6719ec"]
    BB26["Block 26\n0x671a12\n0x671a30"]
    BB27["Block 27\n0x671a8d\n0x671a91"]
    BB28["Block 28\n0x671a93\n0x671a97"]
    BB29["Block 29\n0x671a9c\n0x671aac"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6718d0 | 0x6718dc | 0 | 2 |
| 1 | 0x6718de | 0x6718e0 | 1 | 2 |
| 2 | 0x6718e2 | 0x6718e7 | 1 | 2 |
| 3 | 0x6718e9 | 0x6718f1 | 1 | 1 |
| 4 | 0x6718f5 | 0x67190b | 2 | 2 |
| 5 | 0x67190d | 0x67191a | 1 | 2 |
| 6 | 0x67191c | 0x671953 | 1 | 0 |
| 7 | 0x671956 | 0x671963 | 4 | 2 |
| 8 | 0x671965 | 0x671975 | 1 | 2 |
| 9 | 0x671977 | 0x671986 | 1 | 0 |
| 10 | 0x671989 | 0x671993 | 1 | 0 |
| 11 | 0x671996 | 0x67199f | 1 | 2 |
| 12 | 0x671a32 | 0x671a3d | 1 | 2 |
| 13 | 0x671a3f | 0x671a6a | 1 | 0 |
| 14 | 0x671a6d | 0x671a8a | 1 | 1 |
| 15 | 0x6719a5 | 0x6719b2 | 1 | 2 |
| 16 | 0x6719ee | 0x6719f3 | 1 | 2 |
| 17 | 0x671aa7 | 0x671aac | 1 | 0 |
| 18 | 0x6719b4 | 0x6719b4 | 1 | 2 |
| 19 | 0x6719b6 | 0x6719bb | 1 | 2 |
| 20 | 0x6719cc | 0x6719e2 | 1 | 0 |
| 21 | 0x6719bd | 0x6719c2 | 1 | 2 |
| 22 | 0x6719c4 | 0x6719c9 | 1 | 0 |
| 23 | 0x6719f9 | 0x671a09 | 2 | 2 |
| 24 | 0x671a0b | 0x671a0f | 1 | 1 |
| 25 | 0x6719e5 | 0x6719ec | 1 | 1 |
| 26 | 0x671a12 | 0x671a30 | 3 | 1 |
| 27 | 0x671a8d | 0x671a91 | 2 | 2 |
| 28 | 0x671a93 | 0x671a97 | 1 | 1 |
| 29 | 0x671a9c | 0x671aac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 10 |
| `uVar4` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x669690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x669650, 8) |
| call_arg | callee: (ram, 0x671750, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x669650, 8) |
| call_arg | callee: (ram, 0x66ebe0, 8) |
| call_arg | callee: (ram, 0x669690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006718d0["FUN_006718d0"]
    None_callee[""]
    FUN_006718d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006718d0 --->|"indirect"| None_callee
    FUN_00669690_callee["FUN_00669690"]
    FUN_006718d0 -->|"call"| FUN_00669690_callee
    None_callee[""]
    FUN_006718d0 --->|"indirect"| None_callee
    FUN_00669690_callee["FUN_00669690"]
    FUN_006718d0 -->|"call"| FUN_00669690_callee
    None_callee[""]
    FUN_006718d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006718d0 --->|"indirect"| None_callee
    FUN_00669690_callee["FUN_00669690"]
    FUN_006718d0 -->|"call"| FUN_00669690_callee
    FUN_00669650_callee["FUN_00669650"]
    FUN_006718d0 -->|"call"| FUN_00669650_callee
    FUN_00671750_callee["FUN_00671750"]
    FUN_006718d0 -->|"call"| FUN_00671750_callee
    None_callee[""]
    FUN_006718d0 --->|"indirect"| None_callee
    FUN_00669650_callee["FUN_00669650"]
    FUN_006718d0 -->|"call"| FUN_00669650_callee
    FUN_0066ebe0_callee["FUN_0066ebe0"]
    FUN_006718d0 -->|"call"| FUN_0066ebe0_callee
    FUN_00669690_callee["FUN_00669690"]
    FUN_006718d0 -->|"call"| FUN_00669690_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671912` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67193e` | Yes | No |  |
| `FUN_00669690` | `—` | `0x669690` | `0x671949` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67195b` | Yes | No |  |
| `FUN_00669690` | `—` | `0x669690` | `0x67197c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67198b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6719aa` | Yes | No |  |
| `FUN_00669690` | `—` | `0x669690` | `0x6719d8` | No | No |  |
| `FUN_00669650` | `—` | `0x669650` | `0x671a25` | No | No |  |
| `FUN_00671750` | `—` | `0x671750` | `0x671a58` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671a62` | Yes | No |  |
| `FUN_00669650` | `—` | `0x669650` | `0x671a82` | No | No |  |
| `FUN_0066ebe0` | `—` | `0x66ebe0` | `0x671a97` | No | No |  |
| `FUN_00669690` | `—` | `0x669690` | `0x671aa0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8700c8` | — | — | DATA | No | Yes |
