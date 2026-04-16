# Function: `FUN_0076e748`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e748` |
| **Signature** | `undefined FUN_0076e748(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x76e748\n0x76e757"]
    BB1["Block 1\n0x76e759\n0x76e765"]
    BB2["Block 2\n0x76e767\n0x76e76d"]
    BB3["Block 3\n0x76e773\n0x76e776"]
    BB4["Block 4\n0x76e8b8\n0x76e8c1"]
    BB5["Block 5\n0x76e77c\n0x76e788"]
    BB6["Block 6\n0x76e8b8\n0x76e8c1"]
    BB7["Block 7\n0x76e78e\n0x76e791"]
    BB8["Block 8\n0x76e7e5\n0x76e7e8"]
    BB9["Block 9\n0x76e7d6\n0x76e7e2"]
    BB10["Block 10\n0x76e7e4\n0x76e7e4"]
    BB11["Block 11\n0x76e7a1\n0x76e7a5"]
    BB12["Block 12\n0x76e793\n0x76e79f"]
    BB13["Block 13\n0x76e7a7\n0x76e7ac"]
    BB14["Block 14\n0x76e8b8\n0x76e8c1"]
    BB15["Block 15\n0x76e7b2\n0x76e7b5"]
    BB16["Block 16\n0x76e8b8\n0x76e8c1"]
    BB17["Block 17\n0x76e7bb\n0x76e7be"]
    BB18["Block 18\n0x76e7c0\n0x76e7cc"]
    BB19["Block 19\n0x76e7ce\n0x76e7d2"]
    BB20["Block 20\n0x76e7ea\n0x76e7f0"]
    BB21["Block 21\n0x76e7f2\n0x76e7ff"]
    BB22["Block 22\n0x76e801\n0x76e80d"]
    BB23["Block 23\n0x76e80f\n0x76e811"]
    BB24["Block 24\n0x76e822\n0x76e825"]
    BB25["Block 25\n0x76e813\n0x76e81f"]
    BB26["Block 26\n0x76e821\n0x76e821"]
    BB27["Block 27\n0x76e829\n0x76e82f"]
    BB28["Block 28\n0x76e831\n0x76e83e"]
    BB29["Block 29\n0x76e840\n0x76e843"]
    BB30["Block 30\n0x76e845\n0x76e852"]
    BB31["Block 31\n0x76e854\n0x76e857"]
    BB32["Block 32\n0x76e868\n0x76e86b"]
    BB33["Block 33\n0x76e859\n0x76e865"]
    BB34["Block 34\n0x76e867\n0x76e867"]
    BB35["Block 35\n0x76e86d\n0x76e871"]
    BB36["Block 36\n0x76e873\n0x76e894"]
    BB37["Block 37\n0x76e896\n0x76e896"]
    BB38["Block 38\n0x76e896\n0x76e896"]
    BB39["Block 39\n0x76e898\n0x76e89a"]
    BB40["Block 40\n0x76e89d\n0x76e89d"]
    BB41["Block 41\n0x76e89d\n0x76e89d"]
    BB42["Block 42\n0x76e89f\n0x76e8af"]
    BB43["Block 43\n0x76e8b1\n0x76e8c1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB20
    BB10 -->|"fallthrough"| BB8
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB35
    BB26 -->|"fallthrough"| BB24
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB32
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB38
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e748 | 0x76e757 | 0 | 2 |
| 1 | 0x76e759 | 0x76e765 | 1 | 2 |
| 2 | 0x76e767 | 0x76e76d | 2 | 2 |
| 3 | 0x76e773 | 0x76e776 | 1 | 2 |
| 4 | 0x76e8b8 | 0x76e8c1 | 2 | 0 |
| 5 | 0x76e77c | 0x76e788 | 1 | 2 |
| 6 | 0x76e8b8 | 0x76e8c1 | 1 | 0 |
| 7 | 0x76e78e | 0x76e791 | 1 | 1 |
| 8 | 0x76e7e5 | 0x76e7e8 | 2 | 2 |
| 9 | 0x76e7d6 | 0x76e7e2 | 1 | 2 |
| 10 | 0x76e7e4 | 0x76e7e4 | 1 | 1 |
| 11 | 0x76e7a1 | 0x76e7a5 | 2 | 2 |
| 12 | 0x76e793 | 0x76e79f | 1 | 2 |
| 13 | 0x76e7a7 | 0x76e7ac | 2 | 2 |
| 14 | 0x76e8b8 | 0x76e8c1 | 1 | 0 |
| 15 | 0x76e7b2 | 0x76e7b5 | 1 | 2 |
| 16 | 0x76e8b8 | 0x76e8c1 | 1 | 0 |
| 17 | 0x76e7bb | 0x76e7be | 1 | 2 |
| 18 | 0x76e7c0 | 0x76e7cc | 2 | 2 |
| 19 | 0x76e7ce | 0x76e7d2 | 1 | 2 |
| 20 | 0x76e7ea | 0x76e7f0 | 5 | 2 |
| 21 | 0x76e7f2 | 0x76e7ff | 1 | 2 |
| 22 | 0x76e801 | 0x76e80d | 1 | 2 |
| 23 | 0x76e80f | 0x76e811 | 1 | 1 |
| 24 | 0x76e822 | 0x76e825 | 2 | 2 |
| 25 | 0x76e813 | 0x76e81f | 1 | 2 |
| 26 | 0x76e821 | 0x76e821 | 1 | 1 |
| 27 | 0x76e829 | 0x76e82f | 3 | 2 |
| 28 | 0x76e831 | 0x76e83e | 1 | 2 |
| 29 | 0x76e840 | 0x76e843 | 1 | 2 |
| 30 | 0x76e845 | 0x76e852 | 1 | 2 |
| 31 | 0x76e854 | 0x76e857 | 1 | 1 |
| 32 | 0x76e868 | 0x76e86b | 2 | 2 |
| 33 | 0x76e859 | 0x76e865 | 1 | 2 |
| 34 | 0x76e867 | 0x76e867 | 1 | 1 |
| 35 | 0x76e86d | 0x76e871 | 8 | 2 |
| 36 | 0x76e873 | 0x76e894 | 1 | 1 |
| 37 | 0x76e896 | 0x76e896 | 2 | 2 |
| 38 | 0x76e896 | 0x76e896 | 1 | 1 |
| 39 | 0x76e898 | 0x76e89a | 1 | 1 |
| 40 | 0x76e89d | 0x76e89d | 2 | 2 |
| 41 | 0x76e89d | 0x76e89d | 1 | 1 |
| 42 | 0x76e89f | 0x76e8af | 1 | 1 |
| 43 | 0x76e8b1 | 0x76e8c1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar7` | local | 1 |
| `iVar1` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 15 |
| `pcVar4` | local | 11 |
| `pcVar6` | local | 6 |
| `uStackY_1c` | local | 32 |
| `uVar2` | local | 6 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | double * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (unique, 0x100001f1, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x100001f5, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e748["FUN_0076e748"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076e748
    _isdigit_callee["_isdigit"]
    FUN_0076e748 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_0076e748 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_0076e748 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_0076e748 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_0076e748 -->|"call"| _isdigit_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_0076e748 -->|"call"| FUN_00825d50_callee
    _isdigit_callee["_isdigit"]
    FUN_0076e748 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_0076e748 -->|"call"| _isdigit_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_0076e748 -->|"call"| FUN_00825d50_callee
    _isdigit_callee["_isdigit"]
    FUN_0076e748 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_0076e748 -->|"call"| _isdigit_callee
    _atof_callee["_atof"]
    FUN_0076e748 -->|"call"| _atof_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isdigit` | `—` | `0x822789` | `0x76e75d` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x76e780` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x76e797` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x76e7c4` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x76e7da` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x76e7f6` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x76e805` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x76e817` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x76e835` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x76e84a` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x76e85d` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x76e8a6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f5f5` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
