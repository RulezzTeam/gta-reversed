# Function: `FUN_007f7100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7100` |
| **Signature** | `undefined FUN_007f7100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7100\n0x7f7111"]
    BB1["Block 1\n0x7f7113\n0x7f7128"]
    BB2["Block 2\n0x7f712e\n0x7f7139"]
    BB3["Block 3\n0x7f713b\n0x7f714d"]
    BB4["Block 4\n0x7f7152\n0x7f7154"]
    BB5["Block 5\n0x7f7156\n0x7f715e"]
    BB6["Block 6\n0x7f7160\n0x7f7177"]
    BB7["Block 7\n0x7f717d\n0x7f7186"]
    BB8["Block 8\n0x7f7188\n0x7f71a9"]
    BB9["Block 9\n0x7f71ab\n0x7f71bb"]
    BB10["Block 10\n0x7f71c1\n0x7f71c1"]
    BB11["Block 11\n0x7f71c3\n0x7f71d7"]
    BB12["Block 12\n0x7f71d9\n0x7f71e8"]
    BB13["Block 13\n0x7f71ea\n0x7f7200"]
    BB14["Block 14\n0x7f7202\n0x7f7238"]
    BB15["Block 15\n0x7f723a\n0x7f723a"]
    BB16["Block 16\n0x7f723c\n0x7f7245"]
    BB17["Block 17\n0x7f7245\n0x7f7245"]
    BB18["Block 18\n0x7f7247\n0x7f7257"]
    BB19["Block 19\n0x7f7259\n0x7f7265"]
    BB20["Block 20\n0x7f7267\n0x7f7273"]
    BB21["Block 21\n0x7f7276\n0x7f7281"]
    BB22["Block 22\n0x7f7283\n0x7f728c"]
    BB23["Block 23\n0x7f728e\n0x7f729e"]
    BB24["Block 24\n0x7f72a4\n0x7f72d7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB16
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7100 | 0x7f7111 | 0 | 2 |
| 1 | 0x7f7113 | 0x7f7128 | 1 | 1 |
| 2 | 0x7f712e | 0x7f7139 | 2 | 2 |
| 3 | 0x7f713b | 0x7f714d | 1 | 1 |
| 4 | 0x7f7152 | 0x7f7154 | 2 | 1 |
| 5 | 0x7f7156 | 0x7f715e | 2 | 2 |
| 6 | 0x7f7160 | 0x7f7177 | 1 | 1 |
| 7 | 0x7f717d | 0x7f7186 | 2 | 2 |
| 8 | 0x7f7188 | 0x7f71a9 | 1 | 2 |
| 9 | 0x7f71ab | 0x7f71bb | 1 | 1 |
| 10 | 0x7f71c1 | 0x7f71c1 | 2 | 1 |
| 11 | 0x7f71c3 | 0x7f71d7 | 2 | 2 |
| 12 | 0x7f71d9 | 0x7f71e8 | 1 | 1 |
| 13 | 0x7f71ea | 0x7f7200 | 2 | 2 |
| 14 | 0x7f7202 | 0x7f7238 | 1 | 2 |
| 15 | 0x7f723a | 0x7f723a | 1 | 1 |
| 16 | 0x7f723c | 0x7f7245 | 2 | 1 |
| 17 | 0x7f7245 | 0x7f7245 | 2 | 2 |
| 18 | 0x7f7247 | 0x7f7257 | 1 | 1 |
| 19 | 0x7f7259 | 0x7f7265 | 1 | 2 |
| 20 | 0x7f7267 | 0x7f7273 | 1 | 1 |
| 21 | 0x7f7276 | 0x7f7281 | 2 | 2 |
| 22 | 0x7f7283 | 0x7f728c | 2 | 2 |
| 23 | 0x7f728e | 0x7f729e | 1 | 1 |
| 24 | 0x7f72a4 | 0x7f72d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar3` | local | 3 |
| `uVar2` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x85742b, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x801b80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cc170, 8) |
| call_arg | callee: (ram, 0x7f5d20, 8) |
| call_arg | callee: (ram, 0x7fb5f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f7100["FUN_007f7100"]
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    FUN_0085742b_callee["FUN_0085742b"]
    FUN_007f7100 -->|"call"| FUN_0085742b_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_007f7100 -->|"call"| FUN_00801b80_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7100 --->|"indirect"| None_callee
    FUN_004cc170_callee["FUN_004cc170"]
    FUN_007f7100 -->|"call"| FUN_004cc170_callee
    FUN_007f5d20_callee["FUN_007f5d20"]
    FUN_007f7100 -->|"call"| FUN_007f5d20_callee
    FUN_007fb5f0_callee["FUN_007fb5f0"]
    FUN_007f7100 -->|"call"| FUN_007fb5f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f7119` | Yes | No |  |
| `FUN_0085742b` | `—` | `0x85742b` | `0x7f712e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f716e` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x7f718e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f71b2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f71cd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f71e2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f71f6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f720b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f721a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f7229` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f7252` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f726d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f7295` | Yes | No |  |
| `FUN_004cc170` | `—` | `0x4cc170` | `0x7f72b0` | No | No |  |
| `FUN_007f5d20` | `—` | `0x7f5d20` | `0x7f72b5` | No | No |  |
| `FUN_007fb5f0` | `—` | `0x7fb5f0` | `0x7f72ba` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f72c7` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 189 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6889` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 7 | 0 |
