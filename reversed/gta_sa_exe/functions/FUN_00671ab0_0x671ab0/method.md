# Function: `FUN_00671ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671ab0` |
| **Signature** | `undefined FUN_00671ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x671ab0\n0x671ab7"]
    BB1["Block 1\n0x671ab9\n0x671ac6"]
    BB2["Block 2\n0x671ac8\n0x671ad5"]
    BB3["Block 3\n0x671ad8\n0x671ade"]
    BB4["Block 4\n0x671ae0\n0x671ae5"]
    BB5["Block 5\n0x671ae7\n0x671af0"]
    BB6["Block 6\n0x671af4\n0x671b0a"]
    BB7["Block 7\n0x671b0c\n0x671b19"]
    BB8["Block 8\n0x671b1b\n0x671b2e"]
    BB9["Block 9\n0x671b34\n0x671b43"]
    BB10["Block 10\n0x671b46\n0x671b4b"]
    BB11["Block 11\n0x671b51\n0x671b57"]
    BB12["Block 12\n0x671b5d\n0x671b6a"]
    BB13["Block 13\n0x671c2e\n0x671c32"]
    BB14["Block 14\n0x671c38\n0x671c45"]
    BB15["Block 15\n0x671c4b\n0x671c64"]
    BB16["Block 16\n0x671c70\n0x671c97"]
    BB17["Block 17\n0x671b70\n0x671b89"]
    BB18["Block 18\n0x671b8b\n0x671b98"]
    BB19["Block 19\n0x671ba0\n0x671ba3"]
    BB20["Block 20\n0x671ba8\n0x671bad"]
    BB21["Block 21\n0x671bb3\n0x671bb5"]
    BB22["Block 22\n0x671bbb\n0x671bc8"]
    BB23["Block 23\n0x671bce\n0x671be7"]
    BB24["Block 24\n0x671bed\n0x671c06"]
    BB25["Block 25\n0x671c0c\n0x671c2b"]
    BB26["Block 26\n0x671c9a\n0x671ca2"]
    BB27["Block 27\n0x671ca7\n0x671cac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671ab0 | 0x671ab7 | 0 | 2 |
| 1 | 0x671ab9 | 0x671ac6 | 1 | 2 |
| 2 | 0x671ac8 | 0x671ad5 | 1 | 0 |
| 3 | 0x671ad8 | 0x671ade | 2 | 2 |
| 4 | 0x671ae0 | 0x671ae5 | 1 | 2 |
| 5 | 0x671ae7 | 0x671af0 | 1 | 1 |
| 6 | 0x671af4 | 0x671b0a | 2 | 2 |
| 7 | 0x671b0c | 0x671b19 | 1 | 2 |
| 8 | 0x671b1b | 0x671b2e | 1 | 2 |
| 9 | 0x671b34 | 0x671b43 | 1 | 0 |
| 10 | 0x671b46 | 0x671b4b | 3 | 2 |
| 11 | 0x671b51 | 0x671b57 | 1 | 2 |
| 12 | 0x671b5d | 0x671b6a | 1 | 2 |
| 13 | 0x671c2e | 0x671c32 | 2 | 2 |
| 14 | 0x671c38 | 0x671c45 | 1 | 2 |
| 15 | 0x671c4b | 0x671c64 | 1 | 2 |
| 16 | 0x671c70 | 0x671c97 | 1 | 0 |
| 17 | 0x671b70 | 0x671b89 | 1 | 2 |
| 18 | 0x671b8b | 0x671b98 | 1 | 1 |
| 19 | 0x671ba0 | 0x671ba3 | 3 | 1 |
| 20 | 0x671ba8 | 0x671bad | 3 | 2 |
| 21 | 0x671bb3 | 0x671bb5 | 1 | 2 |
| 22 | 0x671bbb | 0x671bc8 | 1 | 2 |
| 23 | 0x671bce | 0x671be7 | 1 | 2 |
| 24 | 0x671bed | 0x671c06 | 1 | 2 |
| 25 | 0x671c0c | 0x671c2b | 1 | 0 |
| 26 | 0x671c9a | 0x671ca2 | 1 | 1 |
| 27 | 0x671ca7 | 0x671cac | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar3` | local | 6 |
| `iVar2` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66edc0, 8) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| call_arg | callee: (ram, 0x65f3a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66edc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669690, 8) |
| call_arg | callee: (ram, 0x65f3a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66edc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| call_arg | callee: (ram, 0x65f3a0, 8) |
| call_arg | callee: (ram, 0x669690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65f3a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00671ab0["FUN_00671ab0"]
    None_callee[""]
    FUN_00671ab0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00671ab0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00671ab0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00671ab0 --->|"indirect"| None_callee
    FUN_00669690_callee["FUN_00669690"]
    FUN_00671ab0 -->|"call"| FUN_00669690_callee
    None_callee[""]
    FUN_00671ab0 --->|"indirect"| None_callee
    FUN_0066edc0_callee["FUN_0066edc0"]
    FUN_00671ab0 -->|"call"| FUN_0066edc0_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_00671ab0 -->|"call"| FUN_0065ef30_callee
    FUN_0065f3a0_callee["FUN_0065f3a0"]
    FUN_00671ab0 -->|"call"| FUN_0065f3a0_callee
    None_callee[""]
    FUN_00671ab0 --->|"indirect"| None_callee
    FUN_0066edc0_callee["FUN_0066edc0"]
    FUN_00671ab0 -->|"call"| FUN_0066edc0_callee
    None_callee[""]
    FUN_00671ab0 --->|"indirect"| None_callee
    FUN_00669690_callee["FUN_00669690"]
    FUN_00671ab0 -->|"call"| FUN_00669690_callee
    FUN_0065f3a0_callee["FUN_0065f3a0"]
    FUN_00671ab0 -->|"call"| FUN_0065f3a0_callee
    None_callee[""]
    FUN_00671ab0 --->|"indirect"| None_callee
    FUN_0066edc0_callee["FUN_0066edc0"]
    FUN_00671ab0 -->|"call"| FUN_0066edc0_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_00671ab0 -->|"call"| FUN_0065ef30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671abe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671ad1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671b11` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671b29` | Yes | No |  |
| `FUN_00669690` | `—` | `0x669690` | `0x671b3c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671b62` | Yes | No |  |
| `FUN_0066edc0` | `—` | `0x66edc0` | `0x671b75` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x671b8f` | No | No |  |
| `FUN_0065f3a0` | `—` | `0x65f3a0` | `0x671ba3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671bc0` | Yes | No |  |
| `FUN_0066edc0` | `—` | `0x66edc0` | `0x671bd3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671bfe` | Yes | No |  |
| `FUN_00669690` | `—` | `0x669690` | `0x671c14` | No | No |  |
| `FUN_0065f3a0` | `—` | `0x65f3a0` | `0x671c22` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671c3d` | Yes | No |  |
| `FUN_0066edc0` | `—` | `0x66edc0` | `0x671c50` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x671c78` | No | No |  |
| `FUN_0065f3a0` | `—` | `0x65f3a0` | `0x671c83` | No | No |  |
| `FUN_00669690` | `—` | `0x669690` | `0x671c90` | No | No |  |
| `FUN_0065f3a0` | `—` | `0x65f3a0` | `0x671ca2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8700d0` | — | — | DATA | No | Yes |
