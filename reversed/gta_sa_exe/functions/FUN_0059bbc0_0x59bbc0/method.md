# Function: `FUN_0059bbc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bbc0` |
| **Signature** | `undefined FUN_0059bbc0(void)` |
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
    BB0["Block 0\n0x59bbc0\n0x59bbce"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bbc0 | 0x59bbce | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405fca, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059bbc0["FUN_0059bbc0"]
    FUN_004fd8f0_caller["FUN_004fd8f0"]
    FUN_004fd8f0_caller --> FUN_0059bbc0
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059bbc0
    FUN_004fee20_caller["FUN_004fee20"]
    FUN_004fee20_caller --> FUN_0059bbc0
    FUN_0051a560_caller["FUN_0051a560"]
    FUN_0051a560_caller --> FUN_0059bbc0
    FUN_004fe940_caller["FUN_004fe940"]
    FUN_004fe940_caller --> FUN_0059bbc0
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_0059bbc0
    FUN_0156ff00_caller["FUN_0156ff00"]
    FUN_0156ff00_caller --> FUN_0059bbc0
    FUN_005ea390_caller["FUN_005ea390"]
    FUN_005ea390_caller --> FUN_0059bbc0
    FUN_0071e5d0_caller["FUN_0071e5d0"]
    FUN_0071e5d0_caller --> FUN_0059bbc0
    FUN_005442f0_caller["FUN_005442f0"]
    FUN_005442f0_caller --> FUN_0059bbc0
    FUN_0059ecd0_caller["FUN_0059ecd0"]
    FUN_0059ecd0_caller --> FUN_0059bbc0
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> FUN_0059bbc0
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_0059bbc0
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059bbc0
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_0059bbc0
    FUN_004fd290_caller["FUN_004fd290"]
    FUN_004fd290_caller --> FUN_0059bbc0
    FUN_0042c740_caller["FUN_0042c740"]
    FUN_0042c740_caller --> FUN_0059bbc0
    FUN_00405fca_callee["FUN_00405fca"]
    FUN_0059bbc0 -->|"call"| FUN_00405fca_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_004fee20` | `—` | `0x4fee20` |
| `FUN_0051a560` | `—` | `0x51a560` |
| `FUN_004fe940` | `—` | `0x4fe940` |
| `FUN_00717d30` | `—` | `0x717d30` |
| `FUN_0156ff00` | `—` | `0x156ff00` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_0071e5d0` | `—` | `0x71e5d0` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_0059ecd0` | `—` | `0x59ecd0` |
| `FUN_0054db10` | `—` | `0x54db10` |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_005d2330` | `—` | `0x5d2330` |
| `FUN_0050b510` | `—` | `0x50b510` |
| `FUN_006b6620` | `—` | `0x6b6620` |
| `FUN_004ff900` | `—` | `0x4ff900` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_0059ec40` | `—` | `0x59ec40` |
| `FUN_006c3030` | `—` | `0x6c3030` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_006a29c0` | `—` | `0x6a29c0` |
| `FUN_005150e0` | `—` | `0x5150e0` |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` |
| `FUN_00459b30` | `—` | `0x459b30` |
| `FUN_004d80b0` | `—` | `0x4d80b0` |
| `FUN_0054f610` | `—` | `0x54f610` |
| `FUN_006b7156` | `—` | `0x6b7156` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_005df560` | `—` | `0x5df560` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_004ff320` | `—` | `0x4ff320` |
| `FUN_0054dec0` | `—` | `0x54dec0` |
| `FUN_0045ca76` | `—` | `0x45ca76` |
| `FUN_006b3f70` | `—` | `0x6b3f70` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_006b7f90` | `—` | `0x6b7f90` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_005fffd0` | `—` | `0x5fffd0` |
| `FUN_004fe420` | `—` | `0x4fe420` |
| `FUN_006bf437` | `—` | `0x6bf437` |
| `FUN_005edfb7` | `—` | `0x5edfb7` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_00546db0` | `—` | `0x546db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405fca` | `—` | `0x405fca` | `0x59bbce` | No | No |  |

## Reference Graph

**Incoming:** 85 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8121` | FUN_004d80b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d825d` | FUN_004d80b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418685` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418705` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ff39` | FUN_0156ff00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51511e` | FUN_005150e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfa44` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f67d` | FUN_0054f610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b71bf` | FUN_006b7156 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfed1` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e36b` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c74b` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c89e` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7380d0` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73826e` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738344` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ca2c` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592cbc` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592f00` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593649` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600119` | FUN_005fffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea3fc` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459c49` | FUN_00459b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cb4d` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462154` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46225c` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462937` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd3b1` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdab0` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe536` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fea40` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fef22` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff3d8` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a570` | FUN_0051a560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a57e` | FUN_0051a560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544423` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ddd9` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dde8` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54df6f` | FUN_0054dec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558139` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ec9a` | FUN_0059ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ed53` | FUN_0059ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d233c` | FUN_005d2330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3f41` | FUN_006c3ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df655` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df6dd` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df791` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df7ce` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df85a` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2a62` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4157` | FUN_006b3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b66c2` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bda12` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de36f` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf7c1` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0eb5` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3086` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e7ff` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7214a5` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b54b` | FUN_0050b510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b59f` | FUN_0050b510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffa5f` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee0ad` | FUN_005edfb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e473` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e54c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e7fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e861` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a013e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5470ad` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54713a` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54716c` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547381` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1c45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1c99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e72` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1eab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694318` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482536` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546e3b` | FUN_00546db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c5b3` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b801d` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7180dd` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71827e` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718457` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bb33` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
