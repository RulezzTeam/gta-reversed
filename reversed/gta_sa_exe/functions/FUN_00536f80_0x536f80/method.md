# Function: `FUN_00536f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536f80` |
| **Signature** | `undefined FUN_00536f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x536f80\n0x536f9b"]
    BB1["Block 1\n0x536fa1\n0x536fa8"]
    BB2["Block 2\n0x536faa\n0x536faa"]
    BB3["Block 3\n0x536fb0\n0x536fb5"]
    BB4["Block 4\n0x536fb7\n0x536fba"]
    BB5["Block 5\n0x536fbc\n0x536fbc"]
    BB6["Block 6\n0x536fbf\n0x536fc5"]
    BB7["Block 7\n0x536fce\n0x536fce"]
    BB8["Block 8\n0x536fd0\n0x536fd2"]
    BB9["Block 9\n0x536fd4\n0x536fda"]
    BB10["Block 10\n0x536fdc\n0x536fdf"]
    BB11["Block 11\n0x536f9d\n0x536fa0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536f80 | 0x536f9b | 0 | 2 |
| 1 | 0x536fa1 | 0x536fa8 | 1 | 2 |
| 2 | 0x536faa | 0x536faa | 1 | 1 |
| 3 | 0x536fb0 | 0x536fb5 | 2 | 2 |
| 4 | 0x536fb7 | 0x536fba | 1 | 2 |
| 5 | 0x536fbc | 0x536fbc | 2 | 1 |
| 6 | 0x536fbf | 0x536fc5 | 2 | 2 |
| 7 | 0x536fce | 0x536fce | 3 | 2 |
| 8 | 0x536fd0 | 0x536fd2 | 1 | 2 |
| 9 | 0x536fd4 | 0x536fda | 1 | 1 |
| 10 | 0x536fdc | 0x536fdf | 2 | 0 |
| 11 | 0x536f9d | 0x536fa0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `cVar3` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `pbVar4` | local | 4 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5389b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00536f80["FUN_00536f80"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_00536f80
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_00536f80
    FUN_006eae80_caller["FUN_006eae80"]
    FUN_006eae80_caller --> FUN_00536f80
    FUN_0071d4e0_caller["FUN_0071d4e0"]
    FUN_0071d4e0_caller --> FUN_00536f80
    FUN_005bbac0_caller["FUN_005bbac0"]
    FUN_005bbac0_caller --> FUN_00536f80
    FUN_005c0280_caller["FUN_005c0280"]
    FUN_005c0280_caller --> FUN_00536f80
    FUN_0055f2b0_caller["FUN_0055f2b0"]
    FUN_0055f2b0_caller --> FUN_00536f80
    FUN_007187c0_caller["FUN_007187c0"]
    FUN_007187c0_caller --> FUN_00536f80
    FUN_00608b30_caller["FUN_00608b30"]
    FUN_00608b30_caller --> FUN_00536f80
    FUN_015659e0_caller["FUN_015659e0"]
    FUN_015659e0_caller --> FUN_00536f80
    FUN_005bccd0_caller["FUN_005bccd0"]
    FUN_005bccd0_caller --> FUN_00536f80
    FUN_00559860_caller["FUN_00559860"]
    FUN_00559860_caller --> FUN_00536f80
    FUN_0055d0e0_caller["FUN_0055d0e0"]
    FUN_0055d0e0_caller --> FUN_00536f80
    FUN_005b65a0_caller["FUN_005b65a0"]
    FUN_005b65a0_caller --> FUN_00536f80
    FUN_005599b0_caller["FUN_005599b0"]
    FUN_005599b0_caller --> FUN_00536f80
    FUN_005b24d0_caller["FUN_005b24d0"]
    FUN_005b24d0_caller --> FUN_00536f80
    FUN_005dd3b0_caller["FUN_005dd3b0"]
    FUN_005dd3b0_caller --> FUN_00536f80
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_00536f80 -->|"call"| FUN_005389b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_006eae80` | `—` | `0x6eae80` |
| `FUN_0071d4e0` | `—` | `0x71d4e0` |
| `FUN_005bbac0` | `—` | `0x5bbac0` |
| `FUN_005c0280` | `—` | `0x5c0280` |
| `FUN_0055f2b0` | `—` | `0x55f2b0` |
| `FUN_007187c0` | `—` | `0x7187c0` |
| `FUN_00608b30` | `—` | `0x608b30` |
| `FUN_015659e0` | `—` | `0x15659e0` |
| `FUN_005bccd0` | `—` | `0x5bccd0` |
| `FUN_00559860` | `—` | `0x559860` |
| `FUN_0055d0e0` | `—` | `0x55d0e0` |
| `FUN_005b65a0` | `—` | `0x5b65a0` |
| `FUN_005599b0` | `—` | `0x5599b0` |
| `FUN_005b24d0` | `—` | `0x5b24d0` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |
| `FUN_005bedc0` | `—` | `0x5bedc0` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_005be670` | `—` | `0x5be670` |
| `FUN_0156b920` | `—` | `0x156b920` |
| `FUN_005bc090` | `—` | `0x5bc090` |
| `FUN_005bb890` | `—` | `0x5bb890` |
| `FUN_005a3140` | `—` | `0x5a3140` |
| `FUN_0055eb90` | `—` | `0x55eb90` |
| `FUN_005a7b30` | `—` | `0x5a7b30` |
| `FUN_005bc910` | `—` | `0x5bc910` |
| `FUN_005bd830` | `—` | `0x5bd830` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |
| `FUN_005b5360` | `—` | `0x5b5360` |
| `FUN_005b8400` | `—` | `0x5b8400` |
| `FUN_005be179` | `—` | `0x5be179` |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x536f91` | No | No |  |

## Reference Graph

**Incoming:** 69 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5598a5` | FUN_00559860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55997b` | FUN_00559860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5599e0` | FUN_005599b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559a28` | FUN_005599b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a315c` | FUN_005a3140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3236` | FUN_005a3140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbb21` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbb3c` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc115` | FUN_005bc090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc12d` | FUN_005bc090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c02aa` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0477` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608b51` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608d79` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be699` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bec55` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f2c9` | FUN_0055f2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f3f9` | FUN_0055f2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d112` | FUN_0055d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d1f7` | FUN_0055d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ebb0` | FUN_0055eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f282` | FUN_0055eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd874` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be456` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb8a9` | FUN_005bb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb9ca` | FUN_005bb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b906a` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b92e6` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5454` | FUN_005b5360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5798` | FUN_005b5360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b844b` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8603` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8722` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8a0f` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b65d6` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6864` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b70e` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b896` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15659eb` | FUN_015659e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565a67` | FUN_015659e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b927` | FUN_0156b920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b965` | FUN_0156b920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7b60` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7e58` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcce6` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcef7` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bef63` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf2c8` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc937` | FUN_005bc910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc9ed` | FUN_005bc910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd3ef` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd4e8` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eaf6e` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb5d7` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d50d` | FUN_0071d4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d57b` | FUN_0071d4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bcbc` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bdac` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b963` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb68` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b24ed` | FUN_005b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b25d6` | FUN_005b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7187e3` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718830` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718862` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718898` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7188f1` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71895e` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71898a` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
