# Function: `FUN_005a1f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1f20` |
| **Signature** | `undefined FUN_005a1f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1f20\n0x5a1f4a"]
    BB1["Block 1\n0x5a1f4c\n0x5a1f4c"]
    BB2["Block 2\n0x5a1f4f\n0x5a1f50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1f20 | 0x5a1f4a | 0 | 2 |
| 1 | 0x5a1f4c | 0x5a1f4c | 1 | 1 |
| 2 | 0x5a1f4f | 0x5a1f50 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1f20["FUN_005a1f20"]
    Unwind_0083f18b_caller["Unwind@0083f18b"]
    Unwind_0083f18b_caller --> FUN_005a1f20
    Unwind_0083d330_caller["Unwind@0083d330"]
    Unwind_0083d330_caller --> FUN_005a1f20
    Unwind_0083d300_caller["Unwind@0083d300"]
    Unwind_0083d300_caller --> FUN_005a1f20
    Unwind_0083f1b7_caller["Unwind@0083f1b7"]
    Unwind_0083f1b7_caller --> FUN_005a1f20
    Unwind_00848c1b_caller["Unwind@00848c1b"]
    Unwind_00848c1b_caller --> FUN_005a1f20
    Unwind_00848dc9_caller["Unwind@00848dc9"]
    Unwind_00848dc9_caller --> FUN_005a1f20
    Unwind_00847ff0_caller["Unwind@00847ff0"]
    Unwind_00847ff0_caller --> FUN_005a1f20
    Unwind_00848de5_caller["Unwind@00848de5"]
    Unwind_00848de5_caller --> FUN_005a1f20
    Unwind_0083f180_caller["Unwind@0083f180"]
    Unwind_0083f180_caller --> FUN_005a1f20
    Unwind_0083d950_caller["Unwind@0083d950"]
    Unwind_0083d950_caller --> FUN_005a1f20
    Unwind_0083f1ac_caller["Unwind@0083f1ac"]
    Unwind_0083f1ac_caller --> FUN_005a1f20
    Unwind_00848c10_caller["Unwind@00848c10"]
    Unwind_00848c10_caller --> FUN_005a1f20
    Unwind_0083d313_caller["Unwind@0083d313"]
    Unwind_0083d313_caller --> FUN_005a1f20
    Unwind_0083d039_caller["Unwind@0083d039"]
    Unwind_0083d039_caller --> FUN_005a1f20
    Unwind_0083d430_caller["Unwind@0083d430"]
    Unwind_0083d430_caller --> FUN_005a1f20
    Unwind_0083ef72_caller["Unwind@0083ef72"]
    Unwind_0083ef72_caller --> FUN_005a1f20
    Unwind_0083f196_caller["Unwind@0083f196"]
    Unwind_0083f196_caller --> FUN_005a1f20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083f18b` | `—` | `0x83f18b` |
| `Unwind@0083d330` | `—` | `0x83d330` |
| `Unwind@0083d300` | `—` | `0x83d300` |
| `Unwind@0083f1b7` | `—` | `0x83f1b7` |
| `Unwind@00848c1b` | `—` | `0x848c1b` |
| `Unwind@00848dc9` | `—` | `0x848dc9` |
| `Unwind@00847ff0` | `—` | `0x847ff0` |
| `Unwind@00848de5` | `—` | `0x848de5` |
| `Unwind@0083f180` | `—` | `0x83f180` |
| `Unwind@0083d950` | `—` | `0x83d950` |
| `Unwind@0083f1ac` | `—` | `0x83f1ac` |
| `Unwind@00848c10` | `—` | `0x848c10` |
| `Unwind@0083d313` | `—` | `0x83d313` |
| `Unwind@0083d039` | `—` | `0x83d039` |
| `Unwind@0083d430` | `—` | `0x83d430` |
| `Unwind@0083ef72` | `—` | `0x83ef72` |
| `Unwind@0083f196` | `—` | `0x83f196` |
| `FUN_0059efe0` | `—` | `0x59efe0` |
| `FUN_005b1de0` | `—` | `0x5b1de0` |
| `Unwind@0083cb30` | `—` | `0x83cb30` |
| `Unwind@00837c47` | `—` | `0x837c47` |
| `Unwind@00848890` | `—` | `0x848890` |
| `Unwind@00848950` | `—` | `0x848950` |
| `Unwind@0083d33b` | `—` | `0x83d33b` |
| `Unwind@00848060` | `—` | `0x848060` |
| `Unwind@00837c2b` | `—` | `0x837c2b` |
| `Unwind@00848dbb` | `—` | `0x848dbb` |
| `Unwind@00848dd7` | `—` | `0x848dd7` |
| `Unwind@008488d0` | `—` | `0x8488d0` |
| `FUN_005a40f0` | `—` | `0x5a40f0` |
| `Unwind@0083d390` | `—` | `0x83d390` |
| `Unwind@0083cc60` | `—` | `0x83cc60` |
| `Unwind@0083f1a1` | `—` | `0x83f1a1` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 1 |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837c32` | Unwind@00837c2b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c4e` | Unwind@00837c47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cb34` | Unwind@0083cb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cc64` | Unwind@0083cc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d040` | Unwind@0083d039 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d304` | Unwind@0083d300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d317` | Unwind@0083d313 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d334` | Unwind@0083d330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d33f` | Unwind@0083d33b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d397` | Unwind@0083d390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d434` | Unwind@0083d430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d954` | Unwind@0083d950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ef79` | Unwind@0083ef72 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f1b0` | Unwind@0083f1ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f1bb` | Unwind@0083f1b7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f184` | Unwind@0083f180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f18f` | Unwind@0083f18b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f19a` | Unwind@0083f196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f1a5` | Unwind@0083f1a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847ff4` | Unwind@00847ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848064` | Unwind@00848060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848894` | Unwind@00848890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8488d4` | Unwind@008488d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848954` | Unwind@00848950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848c14` | Unwind@00848c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848c1f` | Unwind@00848c1b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848dc2` | Unwind@00848dbb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848dd0` | Unwind@00848dc9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848dde` | Unwind@00848dd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848dec` | Unwind@00848de5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59eff0` | FUN_0059efe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4100` | FUN_005a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1df0` | FUN_005b1de0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
