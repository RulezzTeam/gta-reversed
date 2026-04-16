# Function: `FUN_005674e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5674e0` |
| **Signature** | `undefined FUN_005674e0(void)` |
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
    BB0["Block 0\n0x5674e0\n0x5674e7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5674e0 | 0x5674e7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407c37, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005674e0["FUN_005674e0"]
    FUN_005f1cb0_caller["FUN_005f1cb0"]
    FUN_005f1cb0_caller --> FUN_005674e0
    FUN_0053a450_caller["FUN_0053a450"]
    FUN_0053a450_caller --> FUN_005674e0
    FUN_00486840_caller["FUN_00486840"]
    FUN_00486840_caller --> FUN_005674e0
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_005674e0
    FUN_0072a9a0_caller["FUN_0072a9a0"]
    FUN_0072a9a0_caller --> FUN_005674e0
    FUN_00514b80_caller["FUN_00514b80"]
    FUN_00514b80_caller --> FUN_005674e0
    FUN_00499697_caller["FUN_00499697"]
    FUN_00499697_caller --> FUN_005674e0
    FUN_005696c0_caller["FUN_005696c0"]
    FUN_005696c0_caller --> FUN_005674e0
    FUN_005f2f70_caller["FUN_005f2f70"]
    FUN_005f2f70_caller --> FUN_005674e0
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_005674e0
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_005674e0
    FUN_0067a5d0_caller["FUN_0067a5d0"]
    FUN_0067a5d0_caller --> FUN_005674e0
    FUN_00616920_caller["FUN_00616920"]
    FUN_00616920_caller --> FUN_005674e0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_005674e0
    FUN_00693440_caller["FUN_00693440"]
    FUN_00693440_caller --> FUN_005674e0
    FUN_006af426_caller["FUN_006af426"]
    FUN_006af426_caller --> FUN_005674e0
    FUN_00569750_caller["FUN_00569750"]
    FUN_00569750_caller --> FUN_005674e0
    thunk_FUN_005674ec_callee["thunk_FUN_005674ec"]
    FUN_005674e0 -->|"call"| thunk_FUN_005674ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f1cb0` | `—` | `0x5f1cb0` |
| `FUN_0053a450` | `—` | `0x53a450` |
| `FUN_00486840` | `—` | `0x486840` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |
| `FUN_00514b80` | `—` | `0x514b80` |
| `FUN_00499697` | `—` | `0x499697` |
| `FUN_005696c0` | `—` | `0x5696c0` |
| `FUN_005f2f70` | `—` | `0x5f2f70` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0067a5d0` | `—` | `0x67a5d0` |
| `FUN_00616920` | `—` | `0x616920` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00693440` | `—` | `0x693440` |
| `FUN_006af426` | `—` | `0x6af426` |
| `FUN_00569750` | `—` | `0x569750` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_006504c0` | `—` | `0x6504c0` |
| `FUN_00569694` | `—` | `0x569694` |
| `FUN_006ffff0` | `—` | `0x6ffff0` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_004998a0` | `—` | `0x4998a0` |
| `FUN_006f6320` | `—` | `0x6f6320` |
| `FUN_006beeb0` | `—` | `0x6beeb0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0059e750` | `—` | `0x59e750` |
| `FUN_006fb630` | `—` | `0x6fb630` |
| `FUN_007002d0` | `—` | `0x7002d0` |
| `FUN_00515bd0` | `—` | `0x515bd0` |
| `FUN_006f5f80` | `—` | `0x6f5f80` |
| `FUN_006ea8a0` | `—` | `0x6ea8a0` |
| `FUN_0042ec90` | `—` | `0x42ec90` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_004869c4` | `—` | `0x4869c4` |
| `FUN_006114c0` | `—` | `0x6114c0` |
| `FUN_0059fd00` | `—` | `0x59fd00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005674ec` | `—` | `0x407c37` | `0x5674e7` | No | Yes | FUN_005674ec |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x514c50` | FUN_00514b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515d23` | FUN_00515bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56969d` | FUN_00569694 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5696fd` | FUN_005696c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af501` | FUN_006af426 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af573` | FUN_006af426 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af63b` | FUN_006af426 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af6af` | FUN_006af426 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6befb4` | FUN_006beeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf087` | FUN_006beeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56978d` | FUN_00569750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a6d4` | FUN_0067a5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616992` | FUN_00616920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6169ec` | FUN_00616920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e8f4` | FUN_0059e750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a4f2` | FUN_0053a450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c8a7` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c8de` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1db4` | FUN_005f1cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3182` | FUN_005f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f31c9` | FUN_005f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f326e` | FUN_005f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4869cd` | FUN_004869c4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486a23` | FUN_004869c4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486a7c` | FUN_004869c4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486ad2` | FUN_004869c4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e20f1` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602ebb` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6030a5` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603140` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615431` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61555a` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611513` | FUN_006114c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6508a9` | FUN_006504c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650932` | FUN_006504c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0705` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3719` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5ffe` | FUN_006f5f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49993b` | FUN_004998a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4996e0` | FUN_00499697 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48687d` | FUN_00486840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4868d3` | FUN_00486840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48692c` | FUN_00486840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486982` | FUN_00486840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fd33` | FUN_0059fd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2003` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641491` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6809ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6934d2` | FUN_00693440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6359` | FUN_006f6320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ef8d` | FUN_0042ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42efc4` | FUN_0042ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f0d0` | FUN_0042ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f118` | FUN_0042ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431742` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431784` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c3b9` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c3ef` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea8e6` | FUN_006ea8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb792` | FUN_006fb630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb7c2` | FUN_006fb630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7005fe` | FUN_007002d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700064` | FUN_006ffff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ac90` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7379cb` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42baa8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bad9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
