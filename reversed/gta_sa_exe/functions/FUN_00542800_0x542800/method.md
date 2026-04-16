# Function: `FUN_00542800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542800` |
| **Signature** | `undefined FUN_00542800(void)` |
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
    BB0["Block 0\n0x542800\n0x542804"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542800 | 0x542804 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405fea, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542800["FUN_00542800"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_00542800
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_00542800
    FUN_005a1340_caller["FUN_005a1340"]
    FUN_005a1340_caller --> FUN_00542800
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_00542800
    FUN_006f5d15_caller["FUN_006f5d15"]
    FUN_006f5d15_caller --> FUN_00542800
    FUN_00614580_caller["FUN_00614580"]
    FUN_00614580_caller --> FUN_00542800
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_00542800
    FUN_006930f7_caller["FUN_006930f7"]
    FUN_006930f7_caller --> FUN_00542800
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00542800
    FUN_0061d400_caller["FUN_0061d400"]
    FUN_0061d400_caller --> FUN_00542800
    FUN_00563220_caller["FUN_00563220"]
    FUN_00563220_caller --> FUN_00542800
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_00542800
    FUN_0156e810_caller["FUN_0156e810"]
    FUN_0156e810_caller --> FUN_00542800
    FUN_01569d40_caller["FUN_01569d40"]
    FUN_01569d40_caller --> FUN_00542800
    FUN_00533ed0_caller["FUN_00533ed0"]
    FUN_00533ed0_caller --> FUN_00542800
    FUN_005647f0_caller["FUN_005647f0"]
    FUN_005647f0_caller --> FUN_00542800
    FUN_00557530_caller["FUN_00557530"]
    FUN_00557530_caller --> FUN_00542800
    FUN_00405fea_callee["FUN_00405fea"]
    FUN_00542800 -->|"call"| FUN_00405fea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_005a1340` | `—` | `0x5a1340` |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_006f5d15` | `—` | `0x6f5d15` |
| `FUN_00614580` | `—` | `0x614580` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_006930f7` | `—` | `0x6930f7` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_0061d400` | `—` | `0x61d400` |
| `FUN_00563220` | `—` | `0x563220` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0156e810` | `—` | `0x156e810` |
| `FUN_01569d40` | `—` | `0x1569d40` |
| `FUN_00533ed0` | `—` | `0x533ed0` |
| `FUN_005647f0` | `—` | `0x5647f0` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405fea` | `—` | `0x405fea` | `0x542804` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1569df1` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569ece` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f52` | FUN_00533ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563275` | FUN_00563220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614669` | FUN_00614580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6931cc` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548a93` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a88a` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1448` | FUN_005a1340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5678c5` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5679c5` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bc53` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e1a` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e8c4` | FUN_0156e810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d48f` | FUN_0061d400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b32e7` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558bc0` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693d78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4492` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4499` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfe57` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfe5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5d5e` | FUN_006f5d15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48421f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472657` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47271a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ec7e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f15e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f221` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f71f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564952` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736633` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
