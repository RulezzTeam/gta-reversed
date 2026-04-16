# Function: `FUN_00670b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670b00` |
| **Signature** | `undefined FUN_00670b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x670b00\n0x670b27"]
    BB1["Block 1\n0x670cbd\n0x670cc3"]
    BB2["Block 2\n0x670ce1\n0x670ce8"]
    BB3["Block 3\n0x670cea\n0x670cf7"]
    BB4["Block 4\n0x670cf9\n0x670cfa"]
    BB5["Block 5\n0x670cfe\n0x670d37"]
    BB6["Block 6\n0x670d39\n0x670d74"]
    BB7["Block 7\n0x670ccf\n0x670cde"]
    BB8["Block 8\n0x670ccf\n0x670cde"]
    BB9["Block 9\n0x670ccf\n0x670cde"]
    BB10["Block 10\n0x670b2d\n0x670b2d"]
    BB11["Block 11\n0x670b33\n0x670b39"]
    BB12["Block 12\n0x670c03\n0x670c1d"]
    BB13["Block 13\n0x670c23\n0x670c41"]
    BB14["Block 14\n0x670ccf\n0x670cde"]
    BB15["Block 15\n0x670b3f\n0x670b45"]
    BB16["Block 16\n0x670ba8\n0x670bce"]
    BB17["Block 17\n0x670bd4\n0x670c00"]
    BB18["Block 18\n0x670ccf\n0x670cde"]
    BB19["Block 19\n0x670b47\n0x670b4d"]
    BB20["Block 20\n0x670b53\n0x670b6b"]
    BB21["Block 21\n0x670b71\n0x670ba5"]
    BB22["Block 22\n0x670ccf\n0x670cde"]
    BB23["Block 23\n0x670ccf\n0x670cde"]
    BB24["Block 24\n0x670c44\n0x670c50"]
    BB25["Block 25\n0x670c58\n0x670c58"]
    BB26["Block 26\n0x670c52\n0x670c53"]
    BB27["Block 27\n0x670c55\n0x670c56"]
    BB28["Block 28\n0x670c5d\n0x670c5d"]
    BB29["Block 29\n0x670c5f\n0x670c5f"]
    BB30["Block 30\n0x670c67\n0x670c7f"]
    BB31["Block 31\n0x670c81\n0x670cba"]
    BB32["Block 32\n0x670ccf\n0x670cde"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB32
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB32
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB32
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB32
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB32
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB32
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670b00 | 0x670b27 | 0 | 2 |
| 1 | 0x670cbd | 0x670cc3 | 1 | 2 |
| 2 | 0x670ce1 | 0x670ce8 | 1 | 2 |
| 3 | 0x670cea | 0x670cf7 | 1 | 2 |
| 4 | 0x670cf9 | 0x670cfa | 1 | 1 |
| 5 | 0x670cfe | 0x670d37 | 2 | 2 |
| 6 | 0x670d39 | 0x670d74 | 1 | 0 |
| 7 | 0x670ccf | 0x670cde | 1 | 0 |
| 8 | 0x670ccf | 0x670cde | 1 | 0 |
| 9 | 0x670ccf | 0x670cde | 1 | 0 |
| 10 | 0x670b2d | 0x670b2d | 1 | 2 |
| 11 | 0x670b33 | 0x670b39 | 1 | 2 |
| 12 | 0x670c03 | 0x670c1d | 1 | 2 |
| 13 | 0x670c23 | 0x670c41 | 1 | 0 |
| 14 | 0x670ccf | 0x670cde | 1 | 0 |
| 15 | 0x670b3f | 0x670b45 | 1 | 2 |
| 16 | 0x670ba8 | 0x670bce | 1 | 2 |
| 17 | 0x670bd4 | 0x670c00 | 1 | 0 |
| 18 | 0x670ccf | 0x670cde | 1 | 0 |
| 19 | 0x670b47 | 0x670b4d | 1 | 2 |
| 20 | 0x670b53 | 0x670b6b | 1 | 2 |
| 21 | 0x670b71 | 0x670ba5 | 1 | 0 |
| 22 | 0x670ccf | 0x670cde | 1 | 0 |
| 23 | 0x670ccf | 0x670cde | 1 | 0 |
| 24 | 0x670c44 | 0x670c50 | 1 | 2 |
| 25 | 0x670c58 | 0x670c58 | 1 | 1 |
| 26 | 0x670c52 | 0x670c53 | 1 | 2 |
| 27 | 0x670c55 | 0x670c56 | 1 | 1 |
| 28 | 0x670c5d | 0x670c5d | 2 | 2 |
| 29 | 0x670c5f | 0x670c5f | 2 | 1 |
| 30 | 0x670c67 | 0x670c7f | 2 | 2 |
| 31 | 0x670c81 | 0x670cba | 1 | 0 |
| 32 | 0x670ccf | 0x670cde | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `iStack_10` | local | 3 |
| `iStack_14` | local | 3 |
| `iStack_18` | local | 3 |
| `iVar3` | local | 5 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 11 |
| `puVar4` | local | 5 |
| `pvStack_c` | local | 11 |
| `pvVar7` | local | 2 |
| `sVar2` | local | 1 |
| `uStack_4` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66ea30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00670b00["FUN_00670b00"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00670b00 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_00670b00 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00670b00 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a990_callee["FUN_0061a990"]
    FUN_00670b00 -->|"call"| FUN_0061a990_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00670b00 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00670b00 -->|"call"| FUN_0061a390_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00670b00 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_00670b00 -->|"call"| FUN_00668120_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00670b00 -->|"call"| FUN_0061a5a0_callee
    FUN_0066ea30_callee["FUN_0066ea30"]
    FUN_00670b00 -->|"call"| FUN_0066ea30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x670b55` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x670b91` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x670bb8` | No | No |  |
| `FUN_0061a990` | `—` | `0x61a990` | `0x670bec` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x670c05` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x670c25` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x670c69` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x670ca6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x670d21` | No | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x670d60` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x670da8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670df2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670e09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670e44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6711c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6711db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00670b00 | — | READ | Yes | Yes |
