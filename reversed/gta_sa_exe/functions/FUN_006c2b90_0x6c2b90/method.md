# Function: `FUN_006c2b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2b90` |
| **Signature** | `undefined FUN_006c2b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x6c2b90\n0x6c2ba8"]
    BB1["Block 1\n0x6c2baa\n0x6c2bb1"]
    BB2["Block 2\n0x6c2bbc\n0x6c2bbc"]
    BB3["Block 3\n0x6c2bb3\n0x6c2bba"]
    BB4["Block 4\n0x6c2bc2\n0x6c2c02"]
    BB5["Block 5\n0x6c2d33\n0x6c2d3b"]
    BB6["Block 6\n0x6c2d3d\n0x6c2d5b"]
    BB7["Block 7\n0x6c2d60\n0x6c2d64"]
    BB8["Block 8\n0x6c2da3\n0x6c2daa"]
    BB9["Block 9\n0x6c2dac\n0x6c2db3"]
    BB10["Block 10\n0x6c2db5\n0x6c2dd5"]
    BB11["Block 11\n0x6c2d66\n0x6c2da1"]
    BB12["Block 12\n0x6c2c08\n0x6c2c23"]
    BB13["Block 13\n0x6c2cf6\n0x6c2d20"]
    BB14["Block 14\n0x6c2ce8\n0x6c2cf1"]
    BB15["Block 15\n0x6c2cb9\n0x6c2ccb"]
    BB16["Block 16\n0x6c2c8a\n0x6c2cb4"]
    BB17["Block 17\n0x6c2c70\n0x6c2c88"]
    BB18["Block 18\n0x6c2cd1\n0x6c2ce3"]
    BB19["Block 19\n0x6c2ddb\n0x6c2ddb"]
    BB20["Block 20\n0x6c2c2a\n0x6c2c48"]
    BB21["Block 21\n0x6c2d25\n0x6c2d2e"]
    BB22["Block 22\n0x6c2c4d\n0x6c2c50"]
    BB23["Block 23\n0x6c2c56\n0x6c2c56"]
    BB24["Block 24\n0x6c2c59\n0x6c2c6b"]
    BB25["Block 25\n0x6c2de1\n0x6c2e38"]
    BB26["Block 26\n0x6c2e3a\n0x6c2e45"]
    BB27["Block 27\n0x6c2e72\n0x6c2e7b"]
    BB28["Block 28\n0x6c2e7d\n0x6c2e86"]
    BB29["Block 29\n0x6c2eb1\n0x6c2ed4"]
    BB30["Block 30\n0x6c2e88\n0x6c2eaf"]
    BB31["Block 31\n0x6c2e47\n0x6c2e70"]
    BB32["Block 32\n0x6c2edc\n0x6c2f25"]
    BB33["Block 33\n0x6c2f2c\n0x6c2f2c"]
    BB34["Block 34\n0x6c2f27\n0x6c2f2a"]
    BB35["Block 35\n0x6c2f2f\n0x6c2f64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB25
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB25
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB25
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"switch case"| BB22
    BB12 -->|"switch case"| BB21
    BB12 -->|"switch case"| BB20
    BB12 -->|"switch case"| BB24
    BB12 -->|"switch case"| BB17
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2b90 | 0x6c2ba8 | 0 | 2 |
| 1 | 0x6c2baa | 0x6c2bb1 | 1 | 2 |
| 2 | 0x6c2bbc | 0x6c2bbc | 2 | 1 |
| 3 | 0x6c2bb3 | 0x6c2bba | 1 | 1 |
| 4 | 0x6c2bc2 | 0x6c2c02 | 2 | 2 |
| 5 | 0x6c2d33 | 0x6c2d3b | 1 | 2 |
| 6 | 0x6c2d3d | 0x6c2d5b | 1 | 1 |
| 7 | 0x6c2d60 | 0x6c2d64 | 1 | 2 |
| 8 | 0x6c2da3 | 0x6c2daa | 1 | 2 |
| 9 | 0x6c2dac | 0x6c2db3 | 1 | 2 |
| 10 | 0x6c2db5 | 0x6c2dd5 | 1 | 1 |
| 11 | 0x6c2d66 | 0x6c2da1 | 1 | 1 |
| 12 | 0x6c2c08 | 0x6c2c23 | 1 | 9 |
| 13 | 0x6c2cf6 | 0x6c2d20 | 1 | 1 |
| 14 | 0x6c2ce8 | 0x6c2cf1 | 1 | 1 |
| 15 | 0x6c2cb9 | 0x6c2ccb | 1 | 1 |
| 16 | 0x6c2c8a | 0x6c2cb4 | 1 | 1 |
| 17 | 0x6c2c70 | 0x6c2c88 | 1 | 1 |
| 18 | 0x6c2cd1 | 0x6c2ce3 | 2 | 1 |
| 19 | 0x6c2ddb | 0x6c2ddb | 5 | 1 |
| 20 | 0x6c2c2a | 0x6c2c48 | 1 | 1 |
| 21 | 0x6c2d25 | 0x6c2d2e | 1 | 1 |
| 22 | 0x6c2c4d | 0x6c2c50 | 1 | 1 |
| 23 | 0x6c2c56 | 0x6c2c56 | 3 | 1 |
| 24 | 0x6c2c59 | 0x6c2c6b | 2 | 1 |
| 25 | 0x6c2de1 | 0x6c2e38 | 6 | 2 |
| 26 | 0x6c2e3a | 0x6c2e45 | 1 | 2 |
| 27 | 0x6c2e72 | 0x6c2e7b | 2 | 2 |
| 28 | 0x6c2e7d | 0x6c2e86 | 1 | 2 |
| 29 | 0x6c2eb1 | 0x6c2ed4 | 2 | 1 |
| 30 | 0x6c2e88 | 0x6c2eaf | 1 | 1 |
| 31 | 0x6c2e47 | 0x6c2e70 | 1 | 1 |
| 32 | 0x6c2edc | 0x6c2f25 | 3 | 2 |
| 33 | 0x6c2f2c | 0x6c2f2c | 1 | 1 |
| 34 | 0x6c2f27 | 0x6c2f2a | 1 | 1 |
| 35 | 0x6c2f2f | 0x6c2f64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 14 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar7` | local | 1 |
| `puVar8` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006c2b90["FUN_006c2b90"]
    FUN_006c3030_caller["FUN_006c3030"]
    FUN_006c3030_caller --> FUN_006c2b90
    FUN_006c3ef0_caller["FUN_006c3ef0"]
    FUN_006c3ef0_caller --> FUN_006c2b90
    FUN_00535300_callee["FUN_00535300"]
    FUN_006c2b90 -->|"call"| FUN_00535300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c3030` | `—` | `0x6c3030` |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6c2bc4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c3f4e` | FUN_006c3ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3096` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |
