# Function: `FUN_00697b76`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697b76` |
| **Signature** | `undefined FUN_00697b76(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x697b76\n0x697b98"]
    BB1["Block 1\n0x697db5\n0x697dbb"]
    BB2["Block 2\n0x697e93\n0x697eab"]
    BB3["Block 3\n0x697eb1\n0x697eea"]
    BB4["Block 4\n0x697dc1\n0x697dc2"]
    BB5["Block 5\n0x697de1\n0x697def"]
    BB6["Block 6\n0x697df1\n0x697df1"]
    BB7["Block 7\n0x697df4\n0x697dff"]
    BB8["Block 8\n0x697e01\n0x697e01"]
    BB9["Block 9\n0x697e04\n0x697e06"]
    BB10["Block 10\n0x697e0d\n0x697e0d"]
    BB11["Block 11\n0x697e08\n0x697e0b"]
    BB12["Block 12\n0x697e10\n0x697e15"]
    BB13["Block 13\n0x697e1c\n0x697e1c"]
    BB14["Block 14\n0x697e17\n0x697e1a"]
    BB15["Block 15\n0x697e1f\n0x697e56"]
    BB16["Block 16\n0x697e6a\n0x697e6a"]
    BB17["Block 17\n0x697e58\n0x697e68"]
    BB18["Block 18\n0x697e6c\n0x697e90"]
    BB19["Block 19\n0x697b9e\n0x697b9e"]
    BB20["Block 20\n0x697d0e\n0x697d1a"]
    BB21["Block 21\n0x697d1c\n0x697d1c"]
    BB22["Block 22\n0x697d1f\n0x697d27"]
    BB23["Block 23\n0x697d2e\n0x697d2e"]
    BB24["Block 24\n0x697d29\n0x697d2c"]
    BB25["Block 25\n0x697d31\n0x697d86"]
    BB26["Block 26\n0x697d88\n0x697db2"]
    BB27["Block 27\n0x697ba4\n0x697baa"]
    BB28["Block 28\n0x697cb7\n0x697cbd"]
    BB29["Block 29\n0x697cc3\n0x697cdb"]
    BB30["Block 30\n0x697ce1\n0x697d0b"]
    BB31["Block 31\n0x697bb0\n0x697bb0"]
    BB32["Block 32\n0x697c6a\n0x697c84"]
    BB33["Block 33\n0x697c8a\n0x697cb4"]
    BB34["Block 34\n0x697bb6\n0x697bbc"]
    BB35["Block 35\n0x697c02\n0x697c10"]
    BB36["Block 36\n0x697c12\n0x697c1b"]
    BB37["Block 37\n0x697c1d\n0x697c2f"]
    BB38["Block 38\n0x697c31\n0x697c49"]
    BB39["Block 39\n0x697c4f\n0x697c67"]
    BB40["Block 40\n0x697bbe\n0x697bc4"]
    BB41["Block 41\n0x697bca\n0x697be2"]
    BB42["Block 42\n0x697be8\n0x697bff"]
    BB43["Block 43\n0x697dce\n0x697dde"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB43
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB43
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB43
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB43
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697b76 | 0x697b98 | 0 | 2 |
| 1 | 0x697db5 | 0x697dbb | 1 | 2 |
| 2 | 0x697e93 | 0x697eab | 1 | 2 |
| 3 | 0x697eb1 | 0x697eea | 1 | 0 |
| 4 | 0x697dc1 | 0x697dc2 | 1 | 2 |
| 5 | 0x697de1 | 0x697def | 1 | 2 |
| 6 | 0x697df1 | 0x697df1 | 1 | 1 |
| 7 | 0x697df4 | 0x697dff | 2 | 2 |
| 8 | 0x697e01 | 0x697e01 | 1 | 1 |
| 9 | 0x697e04 | 0x697e06 | 2 | 2 |
| 10 | 0x697e0d | 0x697e0d | 1 | 1 |
| 11 | 0x697e08 | 0x697e0b | 1 | 1 |
| 12 | 0x697e10 | 0x697e15 | 2 | 2 |
| 13 | 0x697e1c | 0x697e1c | 1 | 1 |
| 14 | 0x697e17 | 0x697e1a | 1 | 1 |
| 15 | 0x697e1f | 0x697e56 | 2 | 2 |
| 16 | 0x697e6a | 0x697e6a | 1 | 1 |
| 17 | 0x697e58 | 0x697e68 | 1 | 1 |
| 18 | 0x697e6c | 0x697e90 | 2 | 0 |
| 19 | 0x697b9e | 0x697b9e | 1 | 2 |
| 20 | 0x697d0e | 0x697d1a | 1 | 2 |
| 21 | 0x697d1c | 0x697d1c | 1 | 1 |
| 22 | 0x697d1f | 0x697d27 | 2 | 2 |
| 23 | 0x697d2e | 0x697d2e | 1 | 1 |
| 24 | 0x697d29 | 0x697d2c | 1 | 1 |
| 25 | 0x697d31 | 0x697d86 | 2 | 2 |
| 26 | 0x697d88 | 0x697db2 | 1 | 0 |
| 27 | 0x697ba4 | 0x697baa | 1 | 2 |
| 28 | 0x697cb7 | 0x697cbd | 1 | 2 |
| 29 | 0x697cc3 | 0x697cdb | 1 | 2 |
| 30 | 0x697ce1 | 0x697d0b | 1 | 0 |
| 31 | 0x697bb0 | 0x697bb0 | 1 | 2 |
| 32 | 0x697c6a | 0x697c84 | 1 | 2 |
| 33 | 0x697c8a | 0x697cb4 | 1 | 0 |
| 34 | 0x697bb6 | 0x697bbc | 1 | 2 |
| 35 | 0x697c02 | 0x697c10 | 1 | 2 |
| 36 | 0x697c12 | 0x697c1b | 1 | 2 |
| 37 | 0x697c1d | 0x697c2f | 1 | 1 |
| 38 | 0x697c31 | 0x697c49 | 3 | 2 |
| 39 | 0x697c4f | 0x697c67 | 1 | 0 |
| 40 | 0x697bbe | 0x697bc4 | 1 | 2 |
| 41 | 0x697bca | 0x697be2 | 1 | 2 |
| 42 | 0x697be8 | 0x697bff | 1 | 0 |
| 43 | 0x697dce | 0x697dde | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar9` | local | 2 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 11 |
| `iVar8` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar6` | local | 6 |
| `pfVar7` | local | 6 |
| `puStack_8` | local | 21 |
| `pvStack_c` | local | 23 |
| `uStack_4` | local | 28 |
| `uVar3` | local | 1 |
| `uVar5` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48de70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x48e970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cdc0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e4f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00697b76["FUN_00697b76"]
    FUN_0040a427_caller["FUN_0040a427"]
    FUN_0040a427_caller --> FUN_00697b76
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00697b76 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156f220_callee["thunk_FUN_0156f220"]
    FUN_00697b76 -->|"call"| thunk_FUN_0156f220_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00697b76 -->|"call"| FUN_00407180_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00697b76 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00697b76 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00697b76 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00697b76 -->|"call"| FUN_00407180_callee
    thunk_FUN_01566240_callee["thunk_FUN_01566240"]
    FUN_00697b76 -->|"call"| thunk_FUN_01566240_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00697b76 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00697b76 -->|"call"| FUN_0063b8c0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00697b76 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00697b76 -->|"call"| FUN_0053cb50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00697b76 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_00697b76 -->|"call"| FUN_00667e20_callee
    FUN_0053cdc0_callee["FUN_0053cdc0"]
    FUN_00697b76 -->|"call"| FUN_0053cdc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00697b76 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156b180_callee["thunk_FUN_0156b180"]
    FUN_00697b76 -->|"call"| thunk_FUN_0156b180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a427` | `—` | `0x40a427` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697bcc` | No | No |  |
| `thunk_FUN_0156f220` | `—` | `0x48de70` | `0x697bea` | No | Yes | FUN_0156f220 |
| `FUN_00407180` | `—` | `0x407180` | `0x697c27` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697c33` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x697c52` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697c6c` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x697c94` | No | No |  |
| `thunk_FUN_01566240` | `—` | `0x48e970` | `0x697c9f` | No | Yes | FUN_01566240 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697cc5` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x697cf6` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x697d51` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x697d5f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697d70` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x697d9d` | No | No |  |
| `FUN_0053cdc0` | `—` | `0x53cdc0` | `0x697e33` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697e3e` | No | No |  |
| `thunk_FUN_0156b180` | `—` | `0x48e4f0` | `0x697e63` | No | Yes | FUN_0156b180 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697e95` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x697ed5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a42d` | FUN_0040a427 | — | UNCONDITIONAL_CALL | Yes | Yes |
