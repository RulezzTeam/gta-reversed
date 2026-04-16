# Function: `FUN_00644e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x644e20` |
| **Signature** | `undefined FUN_00644e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x644e20\n0x644e46"]
    BB1["Block 1\n0x644fe8\n0x644fec"]
    BB2["Block 2\n0x644f9f\n0x644fab"]
    BB3["Block 3\n0x644fad\n0x644fb6"]
    BB4["Block 4\n0x644fb8\n0x644fd5"]
    BB5["Block 5\n0x644fd8\n0x644fe5"]
    BB6["Block 6\n0x644f2a\n0x644f37"]
    BB7["Block 7\n0x644f39\n0x644f41"]
    BB8["Block 8\n0x644f43\n0x644f4b"]
    BB9["Block 9\n0x644f4d\n0x644f4e"]
    BB10["Block 10\n0x644f53\n0x644f73"]
    BB11["Block 11\n0x644f76\n0x644f7e"]
    BB12["Block 12\n0x644f92\n0x644f9c"]
    BB13["Block 13\n0x644f80\n0x644f8f"]
    BB14["Block 14\n0x644ec3\n0x644ecb"]
    BB15["Block 15\n0x644ef4\n0x644ef6"]
    BB16["Block 16\n0x644f11\n0x644f27"]
    BB17["Block 17\n0x644ef8\n0x644f0e"]
    BB18["Block 18\n0x644ecd\n0x644ecf"]
    BB19["Block 19\n0x644ed1\n0x644ee7"]
    BB20["Block 20\n0x644e4d\n0x644e5e"]
    BB21["Block 21\n0x644e61\n0x644e6e"]
    BB22["Block 22\n0x644e70\n0x644e78"]
    BB23["Block 23\n0x644e7a\n0x644e8c"]
    BB24["Block 24\n0x644e8f\n0x644e9c"]
    BB25["Block 25\n0x644e9e\n0x644ea6"]
    BB26["Block 26\n0x644ea8\n0x644eba"]
    BB27["Block 27\n0x644fed\n0x644ff9"]
    BB28["Block 28\n0x644ffb\n0x645000"]
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB27
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x644e20 | 0x644e46 | 0 | 8 |
| 1 | 0x644fe8 | 0x644fec | 1 | 1 |
| 2 | 0x644f9f | 0x644fab | 1 | 2 |
| 3 | 0x644fad | 0x644fb6 | 1 | 2 |
| 4 | 0x644fb8 | 0x644fd5 | 1 | 0 |
| 5 | 0x644fd8 | 0x644fe5 | 2 | 0 |
| 6 | 0x644f2a | 0x644f37 | 1 | 2 |
| 7 | 0x644f39 | 0x644f41 | 1 | 2 |
| 8 | 0x644f43 | 0x644f4b | 1 | 2 |
| 9 | 0x644f4d | 0x644f4e | 1 | 1 |
| 10 | 0x644f53 | 0x644f73 | 2 | 0 |
| 11 | 0x644f76 | 0x644f7e | 2 | 2 |
| 12 | 0x644f92 | 0x644f9c | 1 | 0 |
| 13 | 0x644f80 | 0x644f8f | 1 | 0 |
| 14 | 0x644ec3 | 0x644ecb | 1 | 2 |
| 15 | 0x644ef4 | 0x644ef6 | 1 | 2 |
| 16 | 0x644f11 | 0x644f27 | 1 | 0 |
| 17 | 0x644ef8 | 0x644f0e | 1 | 0 |
| 18 | 0x644ecd | 0x644ecf | 1 | 2 |
| 19 | 0x644ed1 | 0x644ee7 | 1 | 0 |
| 20 | 0x644e4d | 0x644e5e | 1 | 0 |
| 21 | 0x644e61 | 0x644e6e | 1 | 2 |
| 22 | 0x644e70 | 0x644e78 | 1 | 2 |
| 23 | 0x644e7a | 0x644e8c | 2 | 0 |
| 24 | 0x644e8f | 0x644e9c | 1 | 2 |
| 25 | 0x644e9e | 0x644ea6 | 1 | 2 |
| 26 | 0x644ea8 | 0x644eba | 2 | 0 |
| 27 | 0x644fed | 0x644ff9 | 4 | 1 |
| 28 | 0x644ffb | 0x645000 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 12 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00644e20["FUN_00644e20"]
    None_callee[""]
    FUN_00644e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00644e20 --->|"indirect"| None_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00644e20 -->|"call"| FUN_00642fa0_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00644e20 -->|"call"| FUN_00642fa0_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00644e20 -->|"call"| FUN_00642fa0_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00644e20 -->|"call"| FUN_00642fa0_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00644e20 -->|"call"| FUN_00642fa0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00644e20 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00644e20 -->|"call"| FUN_00571b70_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00644e20 -->|"call"| FUN_00642fa0_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00644e20 -->|"call"| FUN_00642fa0_callee
    None_callee[""]
    FUN_00644e20 --->|"indirect"| None_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00644e20 -->|"call"| FUN_00571b70_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00644e20 -->|"call"| FUN_00642fa0_callee
    None_callee[""]
    FUN_00644e20 --->|"indirect"| None_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00644e20 -->|"call"| FUN_00642fa0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x644e2c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x644e56` | Yes | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x644e82` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x644eb0` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x644edd` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x644f04` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x644f1d` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x644f4e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x644f5c` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x644f69` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x644f85` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x644f94` | Yes | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x644fbe` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x644fcb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x644fdd` | Yes | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x644ff4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b97c` | — | — | DATA | No | Yes |
| `0x85b9b4` | — | — | DATA | No | Yes |
| `0x86e954` | — | — | DATA | No | Yes |
| `0x86e98c` | — | — | DATA | No | Yes |
| `0x86e9c4` | — | — | DATA | No | Yes |
| `0x86e9fc` | — | — | DATA | No | Yes |
