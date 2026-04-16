# Function: `FUN_007aa81b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aa81b` |
| **Signature** | `undefined FUN_007aa81b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7aa81b\n0x7aa836"]
    BB1["Block 1\n0x7aa838\n0x7aa83e"]
    BB2["Block 2\n0x7aa841\n0x7aa84d"]
    BB3["Block 3\n0x7aa84f\n0x7aa859"]
    BB4["Block 4\n0x7aa85b\n0x7aa85e"]
    BB5["Block 5\n0x7aa870\n0x7aa87f"]
    BB6["Block 6\n0x7aa89b\n0x7aa8a1"]
    BB7["Block 7\n0x7aa92c\n0x7aa931"]
    BB8["Block 8\n0x7aa937\n0x7aa960"]
    BB9["Block 9\n0x7aa962\n0x7aa966"]
    BB10["Block 10\n0x7aa968\n0x7aa96b"]
    BB11["Block 11\n0x7aa96d\n0x7aa970"]
    BB12["Block 12\n0x7aa972\n0x7aa978"]
    BB13["Block 13\n0x7aa97a\n0x7aa97d"]
    BB14["Block 14\n0x7aa9e7\n0x7aa9f6"]
    BB15["Block 15\n0x7aa97f\n0x7aa982"]
    BB16["Block 16\n0x7aa984\n0x7aa99b"]
    BB17["Block 17\n0x7aaa1a\n0x7aaa1e"]
    BB18["Block 18\n0x7aa99d\n0x7aa99d"]
    BB19["Block 19\n0x7aa9a4\n0x7aa9c8"]
    BB20["Block 20\n0x7aaa1a\n0x7aaa1e"]
    BB21["Block 21\n0x7aa9ca\n0x7aa9e5"]
    BB22["Block 22\n0x7aa9f8\n0x7aaa01"]
    BB23["Block 23\n0x7aaa1a\n0x7aaa1e"]
    BB24["Block 24\n0x7aaa03\n0x7aaa12"]
    BB25["Block 25\n0x7aa8a7\n0x7aa8be"]
    BB26["Block 26\n0x7aaa1a\n0x7aaa1e"]
    BB27["Block 27\n0x7aa8c4\n0x7aa8e5"]
    BB28["Block 28\n0x7aaa1a\n0x7aaa1e"]
    BB29["Block 29\n0x7aa8eb\n0x7aa8f6"]
    BB30["Block 30\n0x7aa8f8\n0x7aa903"]
    BB31["Block 31\n0x7aa905\n0x7aa921"]
    BB32["Block 32\n0x7aaa1a\n0x7aaa1e"]
    BB33["Block 33\n0x7aaa18\n0x7aaa1e"]
    BB34["Block 34\n0x7aa881\n0x7aa88d"]
    BB35["Block 35\n0x7aa860\n0x7aa86e"]
    BB36["Block 36\n0x7aa88f\n0x7aaa1e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB35
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB32
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB32
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB32
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB8
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aa81b | 0x7aa836 | 0 | 2 |
| 1 | 0x7aa838 | 0x7aa83e | 1 | 1 |
| 2 | 0x7aa841 | 0x7aa84d | 2 | 2 |
| 3 | 0x7aa84f | 0x7aa859 | 1 | 2 |
| 4 | 0x7aa85b | 0x7aa85e | 3 | 2 |
| 5 | 0x7aa870 | 0x7aa87f | 1 | 2 |
| 6 | 0x7aa89b | 0x7aa8a1 | 1 | 2 |
| 7 | 0x7aa92c | 0x7aa931 | 1 | 2 |
| 8 | 0x7aa937 | 0x7aa960 | 2 | 2 |
| 9 | 0x7aa962 | 0x7aa966 | 1 | 2 |
| 10 | 0x7aa968 | 0x7aa96b | 2 | 2 |
| 11 | 0x7aa96d | 0x7aa970 | 1 | 2 |
| 12 | 0x7aa972 | 0x7aa978 | 1 | 2 |
| 13 | 0x7aa97a | 0x7aa97d | 1 | 2 |
| 14 | 0x7aa9e7 | 0x7aa9f6 | 3 | 1 |
| 15 | 0x7aa97f | 0x7aa982 | 3 | 2 |
| 16 | 0x7aa984 | 0x7aa99b | 1 | 2 |
| 17 | 0x7aaa1a | 0x7aaa1e | 1 | 0 |
| 18 | 0x7aa99d | 0x7aa99d | 1 | 1 |
| 19 | 0x7aa9a4 | 0x7aa9c8 | 2 | 2 |
| 20 | 0x7aaa1a | 0x7aaa1e | 1 | 0 |
| 21 | 0x7aa9ca | 0x7aa9e5 | 1 | 1 |
| 22 | 0x7aa9f8 | 0x7aaa01 | 2 | 2 |
| 23 | 0x7aaa1a | 0x7aaa1e | 1 | 0 |
| 24 | 0x7aaa03 | 0x7aaa12 | 1 | 2 |
| 25 | 0x7aa8a7 | 0x7aa8be | 1 | 2 |
| 26 | 0x7aaa1a | 0x7aaa1e | 1 | 0 |
| 27 | 0x7aa8c4 | 0x7aa8e5 | 1 | 2 |
| 28 | 0x7aaa1a | 0x7aaa1e | 1 | 0 |
| 29 | 0x7aa8eb | 0x7aa8f6 | 1 | 2 |
| 30 | 0x7aa8f8 | 0x7aa903 | 2 | 2 |
| 31 | 0x7aa905 | 0x7aa921 | 2 | 2 |
| 32 | 0x7aaa1a | 0x7aaa1e | 1 | 0 |
| 33 | 0x7aaa18 | 0x7aaa1e | 3 | 0 |
| 34 | 0x7aa881 | 0x7aa88d | 1 | 1 |
| 35 | 0x7aa860 | 0x7aa86e | 1 | 1 |
| 36 | 0x7aa88f | 0x7aaa1e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_24` | local | 5 |
| `iVar1` | local | 1 |
| `iVar2` | local | 12 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 7 |
| `piStack_14` | local | 7 |
| `piStack_c` | local | 20 |
| `piVar3` | local | 3 |
| `piVar4` | local | 3 |
| `uStack_8` | local | 19 |
| `uVar10` | local | 3 |
| `uVar5` | local | 5 |
| `uVar7` | local | 6 |
| `uVar8` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b488c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aa81b["FUN_007aa81b"]
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007aa81b
    FUN_007b488c_callee["FUN_007b488c"]
    FUN_007aa81b -->|"call"| FUN_007b488c_callee
    None_callee[""]
    FUN_007aa81b --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa81b -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa81b -->|"call"| FUN_007b3d6d_callee
    None_callee[""]
    FUN_007aa81b --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa81b -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa81b -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b488c` | `—` | `0x7b488c` | `0x7aa891` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aa8b9` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa8de` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa91a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aa996` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa9c1` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa9fa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab885` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
