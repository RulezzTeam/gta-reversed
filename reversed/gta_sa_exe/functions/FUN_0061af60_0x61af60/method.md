# Function: `FUN_0061af60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61af60` |
| **Signature** | `undefined FUN_0061af60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x61af60\n0x61afb2"]
    BB1["Block 1\n0x61afb8\n0x61afc6"]
    BB2["Block 2\n0x61afcc\n0x61afdf"]
    BB3["Block 3\n0x61b196\n0x61b1c1"]
    BB4["Block 4\n0x61b290\n0x61b2a1"]
    BB5["Block 5\n0x61b1c7\n0x61b1d1"]
    BB6["Block 6\n0x61b22d\n0x61b243"]
    BB7["Block 7\n0x61b256\n0x61b256"]
    BB8["Block 8\n0x61b245\n0x61b254"]
    BB9["Block 9\n0x61b258\n0x61b261"]
    BB10["Block 10\n0x61b290\n0x61b2a1"]
    BB11["Block 11\n0x61b263\n0x61b280"]
    BB12["Block 12\n0x61b1d3\n0x61b1e9"]
    BB13["Block 13\n0x61b1fc\n0x61b1fc"]
    BB14["Block 14\n0x61b1eb\n0x61b1fa"]
    BB15["Block 15\n0x61b1fe\n0x61b207"]
    BB16["Block 16\n0x61b290\n0x61b2a1"]
    BB17["Block 17\n0x61b20d\n0x61b22b"]
    BB18["Block 18\n0x61afe5\n0x61b010"]
    BB19["Block 19\n0x61b290\n0x61b2a1"]
    BB20["Block 20\n0x61b016\n0x61b020"]
    BB21["Block 21\n0x61b064\n0x61b07a"]
    BB22["Block 22\n0x61b08d\n0x61b08d"]
    BB23["Block 23\n0x61b07c\n0x61b08b"]
    BB24["Block 24\n0x61b08f\n0x61b098"]
    BB25["Block 25\n0x61b09a\n0x61b0a3"]
    BB26["Block 26\n0x61b022\n0x61b038"]
    BB27["Block 27\n0x61b04b\n0x61b04b"]
    BB28["Block 28\n0x61b03a\n0x61b049"]
    BB29["Block 29\n0x61b04d\n0x61b056"]
    BB30["Block 30\n0x61b058\n0x61b062"]
    BB31["Block 31\n0x61b0a4\n0x61b0c0"]
    BB32["Block 32\n0x61b0c7\n0x61b0ca"]
    BB33["Block 33\n0x61b290\n0x61b2a1"]
    BB34["Block 34\n0x61b0d0\n0x61b0da"]
    BB35["Block 35\n0x61b139\n0x61b14f"]
    BB36["Block 36\n0x61b162\n0x61b162"]
    BB37["Block 37\n0x61b151\n0x61b160"]
    BB38["Block 38\n0x61b164\n0x61b16d"]
    BB39["Block 39\n0x61b290\n0x61b2a1"]
    BB40["Block 40\n0x61b173\n0x61b191"]
    BB41["Block 41\n0x61b0dc\n0x61b0f2"]
    BB42["Block 42\n0x61b105\n0x61b105"]
    BB43["Block 43\n0x61b0f4\n0x61b103"]
    BB44["Block 44\n0x61b107\n0x61b110"]
    BB45["Block 45\n0x61b290\n0x61b2a1"]
    BB46["Block 46\n0x61b116\n0x61b134"]
    BB47["Block 47\n0x61b281\n0x61b2a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB45
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB45
    BB11 -->|"fallthrough"| BB47
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB45
    BB17 -->|"fallthrough"| BB47
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB45
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB45
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB45
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61af60 | 0x61afb2 | 0 | 2 |
| 1 | 0x61afb8 | 0x61afc6 | 1 | 2 |
| 2 | 0x61afcc | 0x61afdf | 1 | 2 |
| 3 | 0x61b196 | 0x61b1c1 | 3 | 2 |
| 4 | 0x61b290 | 0x61b2a1 | 1 | 0 |
| 5 | 0x61b1c7 | 0x61b1d1 | 1 | 2 |
| 6 | 0x61b22d | 0x61b243 | 1 | 2 |
| 7 | 0x61b256 | 0x61b256 | 1 | 1 |
| 8 | 0x61b245 | 0x61b254 | 1 | 1 |
| 9 | 0x61b258 | 0x61b261 | 2 | 2 |
| 10 | 0x61b290 | 0x61b2a1 | 1 | 0 |
| 11 | 0x61b263 | 0x61b280 | 1 | 1 |
| 12 | 0x61b1d3 | 0x61b1e9 | 1 | 2 |
| 13 | 0x61b1fc | 0x61b1fc | 1 | 1 |
| 14 | 0x61b1eb | 0x61b1fa | 1 | 1 |
| 15 | 0x61b1fe | 0x61b207 | 2 | 2 |
| 16 | 0x61b290 | 0x61b2a1 | 1 | 0 |
| 17 | 0x61b20d | 0x61b22b | 1 | 1 |
| 18 | 0x61afe5 | 0x61b010 | 1 | 2 |
| 19 | 0x61b290 | 0x61b2a1 | 1 | 0 |
| 20 | 0x61b016 | 0x61b020 | 1 | 2 |
| 21 | 0x61b064 | 0x61b07a | 1 | 2 |
| 22 | 0x61b08d | 0x61b08d | 1 | 1 |
| 23 | 0x61b07c | 0x61b08b | 1 | 1 |
| 24 | 0x61b08f | 0x61b098 | 2 | 2 |
| 25 | 0x61b09a | 0x61b0a3 | 1 | 1 |
| 26 | 0x61b022 | 0x61b038 | 1 | 2 |
| 27 | 0x61b04b | 0x61b04b | 1 | 1 |
| 28 | 0x61b03a | 0x61b049 | 1 | 1 |
| 29 | 0x61b04d | 0x61b056 | 2 | 2 |
| 30 | 0x61b058 | 0x61b062 | 1 | 1 |
| 31 | 0x61b0a4 | 0x61b0c0 | 2 | 1 |
| 32 | 0x61b0c7 | 0x61b0ca | 3 | 2 |
| 33 | 0x61b290 | 0x61b2a1 | 1 | 0 |
| 34 | 0x61b0d0 | 0x61b0da | 1 | 2 |
| 35 | 0x61b139 | 0x61b14f | 1 | 2 |
| 36 | 0x61b162 | 0x61b162 | 1 | 1 |
| 37 | 0x61b151 | 0x61b160 | 1 | 1 |
| 38 | 0x61b164 | 0x61b16d | 2 | 2 |
| 39 | 0x61b290 | 0x61b2a1 | 1 | 0 |
| 40 | 0x61b173 | 0x61b191 | 1 | 1 |
| 41 | 0x61b0dc | 0x61b0f2 | 1 | 2 |
| 42 | 0x61b105 | 0x61b105 | 1 | 1 |
| 43 | 0x61b0f4 | 0x61b103 | 1 | 1 |
| 44 | 0x61b107 | 0x61b110 | 2 | 2 |
| 45 | 0x61b290 | 0x61b2a1 | 1 | 0 |
| 46 | 0x61b116 | 0x61b134 | 1 | 1 |
| 47 | 0x61b281 | 0x61b2a1 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 30 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 44 |
| `pvStack_c` | local | 44 |
| `uStack_4` | local | 50 |
| `uVar4` | local | 10 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5e02e0, 8) |
| call_arg | callee: (ram, 0x6182b0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x59eeb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x59eeb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d4330, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x59eeb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x59eeb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0061af60["FUN_0061af60"]
    _rand_callee["_rand"]
    FUN_0061af60 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0061af60 -->|"call"| FUN_00821b40_callee
    FUN_005e02e0_callee["FUN_005e02e0"]
    FUN_0061af60 -->|"call"| FUN_005e02e0_callee
    FUN_006182b0_callee["FUN_006182b0"]
    FUN_0061af60 -->|"call"| FUN_006182b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0061af60 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0061af60 -->|"call"| FUN_004cebe0_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_0061af60 -->|"call"| FUN_005a1ee0_callee
    FUN_0059eeb0_callee["FUN_0059eeb0"]
    FUN_0061af60 -->|"call"| FUN_0059eeb0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0061af60 -->|"call"| FUN_00563220_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_0061af60 -->|"call"| FUN_005a1ee0_callee
    FUN_0059eeb0_callee["FUN_0059eeb0"]
    FUN_0061af60 -->|"call"| FUN_0059eeb0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0061af60 -->|"call"| FUN_00563220_callee
    FUN_004d3a60_callee["FUN_004d3a60"]
    FUN_0061af60 -->|"call"| FUN_004d3a60_callee
    FUN_004d4330_callee["FUN_004d4330"]
    FUN_0061af60 -->|"call"| FUN_004d4330_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_0061af60 -->|"call"| FUN_005a1ee0_callee
    FUN_0059eeb0_callee["FUN_0059eeb0"]
    FUN_0061af60 -->|"call"| FUN_0059eeb0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0061af60 -->|"call"| FUN_00563220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x61af7b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x61af99` | No | No |  |
