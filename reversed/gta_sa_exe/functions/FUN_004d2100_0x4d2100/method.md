# Function: `FUN_004d2100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d2100` |
| **Signature** | `undefined FUN_004d2100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x4d2100\n0x4d218c"]
    BB1["Block 1\n0x4d218e\n0x4d2196"]
    BB2["Block 2\n0x4d2196\n0x4d2196"]
    BB3["Block 3\n0x4d2198\n0x4d219b"]
    BB4["Block 4\n0x4d219d\n0x4d21a9"]
    BB5["Block 5\n0x4d21ab\n0x4d21b2"]
    BB6["Block 6\n0x4d21b6\n0x4d21be"]
    BB7["Block 7\n0x4d21c0\n0x4d21ca"]
    BB8["Block 8\n0x4d21ca\n0x4d21ca"]
    BB9["Block 9\n0x4d21d0\n0x4d21d5"]
    BB10["Block 10\n0x4d21d7\n0x4d21de"]
    BB11["Block 11\n0x4d21e0\n0x4d21f1"]
    BB12["Block 12\n0x4d21f3\n0x4d21f8"]
    BB13["Block 13\n0x4d21fa\n0x4d222b"]
    BB14["Block 14\n0x4d222d\n0x4d2235"]
    BB15["Block 15\n0x4d2239\n0x4d2241"]
    BB16["Block 16\n0x4d2243\n0x4d2245"]
    BB17["Block 17\n0x4d2245\n0x4d2245"]
    BB18["Block 18\n0x4d2250\n0x4d2255"]
    BB19["Block 19\n0x4d225b\n0x4d22ba"]
    BB20["Block 20\n0x4d22c0\n0x4d22cf"]
    BB21["Block 21\n0x4d22d5\n0x4d2301"]
    BB22["Block 22\n0x4d2303\n0x4d2315"]
    BB23["Block 23\n0x4d2317\n0x4d231f"]
    BB24["Block 24\n0x4d2323\n0x4d232b"]
    BB25["Block 25\n0x4d232d\n0x4d2351"]
    BB26["Block 26\n0x4d2353\n0x4d235f"]
    BB27["Block 27\n0x4d2363\n0x4d2370"]
    BB28["Block 28\n0x4d2376\n0x4d237e"]
    BB29["Block 29\n0x4d2380\n0x4d23c3"]
    BB30["Block 30\n0x4d23c8\n0x4d23cf"]
    BB31["Block 31\n0x4d23d1\n0x4d23f7"]
    BB32["Block 32\n0x4d23f9\n0x4d240e"]
    BB33["Block 33\n0x4d2411\n0x4d243d"]
    BB34["Block 34\n0x4d2440\n0x4d244f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB8
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB17
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d2100 | 0x4d218c | 0 | 2 |
| 1 | 0x4d218e | 0x4d2196 | 1 | 1 |
| 2 | 0x4d2196 | 0x4d2196 | 2 | 2 |
| 3 | 0x4d2198 | 0x4d219b | 1 | 2 |
| 4 | 0x4d219d | 0x4d21a9 | 1 | 2 |
| 5 | 0x4d21ab | 0x4d21b2 | 1 | 1 |
| 6 | 0x4d21b6 | 0x4d21be | 3 | 1 |
| 7 | 0x4d21c0 | 0x4d21ca | 2 | 1 |
| 8 | 0x4d21ca | 0x4d21ca | 2 | 2 |
| 9 | 0x4d21d0 | 0x4d21d5 | 1 | 2 |
| 10 | 0x4d21d7 | 0x4d21de | 1 | 2 |
| 11 | 0x4d21e0 | 0x4d21f1 | 1 | 2 |
| 12 | 0x4d21f3 | 0x4d21f8 | 1 | 2 |
| 13 | 0x4d21fa | 0x4d222b | 1 | 2 |
| 14 | 0x4d222d | 0x4d2235 | 1 | 1 |
| 15 | 0x4d2239 | 0x4d2241 | 6 | 1 |
| 16 | 0x4d2243 | 0x4d2245 | 1 | 1 |
| 17 | 0x4d2245 | 0x4d2245 | 2 | 2 |
| 18 | 0x4d2250 | 0x4d2255 | 1 | 2 |
| 19 | 0x4d225b | 0x4d22ba | 1 | 2 |
| 20 | 0x4d22c0 | 0x4d22cf | 1 | 2 |
| 21 | 0x4d22d5 | 0x4d2301 | 1 | 2 |
| 22 | 0x4d2303 | 0x4d2315 | 1 | 2 |
| 23 | 0x4d2317 | 0x4d231f | 1 | 1 |
| 24 | 0x4d2323 | 0x4d232b | 2 | 2 |
| 25 | 0x4d232d | 0x4d2351 | 1 | 2 |
| 26 | 0x4d2353 | 0x4d235f | 1 | 1 |
| 27 | 0x4d2363 | 0x4d2370 | 7 | 1 |
| 28 | 0x4d2376 | 0x4d237e | 1 | 2 |
| 29 | 0x4d2380 | 0x4d23c3 | 1 | 1 |
| 30 | 0x4d23c8 | 0x4d23cf | 2 | 2 |
| 31 | 0x4d23d1 | 0x4d23f7 | 1 | 2 |
| 32 | 0x4d23f9 | 0x4d240e | 1 | 1 |
| 33 | 0x4d2411 | 0x4d243d | 2 | 1 |
| 34 | 0x4d2440 | 0x4d244f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_65` | local | 4 |
| `bVar4` | local | 1 |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 13 |
| `fStack_18` | local | 13 |
| `fStack_1c` | local | 13 |
| `fStack_20` | local | 13 |
| `fStack_28` | local | 13 |
| `fStack_2c` | local | 13 |
| `fStack_34` | local | 13 |
| `fStack_38` | local | 13 |
| `fStack_4` | local | 8 |
| `fStack_40` | local | 13 |
| `fStack_44` | local | 14 |
| `fStack_48` | local | 8 |
| `fStack_4c` | local | 8 |
| `fStack_50` | local | 8 |
| `fStack_54` | local | 4 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 4 |
| `fStack_64` | local | 5 |
| `fStack_8` | local | 8 |
| `fStack_c` | local | 8 |
| `iVar3` | local | 1 |
| `iVar5` | local | 14 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar7` | local | 3 |
| `piVar8` | local | 7 |
| `puVar6` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cfc50, 8) |
| call_arg | callee: (ram, 0x4d06c0, 8) |
| call_arg | callee: (ram, 0x4cfd90, 8) |
| global_write | addr: (unique, 0x10000273, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d1610, 8) |
| call_arg | callee: (ram, 0x59c080, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d2100["FUN_004d2100"]
    FUN_004cfc50_callee["FUN_004cfc50"]
    FUN_004d2100 -->|"call"| FUN_004cfc50_callee
    FUN_004d06c0_callee["FUN_004d06c0"]
    FUN_004d2100 -->|"call"| FUN_004d06c0_callee
    FUN_004cfd90_callee["FUN_004cfd90"]
    FUN_004d2100 -->|"call"| FUN_004cfd90_callee
    FUN_004d1610_callee["FUN_004d1610"]
    FUN_004d2100 -->|"call"| FUN_004d1610_callee
    FUN_0059c080_callee["FUN_0059c080"]
    FUN_004d2100 -->|"call"| FUN_0059c080_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_004d2100 -->|"call"| FUN_007f18a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cfc50` | `—` | `0x4cfc50` | `0x4d220d` | No | No |  |
| `FUN_004d06c0` | `—` | `0x4d06c0` | `0x4d2278` | No | No |  |
| `FUN_004cfd90` | `—` | `0x4cfd90` | `0x4d2333` | No | No |  |
| `FUN_004d1610` | `—` | `0x4d1610` | `0x4d23b9` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x4d23c3` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x4d2441` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d30d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
