# Function: `FUN_0069dd50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69dd50` |
| **Signature** | `undefined FUN_0069dd50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x69dd50\n0x69dd64"]
    BB1["Block 1\n0x69dd70\n0x69dd74"]
    BB2["Block 2\n0x69dd76\n0x69dd82"]
    BB3["Block 3\n0x69dd84\n0x69dd8e"]
    BB4["Block 4\n0x69dd90\n0x69dd9a"]
    BB5["Block 5\n0x69dd9c\n0x69dda6"]
    BB6["Block 6\n0x69dda8\n0x69ddb2"]
    BB7["Block 7\n0x69ddb4\n0x69ddbe"]
    BB8["Block 8\n0x69ddc0\n0x69ddca"]
    BB9["Block 9\n0x69ddcc\n0x69ddd2"]
    BB10["Block 10\n0x69de68\n0x69de6b"]
    BB11["Block 11\n0x69ddd8\n0x69dde7"]
    BB12["Block 12\n0x69dde9\n0x69ddec"]
    BB13["Block 13\n0x69ddee\n0x69ddf5"]
    BB14["Block 14\n0x69ddf7\n0x69ddf7"]
    BB15["Block 15\n0x69ddf8\n0x69ddfb"]
    BB16["Block 16\n0x69ddfd\n0x69de0e"]
    BB17["Block 17\n0x69de10\n0x69de19"]
    BB18["Block 18\n0x69de1b\n0x69de1b"]
    BB19["Block 19\n0x69de1b\n0x69de1b"]
    BB20["Block 20\n0x69de1d\n0x69de1f"]
    BB21["Block 21\n0x69de22\n0x69de6b"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69dd50 | 0x69dd64 | 0 | 2 |
| 1 | 0x69dd70 | 0x69dd74 | 2 | 2 |
| 2 | 0x69dd76 | 0x69dd82 | 1 | 2 |
| 3 | 0x69dd84 | 0x69dd8e | 1 | 2 |
| 4 | 0x69dd90 | 0x69dd9a | 1 | 2 |
| 5 | 0x69dd9c | 0x69dda6 | 1 | 2 |
| 6 | 0x69dda8 | 0x69ddb2 | 1 | 2 |
| 7 | 0x69ddb4 | 0x69ddbe | 1 | 2 |
| 8 | 0x69ddc0 | 0x69ddca | 1 | 2 |
| 9 | 0x69ddcc | 0x69ddd2 | 1 | 2 |
| 10 | 0x69de68 | 0x69de6b | 1 | 0 |
| 11 | 0x69ddd8 | 0x69dde7 | 8 | 2 |
| 12 | 0x69dde9 | 0x69ddec | 2 | 2 |
| 13 | 0x69ddee | 0x69ddf5 | 1 | 2 |
| 14 | 0x69ddf7 | 0x69ddf7 | 1 | 1 |
| 15 | 0x69ddf8 | 0x69ddfb | 2 | 2 |
| 16 | 0x69ddfd | 0x69de0e | 1 | 1 |
| 17 | 0x69de10 | 0x69de19 | 2 | 1 |
| 18 | 0x69de1b | 0x69de1b | 2 | 2 |
| 19 | 0x69de1b | 0x69de1b | 1 | 1 |
| 20 | 0x69de1d | 0x69de1f | 1 | 2 |
| 21 | 0x69de22 | 0x69de6b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `puVar5` | local | 3 |
| `puVar6` | local | 3 |
| `puVar7` | local | 3 |
| `sVar1` | local | 3 |
| `uVar2` | local | 4 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_8 | int |
| parameter | param_7 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069dd50["FUN_0069dd50"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_0069dd50
    FUN_00446050_caller["FUN_00446050"]
    FUN_00446050_caller --> FUN_0069dd50
    FUN_00446400_caller["FUN_00446400"]
    FUN_00446400_caller --> FUN_0069dd50
    FUN_0069f1e0_caller["FUN_0069f1e0"]
    FUN_0069f1e0_caller --> FUN_0069dd50
    FUN_00588be0_caller["FUN_00588be0"]
    FUN_00588be0_caller --> FUN_0069dd50
    FUN_0069e950_caller["FUN_0069e950"]
    FUN_0069e950_caller --> FUN_0069dd50
    FUN_0069f0b0_caller["FUN_0069f0b0"]
    FUN_0069f0b0_caller --> FUN_0069dd50
    FUN_0069ea30_caller["FUN_0069ea30"]
    FUN_0069ea30_caller --> FUN_0069dd50
    FUN_0069e4ee_caller["FUN_0069e4ee"]
    FUN_0069e4ee_caller --> FUN_0069dd50
    FUN_0069e360_caller["FUN_0069e360"]
    FUN_0069e360_caller --> FUN_0069dd50
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_0069dd50
    FUN_0069ee60_caller["FUN_0069ee60"]
    FUN_0069ee60_caller --> FUN_0069dd50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_00446050` | `—` | `0x446050` |
| `FUN_00446400` | `—` | `0x446400` |
| `FUN_0069f1e0` | `—` | `0x69f1e0` |
| `FUN_00588be0` | `—` | `0x588be0` |
| `FUN_0069e950` | `—` | `0x69e950` |
| `FUN_0069f0b0` | `—` | `0x69f0b0` |
| `FUN_0069ea30` | `—` | `0x69ea30` |
| `FUN_0069e4ee` | `—` | `0x69e4ee` |
| `FUN_0069e360` | `—` | `0x69e360` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_0069ee60` | `—` | `0x69ee60` |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x588d06` | FUN_00588be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f1d0` | FUN_0069f0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cbcf` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ea17` | FUN_0069e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69eb67` | FUN_0069ea30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485657` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e4c4` | FUN_0069e360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e5d8` | FUN_0069e4ee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f291` | FUN_0069f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446aa2` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446b80` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c26` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446d2b` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4462cc` | FUN_00446050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4467a5` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44645f` | FUN_00446400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44688b` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69efab` | FUN_0069ee60 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc1a570` | — | FUN_0069dd50 | — | READ | Yes | Yes |
