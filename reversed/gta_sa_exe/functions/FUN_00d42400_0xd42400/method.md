# Function: `FUN_00d42400`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd42400` |
| **Signature** | `undefined FUN_00d42400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xd42400\n0xd42405"]
    BB1["Block 1\n0xd42418\n0xd42426"]
    BB2["Block 2\n0xd42407\n0xd42415"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd42400 | 0xd42405 | 0 | 2 |
| 1 | 0xd42418 | 0xd42426 | 1 | 0 |
| 2 | 0xd42407 | 0xd42415 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_OF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d42400["FUN_00d42400"]
    FUN_010964f0_caller["FUN_010964f0"]
    FUN_010964f0_caller --> FUN_00d42400
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_00d42400
    FUN_01154030_caller["FUN_01154030"]
    FUN_01154030_caller --> FUN_00d42400
    FUN_011d2850_caller["FUN_011d2850"]
    FUN_011d2850_caller --> FUN_00d42400
    FUN_01088470_caller["FUN_01088470"]
    FUN_01088470_caller --> FUN_00d42400
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_00d42400
    FUN_01154220_caller["FUN_01154220"]
    FUN_01154220_caller --> FUN_00d42400
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_00d42400
    FUN_0107e720_caller["FUN_0107e720"]
    FUN_0107e720_caller --> FUN_00d42400
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> FUN_00d42400
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> FUN_00d42400
    FUN_012a63e0_caller["FUN_012a63e0"]
    FUN_012a63e0_caller --> FUN_00d42400
    FUN_01088580_caller["FUN_01088580"]
    FUN_01088580_caller --> FUN_00d42400
    FUN_012a5410_caller["FUN_012a5410"]
    FUN_012a5410_caller --> FUN_00d42400
    FUN_011d2bb0_caller["FUN_011d2bb0"]
    FUN_011d2bb0_caller --> FUN_00d42400
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010964f0` | `—` | `0x10964f0` |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_01154030` | `—` | `0x1154030` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_01088470` | `—` | `0x1088470` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_01154220` | `—` | `0x1154220` |
| `FUN_010887d0` | `—` | `0x10887d0` |
| `FUN_0107e720` | `—` | `0x107e720` |
| `FUN_0107c850` | `—` | `0x107c850` |
| `FUN_01096ac0` | `—` | `0x1096ac0` |
| `FUN_012a63e0` | `—` | `0x12a63e0` |
| `FUN_01088580` | `—` | `0x1088580` |
| `FUN_012a5410` | `—` | `0x12a5410` |
| `FUN_011d2bb0` | `—` | `0x11d2bb0` |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107cd9e` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ce6a` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e85d` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10882e6` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10884ca` | FUN_01088470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108866b` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10886ce` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088855` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10888bb` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096b27` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096560` | FUN_010964f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a54dc` | FUN_012a5410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154081` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11540e2` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115416a` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11541c5` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154239` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154276` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11542a7` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11542f7` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2adb` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2b46` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2d2a` | FUN_011d2bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3952` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d39ba` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3a27` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3a88` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3ae9` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3b4a` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3ba8` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6495` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6531` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a65cf` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
