# Function: `FUN_00656e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656e70` |
| **Signature** | `undefined FUN_00656e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x656e70\n0x656e7b"]
    BB1["Block 1\n0x656ea0\n0x656ead"]
    BB2["Block 2\n0x656f24\n0x656f29"]
    BB3["Block 3\n0x656f2b\n0x656f2e"]
    BB4["Block 4\n0x656f47\n0x656f59"]
    BB5["Block 5\n0x656f30\n0x656f33"]
    BB6["Block 6\n0x656eaf\n0x656eaf"]
    BB7["Block 7\n0x656f06\n0x656f0a"]
    BB8["Block 8\n0x656f0c\n0x656f21"]
    BB9["Block 9\n0x656eb1\n0x656eb6"]
    BB10["Block 10\n0x656ee6\n0x656eea"]
    BB11["Block 11\n0x656ef1\n0x656f03"]
    BB12["Block 12\n0x656eb8\n0x656ebd"]
    BB13["Block 13\n0x656ebf\n0x656ec2"]
    BB14["Block 14\n0x656f35\n0x656f44"]
    BB15["Block 15\n0x656ec4\n0x656ec8"]
    BB16["Block 16\n0x656f5c\n0x656f6e"]
    BB17["Block 17\n0x656ece\n0x656ee3"]
    BB18["Block 18\n0x656e7d\n0x656e9d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656e70 | 0x656e7b | 0 | 2 |
| 1 | 0x656ea0 | 0x656ead | 1 | 2 |
| 2 | 0x656f24 | 0x656f29 | 1 | 2 |
| 3 | 0x656f2b | 0x656f2e | 1 | 2 |
| 4 | 0x656f47 | 0x656f59 | 1 | 0 |
| 5 | 0x656f30 | 0x656f33 | 1 | 2 |
| 6 | 0x656eaf | 0x656eaf | 1 | 2 |
| 7 | 0x656f06 | 0x656f0a | 1 | 2 |
| 8 | 0x656f0c | 0x656f21 | 1 | 0 |
| 9 | 0x656eb1 | 0x656eb6 | 1 | 2 |
| 10 | 0x656ee6 | 0x656eea | 1 | 1 |
| 11 | 0x656ef1 | 0x656f03 | 2 | 0 |
| 12 | 0x656eb8 | 0x656ebd | 1 | 2 |
| 13 | 0x656ebf | 0x656ec2 | 1 | 2 |
| 14 | 0x656f35 | 0x656f44 | 2 | 0 |
| 15 | 0x656ec4 | 0x656ec8 | 3 | 2 |
| 16 | 0x656f5c | 0x656f6e | 2 | 0 |
| 17 | 0x656ece | 0x656ee3 | 1 | 0 |
| 18 | 0x656e7d | 0x656e9d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 6 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x654c80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00656e70["FUN_00656e70"]
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00656e70 -->|"call"| thunk_FUN_00403788_callee
    None_callee[""]
    FUN_00656e70 --->|"indirect"| None_callee
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00656e70 -->|"call"| thunk_FUN_00403788_callee
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00656e70 -->|"call"| thunk_FUN_00403788_callee
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00656e70 -->|"call"| thunk_FUN_00403788_callee
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00656e70 -->|"call"| thunk_FUN_00403788_callee
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00656e70 -->|"call"| thunk_FUN_00403788_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x656e83` | No | Yes | FUN_00403788 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x656ea5` | Yes | No |  |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x656eda` | No | Yes | FUN_00403788 |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x656efa` | No | Yes | FUN_00403788 |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x656f18` | No | Yes | FUN_00403788 |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x656f50` | No | Yes | FUN_00403788 |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x656f65` | No | Yes | FUN_00403788 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f354` | — | — | DATA | No | Yes |
