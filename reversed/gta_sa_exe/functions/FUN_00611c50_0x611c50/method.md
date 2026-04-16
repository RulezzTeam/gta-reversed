# Function: `FUN_00611c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611c50` |
| **Signature** | `undefined FUN_00611c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x611c50\n0x611c5e"]
    BB1["Block 1\n0x611c60\n0x611c65"]
    BB2["Block 2\n0x611c67\n0x611c6c"]
    BB3["Block 3\n0x611c6e\n0x611c70"]
    BB4["Block 4\n0x611c72\n0x611c79"]
    BB5["Block 5\n0x611c7c\n0x611c8b"]
    BB6["Block 6\n0x611cf3\n0x611cf7"]
    BB7["Block 7\n0x611de8\n0x611df2"]
    BB8["Block 8\n0x611d00\n0x611d14"]
    BB9["Block 9\n0x611c8d\n0x611c97"]
    BB10["Block 10\n0x611c9b\n0x611c9b"]
    BB11["Block 11\n0x611c9b\n0x611c9b"]
    BB12["Block 12\n0x611c9d\n0x611ca3"]
    BB13["Block 13\n0x611de8\n0x611df2"]
    BB14["Block 14\n0x611ca9\n0x611cad"]
    BB15["Block 15\n0x611cc0\n0x611cd4"]
    BB16["Block 16\n0x611cd6\n0x611cd9"]
    BB17["Block 17\n0x611cdb\n0x611cde"]
    BB18["Block 18\n0x611ce0\n0x611ce9"]
    BB19["Block 19\n0x611cec\n0x611cef"]
    BB20["Block 20\n0x611d16\n0x611d1c"]
    BB21["Block 21\n0x611d22\n0x611d2c"]
    BB22["Block 22\n0x611d30\n0x611d60"]
    BB23["Block 23\n0x611d62\n0x611d62"]
    BB24["Block 24\n0x611d65\n0x611d72"]
    BB25["Block 25\n0x611d74\n0x611d7a"]
    BB26["Block 26\n0x611d80\n0x611d87"]
    BB27["Block 27\n0x611d8f\n0x611d8f"]
    BB28["Block 28\n0x611d89\n0x611d8d"]
    BB29["Block 29\n0x611d92\n0x611d9f"]
    BB30["Block 30\n0x611da1\n0x611dac"]
    BB31["Block 31\n0x611dae\n0x611db9"]
    BB32["Block 32\n0x611dbb\n0x611dc6"]
    BB33["Block 33\n0x611dc8\n0x611dce"]
    BB34["Block 34\n0x611dd0\n0x611ddc"]
    BB35["Block 35\n0x611df5\n0x611dfe"]
    BB36["Block 36\n0x611dde\n0x611de2"]
    BB37["Block 37\n0x611de8\n0x611df2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB37
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB37
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB26
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611c50 | 0x611c5e | 0 | 1 |
| 1 | 0x611c60 | 0x611c65 | 2 | 2 |
| 2 | 0x611c67 | 0x611c6c | 1 | 2 |
| 3 | 0x611c6e | 0x611c70 | 2 | 2 |
| 4 | 0x611c72 | 0x611c79 | 1 | 0 |
| 5 | 0x611c7c | 0x611c8b | 1 | 2 |
| 6 | 0x611cf3 | 0x611cf7 | 1 | 2 |
| 7 | 0x611de8 | 0x611df2 | 1 | 0 |
| 8 | 0x611d00 | 0x611d14 | 2 | 2 |
| 9 | 0x611c8d | 0x611c97 | 1 | 1 |
| 10 | 0x611c9b | 0x611c9b | 2 | 2 |
| 11 | 0x611c9b | 0x611c9b | 1 | 1 |
| 12 | 0x611c9d | 0x611ca3 | 1 | 2 |
| 13 | 0x611de8 | 0x611df2 | 1 | 0 |
| 14 | 0x611ca9 | 0x611cad | 1 | 1 |
| 15 | 0x611cc0 | 0x611cd4 | 2 | 2 |
| 16 | 0x611cd6 | 0x611cd9 | 1 | 2 |
| 17 | 0x611cdb | 0x611cde | 1 | 2 |
| 18 | 0x611ce0 | 0x611ce9 | 2 | 1 |
| 19 | 0x611cec | 0x611cef | 3 | 2 |
| 20 | 0x611d16 | 0x611d1c | 2 | 2 |
| 21 | 0x611d22 | 0x611d2c | 1 | 1 |
| 22 | 0x611d30 | 0x611d60 | 2 | 2 |
| 23 | 0x611d62 | 0x611d62 | 1 | 1 |
| 24 | 0x611d65 | 0x611d72 | 2 | 2 |
| 25 | 0x611d74 | 0x611d7a | 1 | 1 |
| 26 | 0x611d80 | 0x611d87 | 2 | 2 |
| 27 | 0x611d8f | 0x611d8f | 1 | 1 |
| 28 | 0x611d89 | 0x611d8d | 1 | 1 |
| 29 | 0x611d92 | 0x611d9f | 2 | 2 |
| 30 | 0x611da1 | 0x611dac | 2 | 2 |
| 31 | 0x611dae | 0x611db9 | 1 | 2 |
| 32 | 0x611dbb | 0x611dc6 | 1 | 2 |
| 33 | 0x611dc8 | 0x611dce | 1 | 2 |
| 34 | 0x611dd0 | 0x611ddc | 1 | 2 |
| 35 | 0x611df5 | 0x611dfe | 2 | 0 |
| 36 | 0x611dde | 0x611de2 | 4 | 2 |
| 37 | 0x611de8 | 0x611df2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_30` | local | 15 |
| `cVar2` | local | 4 |
| `iVar3` | local | 13 |
| `iVar4` | local | 12 |
| `iVar6` | local | 7 |
| `iVar7` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `psVar5` | local | 10 |
| `sVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000ed, 4) |
| global_write | addr: (unique, 0x100000f1, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x46a810, 8) |
| call_arg | callee: (ram, 0x46a890, 8) |
| call_arg | callee: (ram, 0x407f80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00611c50["FUN_00611c50"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_00611c50
    FUN_00424ce0_caller["FUN_00424ce0"]
    FUN_00424ce0_caller --> FUN_00611c50
    FUN_006144b0_caller["FUN_006144b0"]
    FUN_006144b0_caller --> FUN_00611c50
    FUN_006144a1_caller["FUN_006144a1"]
    FUN_006144a1_caller --> FUN_00611c50
    _rand_callee["_rand"]
    FUN_00611c50 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00611c50 -->|"call"| FUN_00821b40_callee
    FUN_0046a810_callee["FUN_0046a810"]
    FUN_00611c50 -->|"call"| FUN_0046a810_callee
    FUN_0046a890_callee["FUN_0046a890"]
    FUN_00611c50 -->|"call"| FUN_0046a890_callee
    thunk_FUN_01567b60_callee["thunk_FUN_01567b60"]
    FUN_00611c50 -->|"call"| thunk_FUN_01567b60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_00424ce0` | `—` | `0x424ce0` |
| `FUN_006144b0` | `—` | `0x6144b0` |
| `FUN_006144a1` | `—` | `0x6144a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x611d30` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x611d4c` | No | No |  |
| `FUN_0046a810` | `—` | `0x46a810` | `0x611da2` | No | No |  |
| `FUN_0046a890` | `—` | `0x46a890` | `0x611daf` | No | No |  |
| `thunk_FUN_01567b60` | `—` | `0x407f80` | `0x611dbc` | No | Yes | FUN_01567b60 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6144fa` | FUN_006144b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3583` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6144a1` | FUN_006144a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484d27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424e46` | FUN_00424ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
