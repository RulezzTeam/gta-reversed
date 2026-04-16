# Function: `FUN_011696c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11696c0` |
| **Signature** | `undefined FUN_011696c0(void)` |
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
    BB0["Block 0\n0x11696c0\n0x11696dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11696c0 | 0x11696dc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011696c0["FUN_011696c0"]
    FUN_0113e610_caller["FUN_0113e610"]
    FUN_0113e610_caller --> FUN_011696c0
    FUN_012a7900_caller["FUN_012a7900"]
    FUN_012a7900_caller --> FUN_011696c0
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_011696c0
    FUN_00cc2e20_caller["FUN_00cc2e20"]
    FUN_00cc2e20_caller --> FUN_011696c0
    FUN_012aa260_caller["FUN_012aa260"]
    FUN_012aa260_caller --> FUN_011696c0
    FUN_01244720_caller["FUN_01244720"]
    FUN_01244720_caller --> FUN_011696c0
    FUN_01168bb0_caller["FUN_01168bb0"]
    FUN_01168bb0_caller --> FUN_011696c0
    FUN_012a6c50_caller["FUN_012a6c50"]
    FUN_012a6c50_caller --> FUN_011696c0
    FUN_011697b0_caller["FUN_011697b0"]
    FUN_011697b0_caller --> FUN_011696c0
    FUN_012a7040_caller["FUN_012a7040"]
    FUN_012a7040_caller --> FUN_011696c0
    FUN_01241c30_caller["FUN_01241c30"]
    FUN_01241c30_caller --> FUN_011696c0
    FUN_00cbee90_caller["FUN_00cbee90"]
    FUN_00cbee90_caller --> FUN_011696c0
    FUN_012a7b60_caller["FUN_012a7b60"]
    FUN_012a7b60_caller --> FUN_011696c0
    FUN_00cc0a00_caller["FUN_00cc0a00"]
    FUN_00cc0a00_caller --> FUN_011696c0
    FUN_01140fe0_caller["FUN_01140fe0"]
    FUN_01140fe0_caller --> FUN_011696c0
    FUN_01241f80_caller["FUN_01241f80"]
    FUN_01241f80_caller --> FUN_011696c0
    FUN_012a4090_caller["FUN_012a4090"]
    FUN_012a4090_caller --> FUN_011696c0
    FUN_01243940_callee["FUN_01243940"]
    FUN_011696c0 -->|"call"| FUN_01243940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e610` | `—` | `0x113e610` |
| `FUN_012a7900` | `—` | `0x12a7900` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_00cc2e20` | `—` | `0xcc2e20` |
| `FUN_012aa260` | `—` | `0x12aa260` |
| `FUN_01244720` | `—` | `0x1244720` |
| `FUN_01168bb0` | `—` | `0x1168bb0` |
| `FUN_012a6c50` | `—` | `0x12a6c50` |
| `FUN_011697b0` | `—` | `0x11697b0` |
| `FUN_012a7040` | `—` | `0x12a7040` |
| `FUN_01241c30` | `—` | `0x1241c30` |
| `FUN_00cbee90` | `—` | `0xcbee90` |
| `FUN_012a7b60` | `—` | `0x12a7b60` |
| `FUN_00cc0a00` | `—` | `0xcc0a00` |
| `FUN_01140fe0` | `—` | `0x1140fe0` |
| `FUN_01241f80` | `—` | `0x1241f80` |
| `FUN_012a4090` | `—` | `0x12a4090` |
| `FUN_012a6bb0` | `—` | `0x12a6bb0` |
| `FUN_01168a00` | `—` | `0x1168a00` |
| `FUN_01243b70` | `—` | `0x1243b70` |
| `FUN_012a71a0` | `—` | `0x12a71a0` |
| `FUN_01243d00` | `—` | `0x1243d00` |
| `FUN_00e3cae0` | `—` | `0xe3cae0` |
| `FUN_012a7e50` | `—` | `0x12a7e50` |
| `FUN_0108a860` | `—` | `0x108a860` |
| `FUN_01021620` | `—` | `0x1021620` |
| `FUN_012aa520` | `—` | `0x12aa520` |
| `FUN_012aa110` | `—` | `0x12aa110` |
| `FUN_01242dc0` | `—` | `0x1242dc0` |
| `FUN_0108a750` | `—` | `0x108a750` |
| `FUN_01097380` | `—` | `0x1097380` |
| `FUN_01241b50` | `—` | `0x1241b50` |
| `FUN_0113e430` | `—` | `0x113e430` |
| `FUN_012434c0` | `—` | `0x12434c0` |
| `FUN_0113efb0` | `—` | `0x113efb0` |
| `FUN_01241d50` | `—` | `0x1241d50` |
| `FUN_01097460` | `—` | `0x1097460` |
| `FUN_012a7d20` | `—` | `0x12a7d20` |
| `FUN_012a7520` | `—` | `0x12a7520` |
| `FUN_01089e80` | `—` | `0x1089e80` |
| `FUN_01097570` | `—` | `0x1097570` |
| `FUN_00cc0960` | `—` | `0xcc0960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243940` | `—` | `0x1243940` | `0x11696d1` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbeecf` | FUN_00cbee90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0980` | FUN_00cc0960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc09c9` | FUN_00cc0960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0a2c` | FUN_00cc0a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2e30` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cb05` | FUN_00e3cae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cb3d` | FUN_00e3cae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021642` | FUN_01021620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168a40` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168bf0` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a768` | FUN_0108a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11697d5` | FUN_011697b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116980d` | FUN_011697b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a40b5` | FUN_012a4090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a40ed` | FUN_012a4090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a885` | FUN_0108a860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a8bd` | FUN_0108a860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089e98` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109739d` | FUN_01097380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097478` | FUN_01097460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097595` | FUN_01097570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10975cd` | FUN_01097570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141005` | FUN_01140fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114103d` | FUN_01140fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e4d4` | FUN_0113e430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e684` | FUN_0113e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113efc4` | FUN_0113efb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113efee` | FUN_0113efb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6be0` | FUN_012a6bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6c6b` | FUN_012a6c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a709a` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a70b8` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a71bb` | FUN_012a71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7538` | FUN_012a7520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7925` | FUN_012a7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a795d` | FUN_012a7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7b85` | FUN_012a7b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7bbd` | FUN_012a7b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7d45` | FUN_012a7d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7d7d` | FUN_012a7d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7e75` | FUN_012a7e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7ead` | FUN_012a7e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa141` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa290` | FUN_012aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa538` | FUN_012aa520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242dd4` | FUN_01242dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12434d0` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243d2c` | FUN_01243d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241b89` | FUN_01241b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241c6f` | FUN_01241c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241df7` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241fbd` | FUN_01241f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124253c` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12425fb` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242682` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243b80` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124474c` | FUN_01244720 | — | UNCONDITIONAL_CALL | Yes | Yes |
