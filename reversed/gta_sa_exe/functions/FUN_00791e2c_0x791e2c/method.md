# Function: `FUN_00791e2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791e2c` |
| **Signature** | `undefined FUN_00791e2c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x791e2c\n0x791e37"]
    BB1["Block 1\n0x791e40\n0x791e49"]
    BB2["Block 2\n0x791e4f\n0x791e55"]
    BB3["Block 3\n0x791e5a\n0x791e63"]
    BB4["Block 4\n0x791f7f\n0x791f81"]
    BB5["Block 5\n0x791e69\n0x791e7b"]
    BB6["Block 6\n0x791f7f\n0x791f81"]
    BB7["Block 7\n0x791e81\n0x791e93"]
    BB8["Block 8\n0x791f7f\n0x791f81"]
    BB9["Block 9\n0x791e99\n0x791eab"]
    BB10["Block 10\n0x791f7f\n0x791f81"]
    BB11["Block 11\n0x791eb1\n0x791ec3"]
    BB12["Block 12\n0x791f7f\n0x791f81"]
    BB13["Block 13\n0x791ec9\n0x791edb"]
    BB14["Block 14\n0x791f7f\n0x791f81"]
    BB15["Block 15\n0x791ee1\n0x791ef3"]
    BB16["Block 16\n0x791f7f\n0x791f81"]
    BB17["Block 17\n0x791ef9\n0x791f02"]
    BB18["Block 18\n0x791f04\n0x791f0a"]
    BB19["Block 19\n0x791f10\n0x791f13"]
    BB20["Block 20\n0x791f15\n0x791f24"]
    BB21["Block 21\n0x791f27\n0x791f37"]
    BB22["Block 22\n0x791f39\n0x791f42"]
    BB23["Block 23\n0x791f44\n0x791f4d"]
    BB24["Block 24\n0x791f4f\n0x791f54"]
    BB25["Block 25\n0x791f56\n0x791f69"]
    BB26["Block 26\n0x791f6b\n0x791f6e"]
    BB27["Block 27\n0x791f70\n0x791f73"]
    BB28["Block 28\n0x791f75\n0x791f79"]
    BB29["Block 29\n0x791f7b\n0x791f7b"]
    BB30["Block 30\n0x791e39\n0x791e3b"]
    BB31["Block 31\n0x791f7f\n0x791f81"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB31
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB31
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB31
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB31
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB31
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB31
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB31
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB3
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791e2c | 0x791e37 | 0 | 2 |
| 1 | 0x791e40 | 0x791e49 | 1 | 2 |
| 2 | 0x791e4f | 0x791e55 | 1 | 1 |
| 3 | 0x791e5a | 0x791e63 | 2 | 2 |
| 4 | 0x791f7f | 0x791f81 | 1 | 0 |
| 5 | 0x791e69 | 0x791e7b | 1 | 2 |
| 6 | 0x791f7f | 0x791f81 | 1 | 0 |
| 7 | 0x791e81 | 0x791e93 | 1 | 2 |
| 8 | 0x791f7f | 0x791f81 | 1 | 0 |
| 9 | 0x791e99 | 0x791eab | 1 | 2 |
| 10 | 0x791f7f | 0x791f81 | 1 | 0 |
| 11 | 0x791eb1 | 0x791ec3 | 1 | 2 |
| 12 | 0x791f7f | 0x791f81 | 1 | 0 |
| 13 | 0x791ec9 | 0x791edb | 1 | 2 |
| 14 | 0x791f7f | 0x791f81 | 1 | 0 |
| 15 | 0x791ee1 | 0x791ef3 | 1 | 2 |
| 16 | 0x791f7f | 0x791f81 | 1 | 0 |
| 17 | 0x791ef9 | 0x791f02 | 1 | 2 |
| 18 | 0x791f04 | 0x791f0a | 1 | 2 |
| 19 | 0x791f10 | 0x791f13 | 2 | 2 |
| 20 | 0x791f15 | 0x791f24 | 1 | 1 |
| 21 | 0x791f27 | 0x791f37 | 2 | 2 |
| 22 | 0x791f39 | 0x791f42 | 1 | 2 |
| 23 | 0x791f44 | 0x791f4d | 1 | 2 |
| 24 | 0x791f4f | 0x791f54 | 1 | 2 |
| 25 | 0x791f56 | 0x791f69 | 2 | 2 |
| 26 | 0x791f6b | 0x791f6e | 1 | 2 |
| 27 | 0x791f70 | 0x791f73 | 1 | 1 |
| 28 | 0x791f75 | 0x791f79 | 3 | 2 |
| 29 | 0x791f7b | 0x791f7b | 2 | 1 |
| 30 | 0x791e39 | 0x791e3b | 1 | 1 |
| 31 | 0x791f7f | 0x791f81 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 8 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uStack_8` | local | 4 |
| `uVar10` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78a0c2, 8) |
| call_arg | callee: (ram, 0x79099c, 8) |
| call_arg | callee: (ram, 0x785b11, 8) |
| call_arg | callee: (ram, 0x78a332, 8) |
| call_arg | callee: (ram, 0x78a54c, 8) |
| call_arg | callee: (ram, 0x78a7ca, 8) |
| call_arg | callee: (ram, 0x78b343, 8) |
| call_arg | callee: (ram, 0x78c614, 8) |
| call_arg | callee: (ram, 0x789a10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x78c910, 8) |
| call_arg | callee: (ram, 0x785f11, 8) |
| call_arg | callee: (ram, 0x78cb70, 8) |
| global_write | addr: (unique, 0x17200, 4) |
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
    FUN_00791e2c["FUN_00791e2c"]
    FUN_0078a0c2_callee["FUN_0078a0c2"]
    FUN_00791e2c -->|"call"| FUN_0078a0c2_callee
    FUN_0079099c_callee["FUN_0079099c"]
    FUN_00791e2c -->|"call"| FUN_0079099c_callee
    FUN_00785b11_callee["FUN_00785b11"]
    FUN_00791e2c -->|"call"| FUN_00785b11_callee
    FUN_0078a332_callee["FUN_0078a332"]
    FUN_00791e2c -->|"call"| FUN_0078a332_callee
    FUN_0078a54c_callee["FUN_0078a54c"]
    FUN_00791e2c -->|"call"| FUN_0078a54c_callee
    FUN_0078a7ca_callee["FUN_0078a7ca"]
    FUN_00791e2c -->|"call"| FUN_0078a7ca_callee
    FUN_0078b343_callee["FUN_0078b343"]
    FUN_00791e2c -->|"call"| FUN_0078b343_callee
    FUN_0078c614_callee["FUN_0078c614"]
    FUN_00791e2c -->|"call"| FUN_0078c614_callee
    FUN_00789a10_callee["FUN_00789a10"]
    FUN_00791e2c -->|"call"| FUN_00789a10_callee
    FUN_0078c910_callee["FUN_0078c910"]
    FUN_00791e2c -->|"call"| FUN_0078c910_callee
    FUN_00785f11_callee["FUN_00785f11"]
    FUN_00791e2c -->|"call"| FUN_00785f11_callee
    FUN_0078cb70_callee["FUN_0078cb70"]
    FUN_00791e2c -->|"call"| FUN_0078cb70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0078a0c2` | `—` | `0x78a0c2` | `0x791e42` | No | No |  |
| `FUN_0079099c` | `—` | `0x79099c` | `0x791e5c` | No | No |  |
| `FUN_00785b11` | `—` | `0x785b11` | `0x791e74` | No | No |  |
| `FUN_0078a332` | `—` | `0x78a332` | `0x791e8c` | No | No |  |
| `FUN_0078a54c` | `—` | `0x78a54c` | `0x791ea4` | No | No |  |
| `FUN_0078a7ca` | `—` | `0x78a7ca` | `0x791ebc` | No | No |  |
| `FUN_0078b343` | `—` | `0x78b343` | `0x791ed4` | No | No |  |
| `FUN_0078c614` | `—` | `0x78c614` | `0x791eec` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x791f1f` | No | No |  |
| `FUN_0078c910` | `—` | `0x78c910` | `0x791f30` | No | No |  |
| `FUN_00785f11` | `—` | `0x785f11` | `0x791f3b` | No | No |  |
| `FUN_0078cb70` | `—` | `0x78cb70` | `0x791f46` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b118` | — | — | DATA | No | Yes |
| `0x880798` | — | — | DATA | No | Yes |
| `0x881690` | — | — | DATA | No | Yes |
| `0x881a08` | — | — | DATA | No | Yes |
| `0x881b18` | — | — | DATA | No | Yes |
| `0x882230` | — | — | DATA | No | Yes |
