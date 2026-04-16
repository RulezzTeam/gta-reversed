# Function: `FUN_014c4acc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c4acc` |
| **Signature** | `undefined FUN_014c4acc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x14c4acc\n0x14c4ad7"]
    BB1["Block 1\n0x14c4add\n0x14c4aed"]
    BB2["Block 2\n0x14c4b3d\n0x14c4b4b"]
    BB3["Block 3\n0x14c4b51\n0x14c4b68"]
    BB4["Block 4\n0x14c4b6a\n0x14c4b6e"]
    BB5["Block 5\n0x14c4b70\n0x14c4b76"]
    BB6["Block 6\n0x14c4b78\n0x14c4b7a"]
    BB7["Block 7\n0x14c4b7c\n0x14c4b96"]
    BB8["Block 8\n0x14c4b98\n0x14c4b99"]
    BB9["Block 9\n0x14c4b9b\n0x14c4b9f"]
    BB10["Block 10\n0x14c4ba1\n0x14c4ba6"]
    BB11["Block 11\n0x14c4ba8\n0x14c4ba8"]
    BB12["Block 12\n0x14c4baa\n0x14c4bad"]
    BB13["Block 13\n0x14c4bb8\n0x14c4bc4"]
    BB14["Block 14\n0x14c4baf\n0x14c4bb6"]
    BB15["Block 15\n0x14c4af8\n0x14c4afe"]
    BB16["Block 16\n0x14c4b00\n0x14c4b02"]
    BB17["Block 17\n0x14c4b04\n0x14c4b08"]
    BB18["Block 18\n0x14c4b0a\n0x14c4b0c"]
    BB19["Block 19\n0x14c4b0e\n0x14c4b0e"]
    BB20["Block 20\n0x14c4b10\n0x14c4b12"]
    BB21["Block 21\n0x14c4b14\n0x14c4b16"]
    BB22["Block 22\n0x14c4b18\n0x14c4b18"]
    BB23["Block 23\n0x14c4b1a\n0x14c4b1c"]
    BB24["Block 24\n0x14c4b1e\n0x14c4b1f"]
    BB25["Block 25\n0x14c4b21\n0x14c4b25"]
    BB26["Block 26\n0x14c4b2b\n0x14c4b30"]
    BB27["Block 27\n0x14c4b36\n0x14c4b38"]
    BB28["Block 28\n0x14c4bc6\n0x14c4bcc"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB28
    BB14 -->|"fallthrough"| BB28
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB15
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c4acc | 0x14c4ad7 | 0 | 2 |
| 1 | 0x14c4add | 0x14c4aed | 1 | 2 |
| 2 | 0x14c4b3d | 0x14c4b4b | 1 | 2 |
| 3 | 0x14c4b51 | 0x14c4b68 | 1 | 1 |
| 4 | 0x14c4b6a | 0x14c4b6e | 2 | 1 |
| 5 | 0x14c4b70 | 0x14c4b76 | 2 | 2 |
| 6 | 0x14c4b78 | 0x14c4b7a | 1 | 2 |
| 7 | 0x14c4b7c | 0x14c4b96 | 1 | 2 |
| 8 | 0x14c4b98 | 0x14c4b99 | 1 | 2 |
| 9 | 0x14c4b9b | 0x14c4b9f | 3 | 2 |
| 10 | 0x14c4ba1 | 0x14c4ba6 | 2 | 2 |
| 11 | 0x14c4ba8 | 0x14c4ba8 | 1 | 1 |
| 12 | 0x14c4baa | 0x14c4bad | 3 | 2 |
| 13 | 0x14c4bb8 | 0x14c4bc4 | 1 | 1 |
| 14 | 0x14c4baf | 0x14c4bb6 | 1 | 1 |
| 15 | 0x14c4af8 | 0x14c4afe | 2 | 2 |
| 16 | 0x14c4b00 | 0x14c4b02 | 1 | 2 |
| 17 | 0x14c4b04 | 0x14c4b08 | 1 | 2 |
| 18 | 0x14c4b0a | 0x14c4b0c | 1 | 2 |
| 19 | 0x14c4b0e | 0x14c4b0e | 1 | 1 |
| 20 | 0x14c4b10 | 0x14c4b12 | 3 | 2 |
| 21 | 0x14c4b14 | 0x14c4b16 | 1 | 2 |
| 22 | 0x14c4b18 | 0x14c4b18 | 1 | 1 |
| 23 | 0x14c4b1a | 0x14c4b1c | 3 | 2 |
| 24 | 0x14c4b1e | 0x14c4b1f | 1 | 2 |
| 25 | 0x14c4b21 | 0x14c4b25 | 3 | 2 |
| 26 | 0x14c4b2b | 0x14c4b30 | 2 | 2 |
| 27 | 0x14c4b36 | 0x14c4b38 | 1 | 1 |
| 28 | 0x14c4bc6 | 0x14c4bcc | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 4 |
| `bVar8` | local | 7 |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `uVar4` | local | 6 |
| `uVar5` | local | 5 |
| `uVar6` | local | 9 |
| `uVar7` | local | 8 |
| `uVar9` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |
| parameter | param_2 | char * |
| parameter | param_3 | int |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c4acc["FUN_014c4acc"]
    None_callee[""]
    FUN_014c4acc -->|"call"| None_callee
    None_callee[""]
    FUN_014c4acc -->|"call"| None_callee
    None_callee[""]
    FUN_014c4acc -->|"call"| None_callee
    None_callee[""]
    FUN_014c4acc -->|"call"| None_callee
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c4acc -->|"call"| FUN_014c1db6_callee
    FUN_014c4cc1_callee["FUN_014c4cc1"]
    FUN_014c4acc -->|"call"| FUN_014c4cc1_callee
    FUN_014c4cc1_callee["FUN_014c4cc1"]
    FUN_014c4acc -->|"call"| FUN_014c4cc1_callee
    None_callee[""]
    FUN_014c4acc -->|"call"| None_callee
    None_callee[""]
    FUN_014c4acc -->|"call"| None_callee
    FUN_014c1e17_callee["FUN_014c1e17"]
    FUN_014c4acc -->|"call"| FUN_014c1e17_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x14c4b3d` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x14c4b3d` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x14c4b51` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x14c4b51` | No | No |  |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c4b5c` | No | No |  |
| `FUN_014c4cc1` | `—` | `0x14c4cc1` | `0x14c4b81` | No | No |  |
| `FUN_014c4cc1` | `—` | `0x14c4cc1` | `0x14c4b8b` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x14c4baf` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x14c4baf` | No | No |  |
| `FUN_014c1e17` | `—` | `0x14c1e17` | `0x14c4bbc` | No | No |  |
