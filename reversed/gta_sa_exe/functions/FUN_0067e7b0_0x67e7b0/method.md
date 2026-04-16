# Function: `FUN_0067e7b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67e7b0` |
| **Signature** | `undefined FUN_0067e7b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x67e7b0\n0x67e7f1"]
    BB1["Block 1\n0x67e7f3\n0x67e7fa"]
    BB2["Block 2\n0x67e7fc\n0x67e807"]
    BB3["Block 3\n0x67e809\n0x67e810"]
    BB4["Block 4\n0x67e812\n0x67e81c"]
    BB5["Block 5\n0x67e821\n0x67e827"]
    BB6["Block 6\n0x67e829\n0x67e830"]
    BB7["Block 7\n0x67e832\n0x67e83b"]
    BB8["Block 8\n0x67e83d\n0x67e84c"]
    BB9["Block 9\n0x67e84f\n0x67e8a8"]
    BB10["Block 10\n0x67e8ae\n0x67e8b4"]
    BB11["Block 11\n0x67e8ba\n0x67e912"]
    BB12["Block 12\n0x67e926\n0x67e926"]
    BB13["Block 13\n0x67e914\n0x67e924"]
    BB14["Block 14\n0x67e92a\n0x67e974"]
    BB15["Block 15\n0x67e9a4\n0x67e9b3"]
    BB16["Block 16\n0x67e9e3\n0x67e9f1"]
    BB17["Block 17\n0x67ea18\n0x67ea26"]
    BB18["Block 18\n0x67ea2c\n0x67ea4c"]
    BB19["Block 19\n0x67e9f3\n0x67ea13"]
    BB20["Block 20\n0x67e9b5\n0x67e9d1"]
    BB21["Block 21\n0x67e9d3\n0x67e9d5"]
    BB22["Block 22\n0x67e9db\n0x67e9de"]
    BB23["Block 23\n0x67e976\n0x67e992"]
    BB24["Block 24\n0x67e994\n0x67e996"]
    BB25["Block 25\n0x67e99c\n0x67e99f"]
    BB26["Block 26\n0x67ea51\n0x67ea59"]
    BB27["Block 27\n0x67ea5f\n0x67ea65"]
    BB28["Block 28\n0x67ea6b\n0x67ea74"]
    BB29["Block 29\n0x67ea7a\n0x67eaa1"]
    BB30["Block 30\n0x67eaa3\n0x67eac6"]
    BB31["Block 31\n0x67ead6\n0x67eae1"]
    BB32["Block 32\n0x67eae3\n0x67eaef"]
    BB33["Block 33\n0x67eac8\n0x67ead4"]
    BB34["Block 34\n0x67eaf3\n0x67eb20"]
    BB35["Block 35\n0x67eb22\n0x67eb31"]
    BB36["Block 36\n0x67eb7d\n0x67eb83"]
    BB37["Block 37\n0x67eb33\n0x67eb7b"]
    BB38["Block 38\n0x67eb8b\n0x67eb8b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB26
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB38
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB38
    BB19 -->|"fallthrough"| BB38
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB38
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB38
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67e7b0 | 0x67e7f1 | 0 | 2 |
| 1 | 0x67e7f3 | 0x67e7fa | 1 | 2 |
| 2 | 0x67e7fc | 0x67e807 | 1 | 2 |
| 3 | 0x67e809 | 0x67e810 | 1 | 2 |
| 4 | 0x67e812 | 0x67e81c | 1 | 1 |
| 5 | 0x67e821 | 0x67e827 | 5 | 2 |
| 6 | 0x67e829 | 0x67e830 | 1 | 2 |
| 7 | 0x67e832 | 0x67e83b | 1 | 2 |
| 8 | 0x67e83d | 0x67e84c | 1 | 0 |
| 9 | 0x67e84f | 0x67e8a8 | 3 | 2 |
| 10 | 0x67e8ae | 0x67e8b4 | 1 | 2 |
| 11 | 0x67e8ba | 0x67e912 | 1 | 2 |
| 12 | 0x67e926 | 0x67e926 | 1 | 1 |
| 13 | 0x67e914 | 0x67e924 | 1 | 1 |
| 14 | 0x67e92a | 0x67e974 | 2 | 2 |
| 15 | 0x67e9a4 | 0x67e9b3 | 1 | 2 |
| 16 | 0x67e9e3 | 0x67e9f1 | 1 | 2 |
| 17 | 0x67ea18 | 0x67ea26 | 1 | 2 |
| 18 | 0x67ea2c | 0x67ea4c | 1 | 1 |
| 19 | 0x67e9f3 | 0x67ea13 | 1 | 1 |
| 20 | 0x67e9b5 | 0x67e9d1 | 1 | 2 |
| 21 | 0x67e9d3 | 0x67e9d5 | 1 | 1 |
| 22 | 0x67e9db | 0x67e9de | 2 | 1 |
| 23 | 0x67e976 | 0x67e992 | 1 | 2 |
| 24 | 0x67e994 | 0x67e996 | 1 | 1 |
| 25 | 0x67e99c | 0x67e99f | 2 | 1 |
| 26 | 0x67ea51 | 0x67ea59 | 2 | 2 |
| 27 | 0x67ea5f | 0x67ea65 | 1 | 2 |
| 28 | 0x67ea6b | 0x67ea74 | 1 | 2 |
| 29 | 0x67ea7a | 0x67eaa1 | 1 | 2 |
| 30 | 0x67eaa3 | 0x67eac6 | 1 | 2 |
| 31 | 0x67ead6 | 0x67eae1 | 1 | 2 |
| 32 | 0x67eae3 | 0x67eaef | 1 | 1 |
| 33 | 0x67eac8 | 0x67ead4 | 1 | 1 |
| 34 | 0x67eaf3 | 0x67eb20 | 4 | 1 |
| 35 | 0x67eb22 | 0x67eb31 | 3 | 2 |
| 36 | 0x67eb7d | 0x67eb83 | 1 | 1 |
| 37 | 0x67eb33 | 0x67eb7b | 1 | 1 |
| 38 | 0x67eb8b | 0x67eb8b | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 2 |
| `fVar11` | local | 10 |
| `fVar12` | local | 3 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 7 |
| `fVar5` | local | 2 |
| `iVar10` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar9` | local | 2 |
| `sVar7` | local | 2 |
| `uVar1` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6859a0, 8) |
| call_arg | callee: (ram, 0x5400d0, 8) |
| call_arg | callee: (ram, 0x67b660, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x50ae90, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x420800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x404330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x540670, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0067e7b0["FUN_0067e7b0"]
    FUN_00609560_callee["FUN_00609560"]
    FUN_0067e7b0 -->|"call"| FUN_00609560_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0067e7b0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0067e7b0 -->|"call"| FUN_00743c60_callee
    None_callee[""]
    FUN_0067e7b0 --->|"indirect"| None_callee
    FUN_006859a0_callee["FUN_006859a0"]
    FUN_0067e7b0 -->|"call"| FUN_006859a0_callee
    FUN_005400d0_callee["FUN_005400d0"]
    FUN_0067e7b0 -->|"call"| FUN_005400d0_callee
    FUN_0067b660_callee["FUN_0067b660"]
    FUN_0067e7b0 -->|"call"| FUN_0067b660_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_0067e7b0 -->|"call"| FUN_0053fd30_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_0067e7b0 -->|"call"| FUN_0053fc90_callee
    FUN_0050ae90_callee["FUN_0050ae90"]
    FUN_0067e7b0 -->|"call"| FUN_0050ae90_callee
    None_callee[""]
    FUN_0067e7b0 -->|"call"| None_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_0067e7b0 -->|"call"| FUN_00822130_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_0067e7b0 -->|"call"| FUN_00420800_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_0067e7b0 -->|"call"| FUN_00404330_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_0067e7b0 -->|"call"| FUN_00540670_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_0067e7b0 -->|"call"| FUN_00822130_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0067e7b0 -->|"call"| FUN_0053cbe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609560` | `—` | `0x609560` | `0x67e7bf` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x67e7d9` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x67e7e0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67e80b` | Yes | No |  |
| `FUN_006859a0` | `—` | `0x6859a0` | `0x67e81c` | No | No |  |
| `FUN_005400d0` | `—` | `0x5400d0` | `0x67e834` | No | No |  |
| `FUN_0067b660` | `—` | `0x67b660` | `0x67e840` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x67e851` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x67e867` | No | No |  |
| `FUN_0050ae90` | `—` | `0x50ae90` | `0x67e906` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x67e930` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x67e944` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x67ea08` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x67ea41` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x67ea6d` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x67eaff` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x67eb46` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x67eb5a` | No | No |  |
| `FUN_004075e5` | `—` | `0x4075e5` | `0x67eb8b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x680362` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
