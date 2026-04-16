# Function: `FUN_00e3bd50`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3bd50` |
| **Signature** | `undefined FUN_00e3bd50(void)` |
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
    BB0["Block 0\n0xe3bd50\n0xe3bd69"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3bd50 | 0xe3bd69 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3bd50["FUN_00e3bd50"]
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_00e3bd50
    FUN_011e0860_caller["FUN_011e0860"]
    FUN_011e0860_caller --> FUN_00e3bd50
    FUN_011dd410_caller["FUN_011dd410"]
    FUN_011dd410_caller --> FUN_00e3bd50
    FUN_01020520_caller["FUN_01020520"]
    FUN_01020520_caller --> FUN_00e3bd50
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_00e3bd50
    FUN_011dd4c9_caller["FUN_011dd4c9"]
    FUN_011dd4c9_caller --> FUN_00e3bd50
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_00e3bd50
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_00e3bd50
    FUN_0113da70_caller["FUN_0113da70"]
    FUN_0113da70_caller --> FUN_00e3bd50
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> FUN_00e3bd50
    FUN_01024910_caller["FUN_01024910"]
    FUN_01024910_caller --> FUN_00e3bd50
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_00e3bd50
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00e3bd50 -->|"call"| FUN_00e3cc80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024260` | `—` | `0x1024260` |
| `FUN_011e0860` | `—` | `0x11e0860` |
| `FUN_011dd410` | `—` | `0x11dd410` |
| `FUN_01020520` | `—` | `0x1020520` |
| `FUN_01016210` | `—` | `0x1016210` |
| `FUN_011dd4c9` | `—` | `0x11dd4c9` |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_0113da70` | `—` | `0x113da70` |
| `FUN_0113eca0` | `—` | `0x113eca0` |
| `FUN_01024910` | `—` | `0x1024910` |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xe3bd5e` | No | No |  |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10205d8` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1020792` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016294` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016445` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016454` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024389` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102494f` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dab5` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dadb` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eaa8` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ed64` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ed6e` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee44` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee73` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee97` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ef39` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd633` | FUN_011dd4c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11e08aa` | FUN_011e0860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11e08e2` | FUN_011e0860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11e09b0` | FUN_011e0860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11e09e8` | FUN_011e0860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124208e` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124209b` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12420a5` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242194` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12421a4` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12421b1` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12421be` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12421ce` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12421db` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242241` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd861` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242364` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242371` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124237b` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12423e7` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12423f1` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12423fb` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242428` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242438` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242445` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242452` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242462` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124246f` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
