# Function: `FUN_0068c9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68c9e0` |
| **Signature** | `undefined FUN_0068c9e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x68c9e0\n0x68ca04"]
    BB1["Block 1\n0x68cb71\n0x68cb76"]
    BB2["Block 2\n0x68cb7c\n0x68cb7c"]
    BB3["Block 3\n0x68ccba\n0x68ccd2"]
    BB4["Block 4\n0x68ccd4\n0x68ccdb"]
    BB5["Block 5\n0x68cb82\n0x68cb87"]
    BB6["Block 6\n0x68cbcf\n0x68cbde"]
    BB7["Block 7\n0x68cc2c\n0x68cc50"]
    BB8["Block 8\n0x68cc66\n0x68cc66"]
    BB9["Block 9\n0x68cc52\n0x68cc64"]
    BB10["Block 10\n0x68cbe0\n0x68cbe9"]
    BB11["Block 11\n0x68cc0d\n0x68cc2a"]
    BB12["Block 12\n0x68cbeb\n0x68cc0b"]
    BB13["Block 13\n0x68cc6b\n0x68cc85"]
    BB14["Block 14\n0x68cc87\n0x68cc90"]
    BB15["Block 15\n0x68cc92\n0x68cc98"]
    BB16["Block 16\n0x68cc9c\n0x68ccb8"]
    BB17["Block 17\n0x68cb89\n0x68cb8e"]
    BB18["Block 18\n0x68cb94\n0x68cbae"]
    BB19["Block 19\n0x68cbb4\n0x68cbca"]
    BB20["Block 20\n0x68ca0a\n0x68ca0a"]
    BB21["Block 21\n0x68cb3f\n0x68cb57"]
    BB22["Block 22\n0x68cb5d\n0x68cb6c"]
    BB23["Block 23\n0x68ca10\n0x68ca15"]
    BB24["Block 24\n0x68caed\n0x68caf2"]
    BB25["Block 25\n0x68caf8\n0x68cb21"]
    BB26["Block 26\n0x68cb27\n0x68cb3a"]
    BB27["Block 27\n0x68ca1b\n0x68ca1b"]
    BB28["Block 28\n0x68caae\n0x68cad7"]
    BB29["Block 29\n0x68cadd\n0x68cae8"]
    BB30["Block 30\n0x68ca21\n0x68ca26"]
    BB31["Block 31\n0x68ca76\n0x68ca8e"]
    BB32["Block 32\n0x68ca94\n0x68caa9"]
    BB33["Block 33\n0x68ca28\n0x68ca2d"]
    BB34["Block 34\n0x68ca33\n0x68ca5c"]
    BB35["Block 35\n0x68ca62\n0x68ca71"]
    BB36["Block 36\n0x68ccdf\n0x68cce8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB36
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB36
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB36
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB36
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB36
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB36
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB36
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB36
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68c9e0 | 0x68ca04 | 0 | 2 |
| 1 | 0x68cb71 | 0x68cb76 | 1 | 2 |
| 2 | 0x68cb7c | 0x68cb7c | 1 | 2 |
| 3 | 0x68ccba | 0x68ccd2 | 1 | 2 |
| 4 | 0x68ccd4 | 0x68ccdb | 1 | 1 |
| 5 | 0x68cb82 | 0x68cb87 | 1 | 2 |
| 6 | 0x68cbcf | 0x68cbde | 1 | 2 |
| 7 | 0x68cc2c | 0x68cc50 | 1 | 2 |
| 8 | 0x68cc66 | 0x68cc66 | 1 | 1 |
| 9 | 0x68cc52 | 0x68cc64 | 1 | 1 |
| 10 | 0x68cbe0 | 0x68cbe9 | 1 | 2 |
| 11 | 0x68cc0d | 0x68cc2a | 1 | 1 |
| 12 | 0x68cbeb | 0x68cc0b | 1 | 1 |
| 13 | 0x68cc6b | 0x68cc85 | 4 | 2 |
| 14 | 0x68cc87 | 0x68cc90 | 1 | 2 |
| 15 | 0x68cc92 | 0x68cc98 | 1 | 1 |
| 16 | 0x68cc9c | 0x68ccb8 | 2 | 1 |
| 17 | 0x68cb89 | 0x68cb8e | 1 | 2 |
| 18 | 0x68cb94 | 0x68cbae | 1 | 2 |
| 19 | 0x68cbb4 | 0x68cbca | 1 | 1 |
| 20 | 0x68ca0a | 0x68ca0a | 1 | 2 |
| 21 | 0x68cb3f | 0x68cb57 | 1 | 2 |
| 22 | 0x68cb5d | 0x68cb6c | 1 | 1 |
| 23 | 0x68ca10 | 0x68ca15 | 1 | 2 |
| 24 | 0x68caed | 0x68caf2 | 1 | 2 |
| 25 | 0x68caf8 | 0x68cb21 | 1 | 2 |
| 26 | 0x68cb27 | 0x68cb3a | 1 | 1 |
| 27 | 0x68ca1b | 0x68ca1b | 1 | 2 |
| 28 | 0x68caae | 0x68cad7 | 1 | 2 |
| 29 | 0x68cadd | 0x68cae8 | 1 | 1 |
| 30 | 0x68ca21 | 0x68ca26 | 1 | 2 |
| 31 | 0x68ca76 | 0x68ca8e | 1 | 2 |
| 32 | 0x68ca94 | 0x68caa9 | 1 | 1 |
| 33 | 0x68ca28 | 0x68ca2d | 1 | 2 |
| 34 | 0x68ca33 | 0x68ca5c | 1 | 2 |
| 35 | 0x68ca62 | 0x68ca71 | 1 | 1 |
| 36 | 0x68ccdf | 0x68cce8 | 20 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 13 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 30 |
| `pvStack_c` | local | 30 |
| `uStack_4` | local | 38 |
| `uVar3` | local | 2 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640340, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6402f0, 8) |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x460c80, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x41c9d0, 8) |
| call_arg | callee: (ram, 0x41caa0, 8) |
| call_arg | callee: (ram, 0x41caa0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x63cc30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x68ba70, 8) |
| call_arg | callee: (ram, 0x40600b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068c9e0["FUN_0068c9e0"]
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_0068c9e0 -->|"call"| FUN_00600b50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c9e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00640340_callee["FUN_00640340"]
    FUN_0068c9e0 -->|"call"| FUN_00640340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c9e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0068c9e0 -->|"call"| FUN_0062f310_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_0068c9e0 -->|"call"| FUN_00600b50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c9e0 -->|"call"| FUN_0061a5a0_callee
    FUN_006402f0_callee["FUN_006402f0"]
    FUN_0068c9e0 -->|"call"| FUN_006402f0_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_0068c9e0 -->|"call"| FUN_00600b50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c9e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_0068c9e0 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c9e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_0068c9e0 -->|"call"| FUN_0063c340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c9e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0068c9e0 -->|"call"| FUN_00407180_callee
    FUN_00460c80_callee["FUN_00460c80"]
    FUN_0068c9e0 -->|"call"| FUN_00460c80_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0068c9e0 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600b50` | `—` | `0x600b50` | `0x68ca3f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68ca46` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x68ca6c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68ca78` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x68caa4` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x68caba` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68cac1` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x68cae3` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x68cb04` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68cb0b` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x68cb35` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68cb41` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x68cb67` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68cb96` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x68cbb8` | No | No |  |
| `FUN_00460c80` | `—` | `0x460c80` | `0x68cbc5` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x68cbd2` | No | No |  |
| `FUN_0041c9d0` | `—` | `0x41c9d0` | `0x68cbeb` | No | No |  |
| `FUN_0041caa0` | `—` | `0x41caa0` | `0x68cbf7` | No | No |  |
| `FUN_0041caa0` | `—` | `0x41caa0` | `0x68cc16` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x68cc52` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68cc6d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x68cca5` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68ccb3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68ccbc` | No | No |  |
| `FUN_0068ba70` | `—` | `0x68ba70` | `0x68ccd6` | No | No |  |
| `FUN_0040600b` | `—` | `0x40600b` | `0x68cce8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68fa3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6901d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690205` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0068c9e0 | — | READ | Yes | Yes |
