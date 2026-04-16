# Function: `FUN_00647d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647d10` |
| **Signature** | `undefined FUN_00647d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x647d10\n0x647d5c"]
    BB1["Block 1\n0x647d5e\n0x647d6a"]
    BB2["Block 2\n0x647d6d\n0x647d82"]
    BB3["Block 3\n0x647d84\n0x647d89"]
    BB4["Block 4\n0x647d8b\n0x647d95"]
    BB5["Block 5\n0x647d97\n0x647dc3"]
    BB6["Block 6\n0x647dc6\n0x647dce"]
    BB7["Block 7\n0x647dd4\n0x647ddb"]
    BB8["Block 8\n0x647ddd\n0x647de1"]
    BB9["Block 9\n0x647de6\n0x647deb"]
    BB10["Block 10\n0x647ded\n0x647df0"]
    BB11["Block 11\n0x647df6\n0x647e02"]
    BB12["Block 12\n0x647e60\n0x647e61"]
    BB13["Block 13\n0x647e04\n0x647e31"]
    BB14["Block 14\n0x647e33\n0x647e33"]
    BB15["Block 15\n0x647e39\n0x647e40"]
    BB16["Block 16\n0x647e42\n0x647e4f"]
    BB17["Block 17\n0x647e51\n0x647e5e"]
    BB18["Block 18\n0x647e66\n0x647e6b"]
    BB19["Block 19\n0x647e72\n0x647e72"]
    BB20["Block 20\n0x647e6d\n0x647e70"]
    BB21["Block 21\n0x647e75\n0x647e98"]
    BB22["Block 22\n0x647e9a\n0x647ead"]
    BB23["Block 23\n0x647eb4\n0x647eb9"]
    BB24["Block 24\n0x647ebb\n0x647ec0"]
    BB25["Block 25\n0x647ec2\n0x647eca"]
    BB26["Block 26\n0x647ecc\n0x647ed3"]
    BB27["Block 27\n0x647ed5\n0x647ee5"]
    BB28["Block 28\n0x647ee7\n0x647ef7"]
    BB29["Block 29\n0x647ef9\n0x647ef9"]
    BB30["Block 30\n0x647f00\n0x647f09"]
    BB31["Block 31\n0x647f4d\n0x647f54"]
    BB32["Block 32\n0x647f82\n0x647f9f"]
    BB33["Block 33\n0x647f56\n0x647f6a"]
    BB34["Block 34\n0x647f6c\n0x647f80"]
    BB35["Block 35\n0x647f0b\n0x647f23"]
    BB36["Block 36\n0x647f2e\n0x647f2e"]
    BB37["Block 37\n0x647f25\n0x647f2c"]
    BB38["Block 38\n0x647f30\n0x647f4b"]
    BB39["Block 39\n0x647fa0\n0x647fb9"]
    BB40["Block 40\n0x647fbb\n0x647fc5"]
    BB41["Block 41\n0x647fc7\n0x647fc7"]
    BB42["Block 42\n0x647fca\n0x647fdd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647d10 | 0x647d5c | 0 | 2 |
| 1 | 0x647d5e | 0x647d6a | 1 | 1 |
| 2 | 0x647d6d | 0x647d82 | 2 | 2 |
| 3 | 0x647d84 | 0x647d89 | 1 | 2 |
| 4 | 0x647d8b | 0x647d95 | 1 | 2 |
| 5 | 0x647d97 | 0x647dc3 | 1 | 1 |
| 6 | 0x647dc6 | 0x647dce | 4 | 2 |
| 7 | 0x647dd4 | 0x647ddb | 1 | 2 |
| 8 | 0x647ddd | 0x647de1 | 1 | 1 |
| 9 | 0x647de6 | 0x647deb | 2 | 2 |
| 10 | 0x647ded | 0x647df0 | 1 | 1 |
| 11 | 0x647df6 | 0x647e02 | 2 | 2 |
| 12 | 0x647e60 | 0x647e61 | 1 | 1 |
| 13 | 0x647e04 | 0x647e31 | 1 | 2 |
| 14 | 0x647e33 | 0x647e33 | 1 | 1 |
| 15 | 0x647e39 | 0x647e40 | 2 | 2 |
| 16 | 0x647e42 | 0x647e4f | 1 | 2 |
| 17 | 0x647e51 | 0x647e5e | 1 | 1 |
| 18 | 0x647e66 | 0x647e6b | 4 | 2 |
| 19 | 0x647e72 | 0x647e72 | 1 | 1 |
| 20 | 0x647e6d | 0x647e70 | 1 | 1 |
| 21 | 0x647e75 | 0x647e98 | 2 | 2 |
| 22 | 0x647e9a | 0x647ead | 1 | 1 |
| 23 | 0x647eb4 | 0x647eb9 | 3 | 2 |
| 24 | 0x647ebb | 0x647ec0 | 1 | 2 |
| 25 | 0x647ec2 | 0x647eca | 1 | 2 |
| 26 | 0x647ecc | 0x647ed3 | 1 | 2 |
| 27 | 0x647ed5 | 0x647ee5 | 1 | 2 |
| 28 | 0x647ee7 | 0x647ef7 | 1 | 2 |
| 29 | 0x647ef9 | 0x647ef9 | 1 | 1 |
| 30 | 0x647f00 | 0x647f09 | 7 | 2 |
| 31 | 0x647f4d | 0x647f54 | 1 | 2 |
| 32 | 0x647f82 | 0x647f9f | 1 | 1 |
| 33 | 0x647f56 | 0x647f6a | 1 | 2 |
| 34 | 0x647f6c | 0x647f80 | 1 | 1 |
| 35 | 0x647f0b | 0x647f23 | 1 | 2 |
| 36 | 0x647f2e | 0x647f2e | 2 | 1 |
| 37 | 0x647f25 | 0x647f2c | 1 | 1 |
| 38 | 0x647f30 | 0x647f4b | 3 | 1 |
| 39 | 0x647fa0 | 0x647fb9 | 2 | 2 |
| 40 | 0x647fbb | 0x647fc5 | 1 | 2 |
| 41 | 0x647fc7 | 0x647fc7 | 1 | 1 |
| 42 | 0x647fca | 0x647fdd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar2` | local | 2 |
| `pcVar1` | local | 1 |
| `puStack_8` | local | 27 |
| `puVar4` | local | 3 |
| `pvStack_c` | local | 27 |
| `uStack_10` | local | 29 |
| `uStack_14` | local | 29 |
| `uStack_18` | local | 29 |
| `uStack_4` | local | 28 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e01b0, 8) |
| call_arg | callee: (ram, 0x6479b0, 8) |
| call_arg | callee: (ram, 0x64f680, 8) |
| call_arg | callee: (ram, 0x5ded50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d3060, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d1950, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x6d2330, 8) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x448990, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x685750, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x673d00, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x5e6490, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00647d10["FUN_00647d10"]
    FUN_005f7ad0_caller["FUN_005f7ad0"]
    FUN_005f7ad0_caller --> FUN_00647d10
    FUN_0063c670_caller["FUN_0063c670"]
    FUN_0063c670_caller --> FUN_00647d10
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_00647d10
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_00647d10
    FUN_0063b540_caller["FUN_0063b540"]
    FUN_0063b540_caller --> FUN_00647d10
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> FUN_00647d10
    FUN_004aff60_caller["FUN_004aff60"]
    FUN_004aff60_caller --> FUN_00647d10
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_00647d10
    FUN_005e01b0_callee["FUN_005e01b0"]
    FUN_00647d10 -->|"call"| FUN_005e01b0_callee
    FUN_006479b0_callee["FUN_006479b0"]
    FUN_00647d10 -->|"call"| FUN_006479b0_callee
    FUN_0064f680_callee["FUN_0064f680"]
    FUN_00647d10 -->|"call"| FUN_0064f680_callee
    FUN_005ded50_callee["FUN_005ded50"]
    FUN_00647d10 -->|"call"| FUN_005ded50_callee
    FUN_006d3060_callee["FUN_006d3060"]
    FUN_00647d10 -->|"call"| FUN_006d3060_callee
    FUN_006d1950_callee["FUN_006d1950"]
    FUN_00647d10 -->|"call"| FUN_006d1950_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_00647d10 -->|"call"| FUN_006d2370_callee
    FUN_006d2330_callee["FUN_006d2330"]
    FUN_00647d10 -->|"call"| FUN_006d2330_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_00647d10 -->|"call"| FUN_006d1610_callee
    thunk_FUN_0156ef90_callee["thunk_FUN_0156ef90"]
    FUN_00647d10 -->|"call"| thunk_FUN_0156ef90_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00647d10 -->|"call"| FUN_005df8f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00647d10 -->|"call"| FUN_0061a5a0_callee
    FUN_00685750_callee["FUN_00685750"]
    FUN_00647d10 -->|"call"| FUN_00685750_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00647d10 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00647d10 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00647d10 -->|"call"| FUN_0062f310_callee
    FUN_00673d00_callee["FUN_00673d00"]
    FUN_00647d10 -->|"call"| FUN_00673d00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f7ad0` | `—` | `0x5f7ad0` |
| `FUN_0063c670` | `—` | `0x63c670` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_0063b540` | `—` | `0x63b540` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_004aff60` | `—` | `0x4aff60` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e01b0` | `—` | `0x5e01b0` | `0x647d52` | No | No |  |
| `FUN_006479b0` | `—` | `0x6479b0` | `0x647d65` | No | No |  |
| `FUN_0064f680` | `—` | `0x64f680` | `0x647d6e` | No | No |  |
| `FUN_005ded50` | `—` | `0x5ded50` | `0x647d78` | No | No |  |
| `FUN_006d3060` | `—` | `0x6d3060` | `0x647de1` | No | No |  |
| `FUN_006d1950` | `—` | `0x6d1950` | `0x647e0d` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x647e48` | No | No |  |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x647e59` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x647e61` | No | No |  |
| `thunk_FUN_0156ef90` | `—` | `0x448990` | `0x647e8e` | No | Yes | FUN_0156ef90 |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x647f02` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x647f0d` | No | No |  |
| `FUN_00685750` | `—` | `0x685750` | `0x647f27` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x647f46` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x647f58` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x647f7b` | No | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x647f8a` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x647f9a` | No | No |  |
| `FUN_005e6490` | `—` | `0x5e6490` | `0x647fa2` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4affea` | FUN_004aff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b7a6` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ba65` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b583` | FUN_0063b540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0a71` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c30c` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86eed4` | — | — | DATA | No | Yes |
| `0x63a7cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c6f5` | FUN_0063c670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6411c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dee0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7bb1` | FUN_005f7ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a8f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00647d10 | — | READ | Yes | Yes |
