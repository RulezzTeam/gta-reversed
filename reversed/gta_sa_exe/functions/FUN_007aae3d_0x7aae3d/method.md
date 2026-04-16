# Function: `FUN_007aae3d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aae3d` |
| **Signature** | `undefined FUN_007aae3d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7aae3d\n0x7aae55"]
    BB1["Block 1\n0x7aae57\n0x7aaf7f"]
    BB2["Block 2\n0x7aae5e\n0x7aae68"]
    BB3["Block 3\n0x7aae6e\n0x7aae75"]
    BB4["Block 4\n0x7aae77\n0x7aae7c"]
    BB5["Block 5\n0x7aae7e\n0x7aae7e"]
    BB6["Block 6\n0x7aae81\n0x7aae86"]
    BB7["Block 7\n0x7aae8c\n0x7aae8c"]
    BB8["Block 8\n0x7aae88\n0x7aae8a"]
    BB9["Block 9\n0x7aae8f\n0x7aae91"]
    BB10["Block 10\n0x7aaed8\n0x7aaee5"]
    BB11["Block 11\n0x7aaee7\n0x7aaee7"]
    BB12["Block 12\n0x7aae93\n0x7aaea1"]
    BB13["Block 13\n0x7aaea3\n0x7aaeb0"]
    BB14["Block 14\n0x7aaeb2\n0x7aaebb"]
    BB15["Block 15\n0x7aaec1\n0x7aaec9"]
    BB16["Block 16\n0x7aaecb\n0x7aaed1"]
    BB17["Block 17\n0x7aaed3\n0x7aaed6"]
    BB18["Block 18\n0x7aaeea\n0x7aaeef"]
    BB19["Block 19\n0x7aaef5\n0x7aaef7"]
    BB20["Block 20\n0x7aaef9\n0x7aaefe"]
    BB21["Block 21\n0x7aaf00\n0x7aaf05"]
    BB22["Block 22\n0x7aaf79\n0x7aaf7f"]
    BB23["Block 23\n0x7aaf07\n0x7aaf14"]
    BB24["Block 24\n0x7aaf16\n0x7aaf25"]
    BB25["Block 25\n0x7aaf27\n0x7aaf2c"]
    BB26["Block 26\n0x7aaf2f\n0x7aaf3b"]
    BB27["Block 27\n0x7aaf2e\n0x7aaf2e"]
    BB28["Block 28\n0x7aaf3d\n0x7aaf3f"]
    BB29["Block 29\n0x7aaf41\n0x7aaf4d"]
    BB30["Block 30\n0x7aaf4f\n0x7aaf7f"]
    BB31["Block 31\n0x7aaf6c\n0x7aaf75"]
    BB32["Block 32\n0x7aaf79\n0x7aaf7f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB3
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB32
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB26
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aae3d | 0x7aae55 | 0 | 2 |
| 1 | 0x7aae57 | 0x7aaf7f | 1 | 0 |
| 2 | 0x7aae5e | 0x7aae68 | 1 | 2 |
| 3 | 0x7aae6e | 0x7aae75 | 2 | 2 |
| 4 | 0x7aae77 | 0x7aae7c | 1 | 2 |
| 5 | 0x7aae7e | 0x7aae7e | 1 | 1 |
| 6 | 0x7aae81 | 0x7aae86 | 2 | 2 |
| 7 | 0x7aae8c | 0x7aae8c | 1 | 1 |
| 8 | 0x7aae88 | 0x7aae8a | 1 | 1 |
| 9 | 0x7aae8f | 0x7aae91 | 2 | 2 |
| 10 | 0x7aaed8 | 0x7aaee5 | 1 | 2 |
| 11 | 0x7aaee7 | 0x7aaee7 | 1 | 1 |
| 12 | 0x7aae93 | 0x7aaea1 | 1 | 2 |
| 13 | 0x7aaea3 | 0x7aaeb0 | 1 | 2 |
| 14 | 0x7aaeb2 | 0x7aaebb | 1 | 2 |
| 15 | 0x7aaec1 | 0x7aaec9 | 1 | 2 |
| 16 | 0x7aaecb | 0x7aaed1 | 1 | 2 |
| 17 | 0x7aaed3 | 0x7aaed6 | 1 | 1 |
| 18 | 0x7aaeea | 0x7aaeef | 9 | 2 |
| 19 | 0x7aaef5 | 0x7aaef7 | 1 | 2 |
| 20 | 0x7aaef9 | 0x7aaefe | 2 | 2 |
| 21 | 0x7aaf00 | 0x7aaf05 | 1 | 2 |
| 22 | 0x7aaf79 | 0x7aaf7f | 1 | 0 |
| 23 | 0x7aaf07 | 0x7aaf14 | 3 | 2 |
| 24 | 0x7aaf16 | 0x7aaf25 | 1 | 2 |
| 25 | 0x7aaf27 | 0x7aaf2c | 1 | 1 |
| 26 | 0x7aaf2f | 0x7aaf3b | 2 | 2 |
| 27 | 0x7aaf2e | 0x7aaf2e | 1 | 1 |
| 28 | 0x7aaf3d | 0x7aaf3f | 1 | 2 |
| 29 | 0x7aaf41 | 0x7aaf4d | 1 | 2 |
| 30 | 0x7aaf4f | 0x7aaf7f | 1 | 0 |
| 31 | 0x7aaf6c | 0x7aaf75 | 1 | 1 |
| 32 | 0x7aaf79 | 0x7aaf7f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 13 |
| `iVar1` | local | 4 |
| `iVar2` | local | 6 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_8` | local | 20 |
| `pcStack_c` | local | 22 |
| `pcVar5` | local | 3 |
| `pcVar6` | local | 6 |
| `pcVar7` | local | 10 |
| `uStack_18` | local | 6 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x766088, 8) |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aae3d["FUN_007aae3d"]
    FUN_00766088_callee["FUN_00766088"]
    FUN_007aae3d -->|"call"| FUN_00766088_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_007aae3d -->|"call"| FUN_00825d50_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_007aae3d -->|"call"| FUN_00825d50_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_007aae3d -->|"call"| FUN_00825d50_callee
    _isdigit_callee["_isdigit"]
    FUN_007aae3d -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_007aae3d -->|"call"| _isdigit_callee
    _atol_callee["_atol"]
    FUN_007aae3d -->|"call"| _atol_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007aae3d -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766088` | `—` | `0x766088` | `0x7aae9a` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x7aaea7` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x7aaedc` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x7aaf0b` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x7aaf1d` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x7aaf33` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x7aaf42` | No | Yes | _atol |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7aaf5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a70` | — | — | DATA | No | Yes |
