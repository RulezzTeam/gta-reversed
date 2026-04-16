# Function: `FUN_0066e860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66e860` |
| **Signature** | `undefined FUN_0066e860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x66e860\n0x66e870"]
    BB1["Block 1\n0x66e872\n0x66e876"]
    BB2["Block 2\n0x66e879\n0x66e891"]
    BB3["Block 3\n0x66e89a\n0x66e8a0"]
    BB4["Block 4\n0x66e893\n0x66e897"]
    BB5["Block 5\n0x66e8a2\n0x66e8a7"]
    BB6["Block 6\n0x66e8a9\n0x66e8b3"]
    BB7["Block 7\n0x66e8b6\n0x66e8b8"]
    BB8["Block 8\n0x66e8ba\n0x66e8c7"]
    BB9["Block 9\n0x66e8c9\n0x66e8d2"]
    BB10["Block 10\n0x66e8d5\n0x66e8da"]
    BB11["Block 11\n0x66e8e0\n0x66e8e2"]
    BB12["Block 12\n0x66e8e8\n0x66e8f5"]
    BB13["Block 13\n0x66e9a6\n0x66e9aa"]
    BB14["Block 14\n0x66e9ac\n0x66e9b9"]
    BB15["Block 15\n0x66e9bf\n0x66e9d8"]
    BB16["Block 16\n0x66e9e4\n0x66ea10"]
    BB17["Block 17\n0x66e8fb\n0x66e914"]
    BB18["Block 18\n0x66e916\n0x66e923"]
    BB19["Block 19\n0x66e92b\n0x66e92e"]
    BB20["Block 20\n0x66e933\n0x66e938"]
    BB21["Block 21\n0x66e93e\n0x66e940"]
    BB22["Block 22\n0x66e946\n0x66e95f"]
    BB23["Block 23\n0x66e965\n0x66e97e"]
    BB24["Block 24\n0x66e984\n0x66e9a3"]
    BB25["Block 25\n0x66ea13\n0x66ea1b"]
    BB26["Block 26\n0x66ea20\n0x66ea25"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB26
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
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66e860 | 0x66e870 | 0 | 2 |
| 1 | 0x66e872 | 0x66e876 | 1 | 0 |
| 2 | 0x66e879 | 0x66e891 | 1 | 2 |
| 3 | 0x66e89a | 0x66e8a0 | 1 | 2 |
| 4 | 0x66e893 | 0x66e897 | 2 | 0 |
| 5 | 0x66e8a2 | 0x66e8a7 | 1 | 2 |
| 6 | 0x66e8a9 | 0x66e8b3 | 1 | 0 |
| 7 | 0x66e8b6 | 0x66e8b8 | 1 | 2 |
| 8 | 0x66e8ba | 0x66e8c7 | 1 | 2 |
| 9 | 0x66e8c9 | 0x66e8d2 | 1 | 0 |
| 10 | 0x66e8d5 | 0x66e8da | 2 | 2 |
| 11 | 0x66e8e0 | 0x66e8e2 | 1 | 2 |
| 12 | 0x66e8e8 | 0x66e8f5 | 1 | 2 |
| 13 | 0x66e9a6 | 0x66e9aa | 2 | 2 |
| 14 | 0x66e9ac | 0x66e9b9 | 1 | 2 |
| 15 | 0x66e9bf | 0x66e9d8 | 1 | 2 |
| 16 | 0x66e9e4 | 0x66ea10 | 1 | 0 |
| 17 | 0x66e8fb | 0x66e914 | 1 | 2 |
| 18 | 0x66e916 | 0x66e923 | 1 | 1 |
| 19 | 0x66e92b | 0x66e92e | 3 | 1 |
| 20 | 0x66e933 | 0x66e938 | 3 | 2 |
| 21 | 0x66e93e | 0x66e940 | 1 | 2 |
| 22 | 0x66e946 | 0x66e95f | 1 | 2 |
| 23 | 0x66e965 | 0x66e97e | 1 | 2 |
| 24 | 0x66e984 | 0x66e9a3 | 1 | 0 |
| 25 | 0x66ea13 | 0x66ea1b | 1 | 1 |
| 26 | 0x66ea20 | 0x66ea25 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 6 |
| `iVar1` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66e710, 8) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| call_arg | callee: (ram, 0x65f3a0, 8) |
| call_arg | callee: (ram, 0x66e710, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669090, 8) |
| call_arg | callee: (ram, 0x65f3a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66e710, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| call_arg | callee: (ram, 0x65f3a0, 8) |
| call_arg | callee: (ram, 0x669090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65f3a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066e860["FUN_0066e860"]
    None_callee[""]
    FUN_0066e860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066e860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066e860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066e860 --->|"indirect"| None_callee
    FUN_0066e710_callee["FUN_0066e710"]
    FUN_0066e860 -->|"call"| FUN_0066e710_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_0066e860 -->|"call"| FUN_0065ef30_callee
    FUN_0065f3a0_callee["FUN_0065f3a0"]
    FUN_0066e860 -->|"call"| FUN_0065f3a0_callee
    FUN_0066e710_callee["FUN_0066e710"]
    FUN_0066e860 -->|"call"| FUN_0066e710_callee
    None_callee[""]
    FUN_0066e860 --->|"indirect"| None_callee
    FUN_00669090_callee["FUN_00669090"]
    FUN_0066e860 -->|"call"| FUN_00669090_callee
    FUN_0065f3a0_callee["FUN_0065f3a0"]
    FUN_0066e860 -->|"call"| FUN_0065f3a0_callee
    None_callee[""]
    FUN_0066e860 --->|"indirect"| None_callee
    FUN_0066e710_callee["FUN_0066e710"]
    FUN_0066e860 -->|"call"| FUN_0066e710_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_0066e860 -->|"call"| FUN_0065ef30_callee
    FUN_0065f3a0_callee["FUN_0065f3a0"]
    FUN_0066e860 -->|"call"| FUN_0065f3a0_callee
    FUN_00669090_callee["FUN_00669090"]
    FUN_0066e860 -->|"call"| FUN_00669090_callee
    FUN_0065f3a0_callee["FUN_0065f3a0"]
    FUN_0066e860 -->|"call"| FUN_0065f3a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66e868` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66e8ae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66e8bf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66e8ed` | Yes | No |  |
| `FUN_0066e710` | `—` | `0x66e710` | `0x66e900` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x66e91a` | No | No |  |
| `FUN_0065f3a0` | `—` | `0x65f3a0` | `0x66e92e` | No | No |  |
| `FUN_0066e710` | `—` | `0x66e710` | `0x66e94b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66e976` | Yes | No |  |
| `FUN_00669090` | `—` | `0x669090` | `0x66e98c` | No | No |  |
| `FUN_0065f3a0` | `—` | `0x65f3a0` | `0x66e99a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66e9b1` | Yes | No |  |
| `FUN_0066e710` | `—` | `0x66e710` | `0x66e9c4` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x66e9f1` | No | No |  |
| `FUN_0065f3a0` | `—` | `0x65f3a0` | `0x66e9fc` | No | No |  |
| `FUN_00669090` | `—` | `0x669090` | `0x66ea09` | No | No |  |
| `FUN_0065f3a0` | `—` | `0x65f3a0` | `0x66ea1b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8700a0` | — | — | DATA | No | Yes |
