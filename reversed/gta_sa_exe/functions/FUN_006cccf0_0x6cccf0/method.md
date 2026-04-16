# Function: `FUN_006cccf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cccf0` |
| **Signature** | `undefined FUN_006cccf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x6cccf0\n0x6cccfd"]
    BB1["Block 1\n0x6ccd03\n0x6ccd07"]
    BB2["Block 2\n0x6ccd09\n0x6ccd13"]
    BB3["Block 3\n0x6ccd15\n0x6ccd1b"]
    BB4["Block 4\n0x6ccd1d\n0x6ccd31"]
    BB5["Block 5\n0x6ccd34\n0x6ccd46"]
    BB6["Block 6\n0x6ccd48\n0x6ccd55"]
    BB7["Block 7\n0x6ccd57\n0x6ccda3"]
    BB8["Block 8\n0x6ccda6\n0x6ccdaf"]
    BB9["Block 9\n0x6ccdb5\n0x6ccdbd"]
    BB10["Block 10\n0x6ccdbf\n0x6ccdbf"]
    BB11["Block 11\n0x6ccdc5\n0x6ccdcd"]
    BB12["Block 12\n0x6ccdcf\n0x6ccdcf"]
    BB13["Block 13\n0x6ccdd5\n0x6ccddd"]
    BB14["Block 14\n0x6ccddf\n0x6ccddf"]
    BB15["Block 15\n0x6ccde5\n0x6ccded"]
    BB16["Block 16\n0x6ccdef\n0x6ccdef"]
    BB17["Block 17\n0x6ccdf5\n0x6ccdfd"]
    BB18["Block 18\n0x6ccdff\n0x6ccdff"]
    BB19["Block 19\n0x6cce05\n0x6cce0d"]
    BB20["Block 20\n0x6cce0f\n0x6cce0f"]
    BB21["Block 21\n0x6cce15\n0x6cce1d"]
    BB22["Block 22\n0x6cce1f\n0x6cce1f"]
    BB23["Block 23\n0x6cce25\n0x6cce2d"]
    BB24["Block 24\n0x6cce2f\n0x6cce2f"]
    BB25["Block 25\n0x6cce35\n0x6cce3d"]
    BB26["Block 26\n0x6cce3f\n0x6cce3f"]
    BB27["Block 27\n0x6cce45\n0x6cce5b"]
    BB28["Block 28\n0x6cce5e\n0x6cce9f"]
    BB29["Block 29\n0x6ccea5\n0x6ccf06"]
    BB30["Block 30\n0x6ccf08\n0x6ccf25"]
    BB31["Block 31\n0x6ccf27\n0x6ccf27"]
    BB32["Block 32\n0x6ccf2a\n0x6ccf4e"]
    BB33["Block 33\n0x6ccf5a\n0x6ccf62"]
    BB34["Block 34\n0x6ccf50\n0x6ccf64"]
    BB35["Block 35\n0x6ccf67\n0x6ccfcd"]
    BB36["Block 36\n0x6ccfcf\n0x6ccfd7"]
    BB37["Block 37\n0x6ccfdd\n0x6ccfe5"]
    BB38["Block 38\n0x6ccfe7\n0x6ccfef"]
    BB39["Block 39\n0x6ccff5\n0x6cd07c"]
    BB40["Block 40\n0x6cd07f\n0x6cd083"]
    BB0 -->|"branch false"| BB40
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cccf0 | 0x6cccfd | 0 | 2 |
| 1 | 0x6ccd03 | 0x6ccd07 | 1 | 2 |
| 2 | 0x6ccd09 | 0x6ccd13 | 1 | 2 |
| 3 | 0x6ccd15 | 0x6ccd1b | 1 | 2 |
| 4 | 0x6ccd1d | 0x6ccd31 | 1 | 0 |
| 5 | 0x6ccd34 | 0x6ccd46 | 3 | 2 |
| 6 | 0x6ccd48 | 0x6ccd55 | 1 | 2 |
| 7 | 0x6ccd57 | 0x6ccda3 | 2 | 1 |
| 8 | 0x6ccda6 | 0x6ccdaf | 2 | 2 |
| 9 | 0x6ccdb5 | 0x6ccdbd | 1 | 2 |
| 10 | 0x6ccdbf | 0x6ccdbf | 1 | 1 |
| 11 | 0x6ccdc5 | 0x6ccdcd | 2 | 2 |
| 12 | 0x6ccdcf | 0x6ccdcf | 1 | 1 |
| 13 | 0x6ccdd5 | 0x6ccddd | 2 | 2 |
| 14 | 0x6ccddf | 0x6ccddf | 1 | 1 |
| 15 | 0x6ccde5 | 0x6ccded | 2 | 2 |
| 16 | 0x6ccdef | 0x6ccdef | 1 | 1 |
| 17 | 0x6ccdf5 | 0x6ccdfd | 2 | 2 |
| 18 | 0x6ccdff | 0x6ccdff | 1 | 1 |
| 19 | 0x6cce05 | 0x6cce0d | 2 | 2 |
| 20 | 0x6cce0f | 0x6cce0f | 1 | 1 |
| 21 | 0x6cce15 | 0x6cce1d | 2 | 2 |
| 22 | 0x6cce1f | 0x6cce1f | 1 | 1 |
| 23 | 0x6cce25 | 0x6cce2d | 2 | 2 |
| 24 | 0x6cce2f | 0x6cce2f | 1 | 1 |
| 25 | 0x6cce35 | 0x6cce3d | 2 | 2 |
| 26 | 0x6cce3f | 0x6cce3f | 1 | 1 |
| 27 | 0x6cce45 | 0x6cce5b | 2 | 1 |
| 28 | 0x6cce5e | 0x6cce9f | 2 | 2 |
| 29 | 0x6ccea5 | 0x6ccf06 | 1 | 2 |
| 30 | 0x6ccf08 | 0x6ccf25 | 1 | 2 |
| 31 | 0x6ccf27 | 0x6ccf27 | 1 | 1 |
| 32 | 0x6ccf2a | 0x6ccf4e | 4 | 2 |
| 33 | 0x6ccf5a | 0x6ccf62 | 1 | 1 |
| 34 | 0x6ccf50 | 0x6ccf64 | 1 | 1 |
| 35 | 0x6ccf67 | 0x6ccfcd | 2 | 2 |
| 36 | 0x6ccfcf | 0x6ccfd7 | 1 | 1 |
| 37 | 0x6ccfdd | 0x6ccfe5 | 2 | 2 |
| 38 | 0x6ccfe7 | 0x6ccfef | 1 | 1 |
| 39 | 0x6ccff5 | 0x6cd07c | 2 | 1 |
| 40 | 0x6cd07f | 0x6cd083 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar1` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 28 |
| `puVar2` | local | 9 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x10000279, 4) |
| global_write | addr: (unique, 0x10000281, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7322f0, 8) |
| call_arg | callee: (ram, 0x6c25d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006cccf0["FUN_006cccf0"]
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006cccf0 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006cccf0 -->|"call"| FUN_0056e0d0_callee
    _rand_callee["_rand"]
    FUN_006cccf0 -->|"call"| _rand_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_006cccf0 -->|"call"| FUN_0055c180_callee
    FUN_007322f0_callee["FUN_007322f0"]
    FUN_006cccf0 -->|"call"| FUN_007322f0_callee
    FUN_006c25d0_callee["FUN_006c25d0"]
    FUN_006cccf0 -->|"call"| FUN_006c25d0_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006cccf0 -->|"call"| FUN_006b1350_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006cccf0 -->|"call"| FUN_006b1350_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006cccf0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006cccf0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006cccf0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006cccf0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006cccf0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006cccf0 -->|"call"| FUN_006b1600_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006cccf0 -->|"call"| FUN_006a8580_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006cccf0 -->|"call"| FUN_007f1200_callee
    FUN_0050a9f0_callee["FUN_0050a9f0"]
    FUN_006cccf0 -->|"call"| FUN_0050a9f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6ccd36` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6ccd4b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6ccd7d` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x6ccd9e` | No | No |  |
| `FUN_007322f0` | `—` | `0x7322f0` | `0x6cce85` | No | No |  |
| `FUN_006c25d0` | `—` | `0x6c25d0` | `0x6cce94` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6cceaa` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6cceb4` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6ccebd` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6ccec7` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6cced0` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6cceda` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6ccee4` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6cceee` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6ccef9` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6ccf17` | No | No |  |
| `FUN_0050a9f0` | `—` | `0x50a9f0` | `0x6ccf7c` | No | No |  |
| `FUN_006d1c80` | `—` | `0x6d1c80` | `0x6ccf83` | No | No |  |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x6ccff8` | No | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x6cd011` | No | No |  |
| `FUN_0043df20` | `—` | `0x43df20` | `0x6cd018` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x6cd077` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8719ec` | — | — | DATA | No | Yes |
