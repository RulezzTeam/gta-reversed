# Function: `FUN_014c49fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c49fc` |
| **Signature** | `undefined FUN_014c49fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x14c49fc\n0x14c4a12"]
    BB1["Block 1\n0x14c4a4f\n0x14c4a5d"]
    BB2["Block 2\n0x14c4a63\n0x14c4a71"]
    BB3["Block 3\n0x14c4a78\n0x14c4a7d"]
    BB4["Block 4\n0x14c4a80\n0x14c4a82"]
    BB5["Block 5\n0x14c4a84\n0x14c4a8c"]
    BB6["Block 6\n0x14c4a8e\n0x14c4aa4"]
    BB7["Block 7\n0x14c4aa6\n0x14c4aa8"]
    BB8["Block 8\n0x14c4aab\n0x14c4ab0"]
    BB9["Block 9\n0x14c4abb\n0x14c4ac2"]
    BB10["Block 10\n0x14c4ab2\n0x14c4ab9"]
    BB11["Block 11\n0x14c4a14\n0x14c4a16"]
    BB12["Block 12\n0x14c4a18\n0x14c4a1a"]
    BB13["Block 13\n0x14c4ac7\n0x14c4acb"]
    BB14["Block 14\n0x14c4a1c\n0x14c4a24"]
    BB15["Block 15\n0x14c4a26\n0x14c4a44"]
    BB16["Block 16\n0x14c4a46\n0x14c4a48"]
    BB17["Block 17\n0x14c4ac7\n0x14c4acb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c49fc | 0x14c4a12 | 0 | 2 |
| 1 | 0x14c4a4f | 0x14c4a5d | 1 | 2 |
| 2 | 0x14c4a63 | 0x14c4a71 | 1 | 1 |
| 3 | 0x14c4a78 | 0x14c4a7d | 2 | 1 |
| 4 | 0x14c4a80 | 0x14c4a82 | 3 | 2 |
| 5 | 0x14c4a84 | 0x14c4a8c | 1 | 2 |
| 6 | 0x14c4a8e | 0x14c4aa4 | 1 | 2 |
| 7 | 0x14c4aa6 | 0x14c4aa8 | 1 | 1 |
| 8 | 0x14c4aab | 0x14c4ab0 | 2 | 2 |
| 9 | 0x14c4abb | 0x14c4ac2 | 1 | 1 |
| 10 | 0x14c4ab2 | 0x14c4ab9 | 1 | 1 |
| 11 | 0x14c4a14 | 0x14c4a16 | 1 | 1 |
| 12 | 0x14c4a18 | 0x14c4a1a | 3 | 2 |
| 13 | 0x14c4ac7 | 0x14c4acb | 1 | 0 |
| 14 | 0x14c4a1c | 0x14c4a24 | 1 | 2 |
| 15 | 0x14c4a26 | 0x14c4a44 | 1 | 2 |
| 16 | 0x14c4a46 | 0x14c4a48 | 1 | 1 |
| 17 | 0x14c4ac7 | 0x14c4acb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar3` | local | 1 |
| `bVar4` | local | 4 |
| `bVar5` | local | 8 |
| `cVar6` | local | 5 |
| `iVar2` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x14c4cc1, 8) |
| call_arg | callee: (ram, 0x14c4cc1, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x14c1e17, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c49fc["FUN_014c49fc"]
    None_callee[""]
    FUN_014c49fc -->|"call"| None_callee
    None_callee[""]
    FUN_014c49fc -->|"call"| None_callee
    None_callee[""]
    FUN_014c49fc -->|"call"| None_callee
    None_callee[""]
    FUN_014c49fc -->|"call"| None_callee
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c49fc -->|"call"| FUN_014c1db6_callee
    FUN_014c4cc1_callee["FUN_014c4cc1"]
    FUN_014c49fc -->|"call"| FUN_014c4cc1_callee
    FUN_014c4cc1_callee["FUN_014c4cc1"]
    FUN_014c49fc -->|"call"| FUN_014c4cc1_callee
    None_callee[""]
    FUN_014c49fc -->|"call"| None_callee
    None_callee[""]
    FUN_014c49fc -->|"call"| None_callee
    FUN_014c1e17_callee["FUN_014c1e17"]
    FUN_014c49fc -->|"call"| FUN_014c1e17_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x14c4a4f` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x14c4a4f` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x14c4a63` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x14c4a63` | No | No |  |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c4a6c` | No | No |  |
| `FUN_014c4cc1` | `—` | `0x14c4cc1` | `0x14c4a90` | No | No |  |
| `FUN_014c4cc1` | `—` | `0x14c4cc1` | `0x14c4a9a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x14c4ab2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x14c4ab2` | No | No |  |
| `FUN_014c1e17` | `—` | `0x14c1e17` | `0x14c4abd` | No | No |  |
