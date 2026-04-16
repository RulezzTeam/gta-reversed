# Function: `FUN_007ad16b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ad16b` |
| **Signature** | `undefined FUN_007ad16b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x7ad16b\n0x7ad198"]
    BB1["Block 1\n0x7ad19e\n0x7ad1a4"]
    BB2["Block 2\n0x7ad28c\n0x7ad296"]
    BB3["Block 3\n0x7ad298\n0x7ad2a1"]
    BB4["Block 4\n0x7ad2a3\n0x7ad2a6"]
    BB5["Block 5\n0x7ad2a8\n0x7ad2b0"]
    BB6["Block 6\n0x7ad2b3\n0x7ad2be"]
    BB7["Block 7\n0x7ad2c0\n0x7ad2c3"]
    BB8["Block 8\n0x7ad2c5\n0x7ad2c8"]
    BB9["Block 9\n0x7ad279\n0x7ad2db"]
    BB10["Block 10\n0x7ad2ca\n0x7ad2cd"]
    BB11["Block 11\n0x7ad279\n0x7ad2db"]
    BB12["Block 12\n0x7ad2cf\n0x7ad2d3"]
    BB13["Block 13\n0x7ad1aa\n0x7ad1b2"]
    BB14["Block 14\n0x7ad1b8\n0x7ad1bb"]
    BB15["Block 15\n0x7ad1c3\n0x7ad1cb"]
    BB16["Block 16\n0x7ad279\n0x7ad2db"]
    BB17["Block 17\n0x7ad1d1\n0x7ad1e8"]
    BB18["Block 18\n0x7ad1ed\n0x7ad1ef"]
    BB19["Block 19\n0x7ad1f1\n0x7ad1f7"]
    BB20["Block 20\n0x7ad1f9\n0x7ad1fe"]
    BB21["Block 21\n0x7ad200\n0x7ad206"]
    BB22["Block 22\n0x7ad208\n0x7ad21c"]
    BB23["Block 23\n0x7ad223\n0x7ad22f"]
    BB24["Block 24\n0x7ad231\n0x7ad236"]
    BB25["Block 25\n0x7ad279\n0x7ad2db"]
    BB26["Block 26\n0x7ad238\n0x7ad241"]
    BB27["Block 27\n0x7ad24a\n0x7ad251"]
    BB28["Block 28\n0x7ad253\n0x7ad257"]
    BB29["Block 29\n0x7ad279\n0x7ad2db"]
    BB30["Block 30\n0x7ad259\n0x7ad25c"]
    BB31["Block 31\n0x7ad25e\n0x7ad268"]
    BB32["Block 32\n0x7ad269\n0x7ad26f"]
    BB33["Block 33\n0x7ad27e\n0x7ad27e"]
    BB34["Block 34\n0x7ad271\n0x7ad277"]
    BB35["Block 35\n0x7ad284\n0x7ad288"]
    BB36["Block 36\n0x7ad2d5\n0x7ad2db"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB36
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB29
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB29
    BB12 -->|"branch false"| BB36
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB29
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB18
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB15
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ad16b | 0x7ad198 | 0 | 2 |
| 1 | 0x7ad19e | 0x7ad1a4 | 1 | 2 |
| 2 | 0x7ad28c | 0x7ad296 | 2 | 2 |
| 3 | 0x7ad298 | 0x7ad2a1 | 2 | 2 |
| 4 | 0x7ad2a3 | 0x7ad2a6 | 2 | 2 |
| 5 | 0x7ad2a8 | 0x7ad2b0 | 1 | 1 |
| 6 | 0x7ad2b3 | 0x7ad2be | 2 | 2 |
| 7 | 0x7ad2c0 | 0x7ad2c3 | 1 | 2 |
| 8 | 0x7ad2c5 | 0x7ad2c8 | 2 | 2 |
| 9 | 0x7ad279 | 0x7ad2db | 1 | 0 |
| 10 | 0x7ad2ca | 0x7ad2cd | 1 | 2 |
| 11 | 0x7ad279 | 0x7ad2db | 1 | 0 |
| 12 | 0x7ad2cf | 0x7ad2d3 | 2 | 2 |
| 13 | 0x7ad1aa | 0x7ad1b2 | 1 | 2 |
| 14 | 0x7ad1b8 | 0x7ad1bb | 1 | 1 |
| 15 | 0x7ad1c3 | 0x7ad1cb | 2 | 2 |
| 16 | 0x7ad279 | 0x7ad2db | 1 | 0 |
| 17 | 0x7ad1d1 | 0x7ad1e8 | 1 | 1 |
| 18 | 0x7ad1ed | 0x7ad1ef | 2 | 2 |
| 19 | 0x7ad1f1 | 0x7ad1f7 | 1 | 2 |
| 20 | 0x7ad1f9 | 0x7ad1fe | 2 | 2 |
| 21 | 0x7ad200 | 0x7ad206 | 1 | 2 |
| 22 | 0x7ad208 | 0x7ad21c | 2 | 1 |
| 23 | 0x7ad223 | 0x7ad22f | 3 | 2 |
| 24 | 0x7ad231 | 0x7ad236 | 1 | 2 |
| 25 | 0x7ad279 | 0x7ad2db | 1 | 0 |
| 26 | 0x7ad238 | 0x7ad241 | 1 | 2 |
| 27 | 0x7ad24a | 0x7ad251 | 2 | 2 |
| 28 | 0x7ad253 | 0x7ad257 | 2 | 2 |
| 29 | 0x7ad279 | 0x7ad2db | 1 | 0 |
| 30 | 0x7ad259 | 0x7ad25c | 1 | 2 |
| 31 | 0x7ad25e | 0x7ad268 | 2 | 1 |
| 32 | 0x7ad269 | 0x7ad26f | 2 | 2 |
| 33 | 0x7ad27e | 0x7ad27e | 1 | 1 |
| 34 | 0x7ad271 | 0x7ad277 | 1 | 1 |
| 35 | 0x7ad284 | 0x7ad288 | 2 | 2 |
| 36 | 0x7ad2d5 | 0x7ad2db | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_28` | local | 8 |
| `iStack_10` | local | 5 |
| `iStack_14` | local | 6 |
| `iVar1` | local | 2 |
| `iVar5` | local | 5 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `param_5` | param | 3 |
| `param_6` | param | 1 |
| `piVar3` | local | 3 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 7 |
| `uVar2` | local | 10 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint * |
| parameter | param_6 | int |
| parameter | param_3 | uint |
| parameter | param_4 | int |
| parameter | param_1 | uint * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ad16b["FUN_007ad16b"]
    FUN_007ad316_caller["FUN_007ad316"]
    FUN_007ad316_caller --> FUN_007ad16b
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ad316` | `—` | `0x7ad316` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ad407` | FUN_007ad316 | — | UNCONDITIONAL_CALL | Yes | Yes |
