# Function: `FUN_0068cf80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68cf80` |
| **Signature** | `undefined FUN_0068cf80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x68cf80\n0x68cfa4"]
    BB1["Block 1\n0x68d17a\n0x68d17f"]
    BB2["Block 2\n0x68d185\n0x68d185"]
    BB3["Block 3\n0x68d227\n0x68d232"]
    BB4["Block 4\n0x68d234\n0x68d23c"]
    BB5["Block 5\n0x68d23e\n0x68d260"]
    BB6["Block 6\n0x68d263\n0x68d27b"]
    BB7["Block 7\n0x68d27d\n0x68d297"]
    BB8["Block 8\n0x68d18b\n0x68d190"]
    BB9["Block 9\n0x68d1e2\n0x68d1fa"]
    BB10["Block 10\n0x68d200\n0x68d224"]
    BB11["Block 11\n0x68d192\n0x68d195"]
    BB12["Block 12\n0x68d19b\n0x68d1b3"]
    BB13["Block 13\n0x68d1b9\n0x68d1df"]
    BB14["Block 14\n0x68cfaa\n0x68cfaa"]
    BB15["Block 15\n0x68d0ff\n0x68d112"]
    BB16["Block 16\n0x68d114\n0x68d11a"]
    BB17["Block 17\n0x68d11e\n0x68d136"]
    BB18["Block 18\n0x68d13c\n0x68d177"]
    BB19["Block 19\n0x68cfb0\n0x68cfc5"]
    BB20["Block 20\n0x68d090\n0x68d09c"]
    BB21["Block 21\n0x68d09e\n0x68d09e"]
    BB22["Block 22\n0x68d0a1\n0x68d0a9"]
    BB23["Block 23\n0x68d0b0\n0x68d0b0"]
    BB24["Block 24\n0x68d0ab\n0x68d0ae"]
    BB25["Block 25\n0x68d0b3\n0x68d0d7"]
    BB26["Block 26\n0x68d0dd\n0x68d0fc"]
    BB27["Block 27\n0x68d00d\n0x68d025"]
    BB28["Block 28\n0x68d02b\n0x68d04d"]
    BB29["Block 29\n0x68cfcc\n0x68cfe4"]
    BB30["Block 30\n0x68cfea\n0x68d00a"]
    BB31["Block 31\n0x68d050\n0x68d068"]
    BB32["Block 32\n0x68d06e\n0x68d08d"]
    BB33["Block 33\n0x68d29a\n0x68d2ab"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB33
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB19 -->|"switch case"| BB31
    BB19 -->|"switch case"| BB33
    BB19 -->|"switch case"| BB29
    BB19 -->|"switch case"| BB27
    BB19 -->|"switch case"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68cf80 | 0x68cfa4 | 0 | 2 |
| 1 | 0x68d17a | 0x68d17f | 1 | 2 |
| 2 | 0x68d185 | 0x68d185 | 1 | 2 |
| 3 | 0x68d227 | 0x68d232 | 1 | 2 |
| 4 | 0x68d234 | 0x68d23c | 1 | 2 |
| 5 | 0x68d23e | 0x68d260 | 1 | 1 |
| 6 | 0x68d263 | 0x68d27b | 3 | 2 |
| 7 | 0x68d27d | 0x68d297 | 1 | 0 |
| 8 | 0x68d18b | 0x68d190 | 1 | 2 |
| 9 | 0x68d1e2 | 0x68d1fa | 1 | 2 |
| 10 | 0x68d200 | 0x68d224 | 1 | 0 |
| 11 | 0x68d192 | 0x68d195 | 1 | 2 |
| 12 | 0x68d19b | 0x68d1b3 | 1 | 2 |
| 13 | 0x68d1b9 | 0x68d1df | 1 | 0 |
| 14 | 0x68cfaa | 0x68cfaa | 1 | 2 |
| 15 | 0x68d0ff | 0x68d112 | 1 | 2 |
| 16 | 0x68d114 | 0x68d11a | 1 | 1 |
| 17 | 0x68d11e | 0x68d136 | 2 | 2 |
| 18 | 0x68d13c | 0x68d177 | 1 | 0 |
| 19 | 0x68cfb0 | 0x68cfc5 | 1 | 5 |
| 20 | 0x68d090 | 0x68d09c | 1 | 2 |
| 21 | 0x68d09e | 0x68d09e | 1 | 1 |
| 22 | 0x68d0a1 | 0x68d0a9 | 2 | 2 |
| 23 | 0x68d0b0 | 0x68d0b0 | 1 | 1 |
| 24 | 0x68d0ab | 0x68d0ae | 1 | 1 |
| 25 | 0x68d0b3 | 0x68d0d7 | 2 | 2 |
| 26 | 0x68d0dd | 0x68d0fc | 1 | 0 |
| 27 | 0x68d00d | 0x68d025 | 1 | 2 |
| 28 | 0x68d02b | 0x68d04d | 1 | 0 |
| 29 | 0x68cfcc | 0x68cfe4 | 1 | 2 |
| 30 | 0x68cfea | 0x68d00a | 1 | 0 |
| 31 | 0x68d050 | 0x68d068 | 1 | 2 |
| 32 | 0x68d06e | 0x68d08d | 1 | 0 |
| 33 | 0x68d29a | 0x68d2ab | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pbVar1` | local | 1 |
| `puStack_8` | local | 20 |
| `pvStack_c` | local | 21 |
| `uStack_4` | local | 28 |
| `uVar5` | local | 8 |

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
| call_arg | callee: (ram, 0x640390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6403e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640430, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x649450, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x621c00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x68b620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0068cf80["FUN_0068cf80"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cf80 -->|"call"| FUN_0061a5a0_callee
    FUN_00640390_callee["FUN_00640390"]
    FUN_0068cf80 -->|"call"| FUN_00640390_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cf80 -->|"call"| FUN_0061a5a0_callee
    FUN_006403e0_callee["FUN_006403e0"]
    FUN_0068cf80 -->|"call"| FUN_006403e0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cf80 -->|"call"| FUN_0061a5a0_callee
    FUN_00640430_callee["FUN_00640430"]
    FUN_0068cf80 -->|"call"| FUN_00640430_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0068cf80 -->|"call"| FUN_0040fe60_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cf80 -->|"call"| FUN_0061a5a0_callee
    FUN_00649450_callee["FUN_00649450"]
    FUN_0068cf80 -->|"call"| FUN_00649450_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cf80 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_0068cf80 -->|"call"| thunk_FUN_0156e100_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cf80 -->|"call"| FUN_0061a5a0_callee
    FUN_00621c00_callee["FUN_00621c00"]
    FUN_0068cf80 -->|"call"| FUN_00621c00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cf80 -->|"call"| FUN_0061a5a0_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_0068cf80 -->|"call"| FUN_00620e30_callee
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_0068cf80 -->|"call"| FUN_006d1c40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cf80 -->|"call"| FUN_0061a5a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68cfce` | No | No |  |
| `FUN_00640390` | `—` | `0x640390` | `0x68cff6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d00f` | No | No |  |
| `FUN_006403e0` | `—` | `0x6403e0` | `0x68d039` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d052` | No | No |  |
| `FUN_00640430` | `—` | `0x640430` | `0x68d079` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68d0ba` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d0c1` | No | No |  |
| `FUN_00649450` | `—` | `0x649450` | `0x68d0e8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d120` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x68d163` | No | Yes | FUN_0156e100 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d19d` | No | No |  |
| `FUN_00621c00` | `—` | `0x621c00` | `0x68d1cb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d1e4` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x68d210` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x68d235` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d265` | No | No |  |
| `FUN_0068b620` | `—` | `0x68b620` | `0x68d283` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68d861` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69023a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690285` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69029e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6902b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690550` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69058b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6905a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6905d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690688` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6906d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6906eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690843` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690876` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69088b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6908a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6908b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690382` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690427` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690412` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0068cf80 | — | READ | Yes | Yes |
