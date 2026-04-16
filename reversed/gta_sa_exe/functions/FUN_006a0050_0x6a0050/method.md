# Function: `FUN_006a0050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0050` |
| **Signature** | `undefined FUN_006a0050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0050\n0x6a005f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0050 | 0x6a005f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403ab7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a0050["FUN_006a0050"]
    FUN_00747420_caller["FUN_00747420"]
    FUN_00747420_caller --> FUN_006a0050
    FUN_00446050_caller["FUN_00446050"]
    FUN_00446050_caller --> FUN_006a0050
    FUN_005720c0_caller["FUN_005720c0"]
    FUN_005720c0_caller --> FUN_006a0050
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_006a0050
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_006a0050
    FUN_0052f450_caller["FUN_0052f450"]
    FUN_0052f450_caller --> FUN_006a0050
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> FUN_006a0050
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_006a0050
    FUN_00444300_caller["FUN_00444300"]
    FUN_00444300_caller --> FUN_006a0050
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_006a0050
    FUN_00572040_caller["FUN_00572040"]
    FUN_00572040_caller --> FUN_006a0050
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_006a0050
    FUN_00446400_caller["FUN_00446400"]
    FUN_00446400_caller --> FUN_006a0050
    FUN_00580e00_caller["FUN_00580e00"]
    FUN_00580e00_caller --> FUN_006a0050
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_006a0050
    FUN_0057e6e0_caller["FUN_0057e6e0"]
    FUN_0057e6e0_caller --> FUN_006a0050
    FUN_005303d0_caller["FUN_005303d0"]
    FUN_005303d0_caller --> FUN_006a0050
    FUN_00403ab7_callee["FUN_00403ab7"]
    FUN_006a0050 -->|"call"| FUN_00403ab7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747420` | `—` | `0x747420` |
| `FUN_00446050` | `—` | `0x446050` |
| `FUN_005720c0` | `—` | `0x5720c0` |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_0052f450` | `—` | `0x52f450` |
| `FUN_015668b0` | `—` | `0x15668b0` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00444300` | `—` | `0x444300` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_00572040` | `—` | `0x572040` |
| `FUN_0057f300` | `—` | `0x57f300` |
| `FUN_00446400` | `—` | `0x446400` |
| `FUN_00580e00` | `—` | `0x580e00` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_005303d0` | `—` | `0x5303d0` |
| `FUN_00573ee0` | `—` | `0x573ee0` |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_0058fae0` | `—` | `0x58fae0` |
| `FUN_0052f560` | `—` | `0x52f560` |
| `FUN_004e9e10` | `—` | `0x4e9e10` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0057fd70` | `—` | `0x57fd70` |
| `FUN_005a87f0` | `—` | `0x5a87f0` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |
| `FUN_0055a210` | `—` | `0x55a210` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_00581408` | `—` | `0x581408` |
| `FUN_00666780` | `—` | `0x666780` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_00526950` | `—` | `0x526950` |
| `FUN_0056e580` | `—` | `0x56e580` |
| `FUN_005594cf` | `—` | `0x5594cf` |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_0057d8d0` | `—` | `0x57d8d0` |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_005267c0` | `—` | `0x5267c0` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_0056e610` | `—` | `0x56e610` |
| `FUN_005d1b80` | `—` | `0x5d1b80` |
| `FUN_0057e24a` | `—` | `0x57e24a` |
| `FUN_00619140` | `—` | `0x619140` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |
| `FUN_00526c80` | `—` | `0x526c80` |
| `FUN_00455720` | `—` | `0x455720` |
| `FUN_00526ae0` | `—` | `0x526ae0` |
| `FUN_0045c210` | `—` | `0x45c210` |
| `FUN_00438480` | `—` | `0x438480` |
| `FUN_0052fe1d` | `—` | `0x52fe1d` |
| `FUN_00559230` | `—` | `0x559230` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_00532010` | `—` | `0x532010` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_005828a0` | `—` | `0x5828a0` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_00559760` | `—` | `0x559760` |
| `FUN_0052f390` | `—` | `0x52f390` |
| `FUN_005b1720` | `—` | `0x5b1720` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00526e20` | `—` | `0x526e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403ab7` | `—` | `0x403ab7` | `0x6a005f` | No | No |  |

## Reference Graph

**Incoming:** 990 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x559838` | FUN_00559760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53040d` | FUN_005303d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fe69` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fe82` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52680b` | FUN_005267c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52699b` | FUN_00526950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526b2b` | FUN_00526ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526cd3` | FUN_00526c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526e6b` | FUN_00526e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5741ea` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574279` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573fc7` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a03b7` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530167` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ff4f` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ff64` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ff79` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ff8e` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ffa3` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ffb8` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ffcd` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ffe2` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fff7` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53000c` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530021` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530036` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53004b` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530060` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530075` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5300f5` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53018a` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53019f` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5301b4` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5301c9` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5301de` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5301f3` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530208` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53021d` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530232` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530247` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53025c` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530271` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530286` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53029b` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5302b0` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5302c5` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5302da` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747567` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747577` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7475a1` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7475b1` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74761d` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74762d` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1bb2` | FUN_005d1b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5265f0` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51870f` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5320c7` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f3bd` | FUN_0052f390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f3cf` | FUN_0052f390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f3e1` | FUN_0052f390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f3f3` | FUN_0052f390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f405` | FUN_0052f390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f417` | FUN_0052f390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f429` | FUN_0052f390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455b8e` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455bd3` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b67` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559297` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5592e4` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559328` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5594dd` | FUN_005594cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619272` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de1f` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dea9` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57def6` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df1c` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df77` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a22a` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a241` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a258` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a26f` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a27a` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a28f` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a2a4` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a2b9` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a2ce` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a2e3` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a2fa` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a311` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a328` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a33f` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a356` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a36d` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a384` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a39b` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a3b2` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a3c9` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a3e0` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a3f7` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a40e` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a425` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a43c` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a453` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a46a` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a481` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a498` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a4c2` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a4cd` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a4e4` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a4fb` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a512` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a529` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a540` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a557` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a56e` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a585` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a59c` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a5b3` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a5ca` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a5e1` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a5f8` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a60f` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a626` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a63d` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a654` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a66b` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a682` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a699` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a6b0` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a6c7` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a6de` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a6f5` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a728` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a733` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a763` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a773` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8de` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fe2f` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ec82` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ed33` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f47f` | FUN_0052f450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e2a5` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e44e` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e8f5` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6668b1` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6668d2` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66695b` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa33` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ac32` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b694` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b637` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b677` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b56d` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e37a` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619325` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e051` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559454` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55948f` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c559` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cb85` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cbfa` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab23b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab265` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab28f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab2b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab2e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab30d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab337` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab361` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab38b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab3b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab3df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab42a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab454` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab49f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab4c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab4f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab53e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab568` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab592` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab5bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab5e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab610` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab65b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab685` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab6d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab6fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab724` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab76f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab799` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab7c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab80e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab838` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab862` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab8ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab8d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab922` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab94c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab997` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab9e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
