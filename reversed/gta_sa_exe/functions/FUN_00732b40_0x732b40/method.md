# Function: `FUN_00732b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732b40` |
| **Signature** | `undefined FUN_00732b40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x732b40\n0x732b4a"]
    BB1["Block 1\n0x732b50\n0x732b60"]
    BB2["Block 2\n0x732b62\n0x732b6f"]
    BB3["Block 3\n0x732b72\n0x732b77"]
    BB4["Block 4\n0x732c1a\n0x732c21"]
    BB5["Block 5\n0x732c23\n0x732c27"]
    BB6["Block 6\n0x732c37\n0x732c41"]
    BB7["Block 7\n0x732c29\n0x732c35"]
    BB8["Block 8\n0x732c44\n0x732c4d"]
    BB9["Block 9\n0x732b7d\n0x732baf"]
    BB10["Block 10\n0x732bb1\n0x732bbe"]
    BB11["Block 11\n0x732bc1\n0x732bd5"]
    BB12["Block 12\n0x732bde\n0x732bde"]
    BB13["Block 13\n0x732bd7\n0x732bdc"]
    BB14["Block 14\n0x732be3\n0x732c06"]
    BB15["Block 15\n0x732c08\n0x732c18"]
    BB16["Block 16\n0x732c50\n0x732c55"]
    BB17["Block 17\n0x732c71\n0x732c72"]
    BB18["Block 18\n0x732c57\n0x732c6e"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732b40 | 0x732b4a | 0 | 2 |
| 1 | 0x732b50 | 0x732b60 | 1 | 2 |
| 2 | 0x732b62 | 0x732b6f | 1 | 1 |
| 3 | 0x732b72 | 0x732b77 | 2 | 2 |
| 4 | 0x732c1a | 0x732c21 | 1 | 2 |
| 5 | 0x732c23 | 0x732c27 | 1 | 2 |
| 6 | 0x732c37 | 0x732c41 | 2 | 1 |
| 7 | 0x732c29 | 0x732c35 | 1 | 1 |
| 8 | 0x732c44 | 0x732c4d | 2 | 1 |
| 9 | 0x732b7d | 0x732baf | 1 | 2 |
| 10 | 0x732bb1 | 0x732bbe | 1 | 1 |
| 11 | 0x732bc1 | 0x732bd5 | 2 | 2 |
| 12 | 0x732bde | 0x732bde | 1 | 1 |
| 13 | 0x732bd7 | 0x732bdc | 1 | 1 |
| 14 | 0x732be3 | 0x732c06 | 2 | 2 |
| 15 | 0x732c08 | 0x732c18 | 1 | 1 |
| 16 | 0x732c50 | 0x732c55 | 3 | 2 |
| 17 | 0x732c71 | 0x732c72 | 2 | 0 |
| 18 | 0x732c57 | 0x732c6e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x732500, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x732610, 8) |
| call_arg | callee: (ram, 0x732680, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x553260, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732b40["FUN_00732b40"]
    None_callee[""]
    FUN_00732b40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732b40 --->|"indirect"| None_callee
    FUN_00732500_callee["FUN_00732500"]
    FUN_00732b40 -->|"call"| FUN_00732500_callee
    None_callee[""]
    FUN_00732b40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732b40 --->|"indirect"| None_callee
    FUN_00732610_callee["FUN_00732610"]
    FUN_00732b40 -->|"call"| FUN_00732610_callee
    FUN_00732680_callee["FUN_00732680"]
    FUN_00732b40 -->|"call"| FUN_00732680_callee
    None_callee[""]
    FUN_00732b40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732b40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732b40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732b40 --->|"indirect"| None_callee
    FUN_00553260_callee["FUN_00553260"]
    FUN_00732b40 -->|"call"| FUN_00553260_callee
    None_callee[""]
    FUN_00732b40 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732b6c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732b88` | Yes | No |  |
| `FUN_00732500` | `—` | `0x732500` | `0x732b92` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732bbb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732bc5` | Yes | No |  |
| `FUN_00732610` | `—` | `0x732610` | `0x732bd7` | No | No |  |
| `FUN_00732680` | `—` | `0x732680` | `0x732bde` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732bef` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732c12` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732c32` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732c41` | Yes | No |  |
| `FUN_00553260` | `—` | `0x553260` | `0x732c48` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732c6e` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x734596` | FUN_0073458b | — | DATA | No | Yes |
| `0x7345a0` | FUN_0073458b | — | DATA | No | Yes |
| `0x733dad` | FUN_00733d90 | — | DATA | No | Yes |
| `0x5539a5` | FUN_00553910 | — | DATA | No | Yes |
| `0x73458d` | FUN_0073458b | — | DATA | No | Yes |
