# Function: `FUN_004d3fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3fb0` |
| **Signature** | `undefined FUN_004d3fb0(void)` |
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
    BB0["Block 0\n0x4d3fb0\n0x4d3fc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3fb0 | 0x4d3fc0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3fb0["FUN_004d3fb0"]
    FUN_0061b580_caller["FUN_0061b580"]
    FUN_0061b580_caller --> FUN_004d3fb0
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_004d3fb0
    FUN_004cea50_caller["FUN_004cea50"]
    FUN_004cea50_caller --> FUN_004d3fb0
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_004d3fb0
    FUN_00627b20_caller["FUN_00627b20"]
    FUN_00627b20_caller --> FUN_004d3fb0
    FUN_006825b0_caller["FUN_006825b0"]
    FUN_006825b0_caller --> FUN_004d3fb0
    FUN_00691550_caller["FUN_00691550"]
    FUN_00691550_caller --> FUN_004d3fb0
    FUN_004c4360_caller["FUN_004c4360"]
    FUN_004c4360_caller --> FUN_004d3fb0
    FUN_0064f860_caller["FUN_0064f860"]
    FUN_0064f860_caller --> FUN_004d3fb0
    FUN_00660d80_caller["FUN_00660d80"]
    FUN_00660d80_caller --> FUN_004d3fb0
    FUN_004cf080_caller["FUN_004cf080"]
    FUN_004cf080_caller --> FUN_004d3fb0
    FUN_006381a0_caller["FUN_006381a0"]
    FUN_006381a0_caller --> FUN_004d3fb0
    FUN_00692ff0_caller["FUN_00692ff0"]
    FUN_00692ff0_caller --> FUN_004d3fb0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_004d3fb0
    FUN_004c4f91_caller["FUN_004c4f91"]
    FUN_004c4f91_caller --> FUN_004d3fb0
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> FUN_004d3fb0
    FUN_0061c7f0_caller["FUN_0061c7f0"]
    FUN_0061c7f0_caller --> FUN_004d3fb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061b580` | `—` | `0x61b580` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_004cea50` | `—` | `0x4cea50` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_00627b20` | `—` | `0x627b20` |
| `FUN_006825b0` | `—` | `0x6825b0` |
| `FUN_00691550` | `—` | `0x691550` |
| `FUN_004c4360` | `—` | `0x4c4360` |
| `FUN_0064f860` | `—` | `0x64f860` |
| `FUN_00660d80` | `—` | `0x660d80` |
| `FUN_004cf080` | `—` | `0x4cf080` |
| `FUN_006381a0` | `—` | `0x6381a0` |
| `FUN_00692ff0` | `—` | `0x692ff0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |
| `FUN_004c4f91` | `—` | `0x4c4f91` |
| `FUN_006098f0` | `—` | `0x6098f0` |
| `FUN_0061c7f0` | `—` | `0x61c7f0` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_00631730` | `—` | `0x631730` |
| `FUN_006823c0` | `—` | `0x6823c0` |
| `FUN_005950d0` | `—` | `0x5950d0` |
| `FUN_00691470` | `—` | `0x691470` |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c766` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f8af` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f8b5` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf0cc` | FUN_004cf080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595140` | FUN_005950d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c43c4` | FUN_004c4360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ffa` | FUN_004c4f91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cea67` | FUN_004cea50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b67b` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631776` | FUN_00631730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6381c5` | FUN_006381a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638207` | FUN_006381a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660101` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660dc3` | FUN_00660d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682402` | FUN_006823c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6825f2` | FUN_006825b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689ba0` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691533` | FUN_00691470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691606` | FUN_00691550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693067` | FUN_00692ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609b1e` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609c44` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629b10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c83a` | FUN_0061c7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c964` | FUN_0061c7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627b77` | FUN_00627b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660657` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661a1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662e70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66385b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66501e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68235f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691d99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623d20` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