| `FUN_005e02e0` | `—` | `0x5e02e0` | `0x61afab` | No | No |  |
| `FUN_006182b0` | `—` | `0x6182b0` | `0x61afbf` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x61aff0` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x61b003` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x61b022` | No | No |  |
| `FUN_0059eeb0` | `—` | `0x59eeb0` | `0x61b044` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x61b059` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x61b064` | No | No |  |
| `FUN_0059eeb0` | `—` | `0x59eeb0` | `0x61b086` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x61b09b` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x61b0a6` | No | No |  |
| `FUN_004d4330` | `—` | `0x4d4330` | `0x61b0b8` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x61b0dc` | No | No |  |
| `FUN_0059eeb0` | `—` | `0x59eeb0` | `0x61b0fe` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x61b117` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x61b122` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x61b139` | No | No |  |
| `FUN_0059eeb0` | `—` | `0x59eeb0` | `0x61b15b` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x61b174` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x61b17f` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x61b1a1` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x61b1b4` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x61b1d3` | No | No |  |
| `FUN_0059eeb0` | `—` | `0x59eeb0` | `0x61b1f5` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x61b20e` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x61b219` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x61b22d` | No | No |  |
| `FUN_0059eeb0` | `—` | `0x59eeb0` | `0x61b24f` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x61b264` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x61b26f` | No | No |  |
| `FUN_004d4330` | `—` | `0x4d4330` | `0x61b281` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61bddf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
