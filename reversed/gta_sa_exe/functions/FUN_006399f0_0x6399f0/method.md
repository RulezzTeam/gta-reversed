# Function: `FUN_006399f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6399f0` |
| **Signature** | `undefined FUN_006399f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6399f0\n0x639a02"]
    BB1["Block 1\n0x639a04\n0x639a07"]
    BB2["Block 2\n0x639a09\n0x639a11"]
    BB3["Block 3\n0x639a16\n0x639a37"]
    BB4["Block 4\n0x639b8c\n0x639ba4"]
    BB5["Block 5\n0x639b5b\n0x639b66"]
    BB6["Block 6\n0x639b68\n0x639b77"]
    BB7["Block 7\n0x639b7a\n0x639b89"]
    BB8["Block 8\n0x639aa0\n0x639aa8"]
    BB9["Block 9\n0x639aaa\n0x639ae2"]
    BB10["Block 10\n0x639afa\n0x639b02"]
    BB11["Block 11\n0x639b46\n0x639b58"]
    BB12["Block 12\n0x639b04\n0x639b0b"]
    BB13["Block 13\n0x639b11\n0x639b1b"]
    BB14["Block 14\n0x639b21\n0x639b26"]
    BB15["Block 15\n0x639b28\n0x639b2b"]
    BB16["Block 16\n0x639b31\n0x639b43"]
    BB17["Block 17\n0x639b9f\n0x639ba4"]
    BB18["Block 18\n0x639a3e\n0x639a43"]
    BB19["Block 19\n0x639a77\n0x639a7f"]
    BB20["Block 20\n0x639a81\n0x639a89"]
    BB21["Block 21\n0x639a8b\n0x639a9d"]
    BB22["Block 22\n0x639a45\n0x639a4e"]
    BB23["Block 23\n0x639a54\n0x639a5c"]
    BB24["Block 24\n0x639a62\n0x639a74"]
    BB25["Block 25\n0x639ae5\n0x639af7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB18
    BB3 -->|"switch case"| BB17
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6399f0 | 0x639a02 | 0 | 2 |
| 1 | 0x639a04 | 0x639a07 | 1 | 2 |
| 2 | 0x639a09 | 0x639a11 | 2 | 1 |
| 3 | 0x639a16 | 0x639a37 | 2 | 6 |
| 4 | 0x639b8c | 0x639ba4 | 1 | 0 |
| 5 | 0x639b5b | 0x639b66 | 1 | 2 |
| 6 | 0x639b68 | 0x639b77 | 1 | 0 |
| 7 | 0x639b7a | 0x639b89 | 1 | 0 |
| 8 | 0x639aa0 | 0x639aa8 | 1 | 2 |
| 9 | 0x639aaa | 0x639ae2 | 1 | 0 |
| 10 | 0x639afa | 0x639b02 | 1 | 2 |
| 11 | 0x639b46 | 0x639b58 | 1 | 0 |
| 12 | 0x639b04 | 0x639b0b | 1 | 2 |
| 13 | 0x639b11 | 0x639b1b | 1 | 2 |
| 14 | 0x639b21 | 0x639b26 | 1 | 2 |
| 15 | 0x639b28 | 0x639b2b | 1 | 2 |
| 16 | 0x639b31 | 0x639b43 | 2 | 0 |
| 17 | 0x639b9f | 0x639ba4 | 1 | 0 |
| 18 | 0x639a3e | 0x639a43 | 1 | 2 |
| 19 | 0x639a77 | 0x639a7f | 1 | 2 |
| 20 | 0x639a81 | 0x639a89 | 1 | 2 |
| 21 | 0x639a8b | 0x639a9d | 1 | 0 |
| 22 | 0x639a45 | 0x639a4e | 1 | 2 |
| 23 | 0x639a54 | 0x639a5c | 1 | 2 |
| 24 | 0x639a62 | 0x639a74 | 4 | 0 |
| 25 | 0x639ae5 | 0x639af7 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x602590, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x632190, 8) |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x638290, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x632140, 8) |
| call_arg | callee: (ram, 0x420e30, 8) |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x638290, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006399f0["FUN_006399f0"]
    FUN_00602590_callee["FUN_00602590"]
    FUN_006399f0 -->|"call"| FUN_00602590_callee
    None_callee[""]
    FUN_006399f0 --->|"indirect"| None_callee
    thunk_FUN_00402274_callee["thunk_FUN_00402274"]
    FUN_006399f0 -->|"call"| thunk_FUN_00402274_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_006399f0 -->|"call"| thunk_FUN_00409b02_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_006399f0 -->|"call"| thunk_FUN_00409b02_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006399f0 -->|"call"| FUN_00407180_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_006399f0 -->|"call"| thunk_FUN_00409b02_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_006399f0 -->|"call"| thunk_FUN_00409b02_callee
    FUN_00632140_callee["FUN_00632140"]
    FUN_006399f0 -->|"call"| FUN_00632140_callee
    thunk_FUN_0156d5d0_callee["thunk_FUN_0156d5d0"]
    FUN_006399f0 -->|"call"| thunk_FUN_0156d5d0_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_006399f0 -->|"call"| thunk_FUN_00409b02_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_006399f0 -->|"call"| thunk_FUN_00409b02_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_006399f0 -->|"call"| thunk_FUN_00409b02_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_006399f0 -->|"call"| thunk_FUN_00409b02_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_006399f0 -->|"call"| thunk_FUN_00409b02_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00602590` | `—` | `0x602590` | `0x639a11` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x639a1d` | Yes | No |  |
| `thunk_FUN_00402274` | `—` | `0x632190` | `0x639a47` | No | Yes | FUN_00402274 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639a6a` | No | Yes | FUN_00409b02 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639a93` | No | Yes | FUN_00409b02 |
| `FUN_00407180` | `—` | `0x407180` | `0x639aba` | No | No |  |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639ad4` | No | Yes | FUN_00409b02 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639aed` | No | Yes | FUN_00409b02 |
| `FUN_00632140` | `—` | `0x632140` | `0x639b04` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x639b14` | No | Yes | FUN_0156d5d0 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639b39` | No | Yes | FUN_00409b02 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639b4e` | No | Yes | FUN_00409b02 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639b6d` | No | Yes | FUN_00409b02 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639b7f` | No | Yes | FUN_00409b02 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639b94` | No | Yes | FUN_00409b02 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e0cc` | — | — | DATA | No | Yes |
