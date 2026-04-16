# Function: `FUN_004fd0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fd0b0` |
| **Signature** | `undefined FUN_004fd0b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4fd0b0\n0x4fd0be"]
    BB1["Block 1\n0x4fd0c0\n0x4fd0c9"]
    BB2["Block 2\n0x4fd0cb\n0x4fd0ce"]
    BB3["Block 3\n0x4fd0d0\n0x4fd0d1"]
    BB4["Block 4\n0x4fd0e5\n0x4fd0ea"]
    BB5["Block 5\n0x4fd0ef\n0x4fd0f5"]
    BB6["Block 6\n0x4fd0fb\n0x4fd10f"]
    BB7["Block 7\n0x4fd129\n0x4fd12b"]
    BB8["Block 8\n0x4fd130\n0x4fd13d"]
    BB9["Block 9\n0x4fd116\n0x4fd116"]
    BB10["Block 10\n0x4fd118\n0x4fd125"]
    BB11["Block 11\n0x4fd13f\n0x4fd15c"]
    BB12["Block 12\n0x4fd15e\n0x4fd177"]
    BB13["Block 13\n0x4fd17e\n0x4fd186"]
    BB14["Block 14\n0x4fd188\n0x4fd1a1"]
    BB15["Block 15\n0x4fd1a8\n0x4fd1b0"]
    BB16["Block 16\n0x4fd1b2\n0x4fd1cb"]
    BB17["Block 17\n0x4fd1d2\n0x4fd1da"]
    BB18["Block 18\n0x4fd1dc\n0x4fd1f5"]
    BB19["Block 19\n0x4fd1fc\n0x4fd205"]
    BB20["Block 20\n0x4fd207\n0x4fd21a"]
    BB21["Block 21\n0x4fd220\n0x4fd228"]
    BB22["Block 22\n0x4fd22a\n0x4fd23d"]
    BB23["Block 23\n0x4fd243\n0x4fd24b"]
    BB24["Block 24\n0x4fd24d\n0x4fd260"]
    BB25["Block 25\n0x4fd266\n0x4fd268"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fd0b0 | 0x4fd0be | 0 | 2 |
| 1 | 0x4fd0c0 | 0x4fd0c9 | 1 | 2 |
| 2 | 0x4fd0cb | 0x4fd0ce | 1 | 2 |
| 3 | 0x4fd0d0 | 0x4fd0d1 | 1 | 2 |
| 4 | 0x4fd0e5 | 0x4fd0ea | 3 | 1 |
| 5 | 0x4fd0ef | 0x4fd0f5 | 2 | 1 |
| 6 | 0x4fd0fb | 0x4fd10f | 2 | 3 |
| 7 | 0x4fd129 | 0x4fd12b | 1 | 1 |
| 8 | 0x4fd130 | 0x4fd13d | 2 | 2 |
| 9 | 0x4fd116 | 0x4fd116 | 1 | 1 |
| 10 | 0x4fd118 | 0x4fd125 | 2 | 2 |
| 11 | 0x4fd13f | 0x4fd15c | 3 | 2 |
| 12 | 0x4fd15e | 0x4fd177 | 1 | 1 |
| 13 | 0x4fd17e | 0x4fd186 | 2 | 2 |
| 14 | 0x4fd188 | 0x4fd1a1 | 1 | 1 |
| 15 | 0x4fd1a8 | 0x4fd1b0 | 2 | 2 |
| 16 | 0x4fd1b2 | 0x4fd1cb | 1 | 1 |
| 17 | 0x4fd1d2 | 0x4fd1da | 2 | 2 |
| 18 | 0x4fd1dc | 0x4fd1f5 | 1 | 1 |
| 19 | 0x4fd1fc | 0x4fd205 | 2 | 2 |
| 20 | 0x4fd207 | 0x4fd21a | 1 | 1 |
| 21 | 0x4fd220 | 0x4fd228 | 2 | 2 |
| 22 | 0x4fd22a | 0x4fd23d | 1 | 1 |
| 23 | 0x4fd243 | 0x4fd24b | 2 | 2 |
| 24 | 0x4fd24d | 0x4fd260 | 1 | 1 |
| 25 | 0x4fd266 | 0x4fd268 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506f70, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x4f8360, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fd0b0["FUN_004fd0b0"]
    FUN_00502280_caller["FUN_00502280"]
    FUN_00502280_caller --> FUN_004fd0b0
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_004fd0b0
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_004fd0b0 -->|"call"| FUN_00506f70_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fd0b0 -->|"call"| FUN_004f55c0_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fd0b0 -->|"call"| FUN_004f55c0_callee
    FUN_004f8360_callee["FUN_004f8360"]
    FUN_004fd0b0 -->|"call"| FUN_004f8360_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fd0b0 -->|"call"| FUN_004ef2b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00502280` | `—` | `0x502280` |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506f70` | `—` | `0x506f70` | `0x4fd0ea` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fd11b` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fd133` | No | No |  |
| `FUN_004f8360` | `—` | `0x4f8360` | `0x4fd14f` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fd161` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fd16c` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fd18b` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fd196` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fd1b5` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fd1c0` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fd1df` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fd1ea` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fd20a` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fd215` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fd22d` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fd238` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fd250` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fd25b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5022ed` | FUN_00502280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501da5` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
