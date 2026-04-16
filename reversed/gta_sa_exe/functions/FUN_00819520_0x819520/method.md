# Function: `FUN_00819520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x819520` |
| **Signature** | `undefined FUN_00819520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x819520\n0x81952a"]
    BB1["Block 1\n0x81952c\n0x819540"]
    BB2["Block 2\n0x8195b2\n0x8195b3"]
    BB3["Block 3\n0x819542\n0x819542"]
    BB4["Block 4\n0x819547\n0x81955d"]
    BB5["Block 5\n0x81955f\n0x819573"]
    BB6["Block 6\n0x819575\n0x81958a"]
    BB7["Block 7\n0x81958c\n0x81958c"]
    BB8["Block 8\n0x819596\n0x819599"]
    BB9["Block 9\n0x81959b\n0x8195a8"]
    BB10["Block 10\n0x8195b2\n0x8195b3"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB10
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x819520 | 0x81952a | 0 | 2 |
| 1 | 0x81952c | 0x819540 | 1 | 2 |
| 2 | 0x8195b2 | 0x8195b3 | 1 | 0 |
| 3 | 0x819542 | 0x819542 | 1 | 1 |
| 4 | 0x819547 | 0x81955d | 2 | 2 |
| 5 | 0x81955f | 0x819573 | 1 | 2 |
| 6 | 0x819575 | 0x81958a | 1 | 2 |
| 7 | 0x81958c | 0x81958c | 1 | 1 |
| 8 | 0x819596 | 0x819599 | 4 | 2 |
| 9 | 0x81959b | 0x8195a8 | 1 | 1 |
| 10 | 0x8195b2 | 0x8195b3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x81dae0, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00819520["FUN_00819520"]
    FUN_0081a300_caller["FUN_0081a300"]
    FUN_0081a300_caller --> FUN_00819520
    FUN_00818570_caller["FUN_00818570"]
    FUN_00818570_caller --> FUN_00819520
    FUN_00819390_caller["FUN_00819390"]
    FUN_00819390_caller --> FUN_00819520
    FUN_00818430_caller["FUN_00818430"]
    FUN_00818430_caller --> FUN_00819520
    FUN_0081ab80_caller["FUN_0081ab80"]
    FUN_0081ab80_caller --> FUN_00819520
    FUN_0081a3c0_caller["FUN_0081a3c0"]
    FUN_0081a3c0_caller --> FUN_00819520
    FUN_00818f90_caller["FUN_00818f90"]
    FUN_00818f90_caller --> FUN_00819520
    FUN_00819860_caller["FUN_00819860"]
    FUN_00819860_caller --> FUN_00819520
    FUN_00819210_caller["FUN_00819210"]
    FUN_00819210_caller --> FUN_00819520
    FUN_0081a0e0_caller["FUN_0081a0e0"]
    FUN_0081a0e0_caller --> FUN_00819520
    FUN_00818e70_caller["FUN_00818e70"]
    FUN_00818e70_caller --> FUN_00819520
    FUN_0081b680_caller["FUN_0081b680"]
    FUN_0081b680_caller --> FUN_00819520
    FUN_00818970_caller["FUN_00818970"]
    FUN_00818970_caller --> FUN_00819520
    FUN_00818450_caller["FUN_00818450"]
    FUN_00818450_caller --> FUN_00819520
    FUN_0081a180_caller["FUN_0081a180"]
    FUN_0081a180_caller --> FUN_00819520
    FUN_00818510_caller["FUN_00818510"]
    FUN_00818510_caller --> FUN_00819520
    FUN_00818d70_caller["FUN_00818d70"]
    FUN_00818d70_caller --> FUN_00819520
    FUN_0081dae0_callee["FUN_0081dae0"]
    FUN_00819520 -->|"call"| FUN_0081dae0_callee
    None_callee[""]
    FUN_00819520 -->|"call"| None_callee
    None_callee[""]
    FUN_00819520 -->|"call"| None_callee
    None_callee[""]
    FUN_00819520 -->|"call"| None_callee
    None_callee[""]
    FUN_00819520 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0081a300` | `—` | `0x81a300` |
| `FUN_00818570` | `—` | `0x818570` |
| `FUN_00819390` | `—` | `0x819390` |
| `FUN_00818430` | `—` | `0x818430` |
| `FUN_0081ab80` | `—` | `0x81ab80` |
| `FUN_0081a3c0` | `—` | `0x81a3c0` |
| `FUN_00818f90` | `—` | `0x818f90` |
| `FUN_00819860` | `—` | `0x819860` |
| `FUN_00819210` | `—` | `0x819210` |
| `FUN_0081a0e0` | `—` | `0x81a0e0` |
| `FUN_00818e70` | `—` | `0x818e70` |
| `FUN_0081b680` | `—` | `0x81b680` |
| `FUN_00818970` | `—` | `0x818970` |
| `FUN_00818450` | `—` | `0x818450` |
| `FUN_0081a180` | `—` | `0x81a180` |
| `FUN_00818510` | `—` | `0x818510` |
| `FUN_00818d70` | `—` | `0x818d70` |
| `FUN_00818650` | `—` | `0x818650` |
| `FUN_0081c600` | `—` | `0x81c600` |
| `FUN_00818db0` | `—` | `0x818db0` |
| `FUN_00819270` | `—` | `0x819270` |
| `FUN_008191f0` | `—` | `0x8191f0` |
| `FUN_008192b0` | `—` | `0x8192b0` |
| `FUN_0081bc60` | `—` | `0x81bc60` |
| `FUN_00818490` | `—` | `0x818490` |
| `FUN_0081a9e0` | `—` | `0x81a9e0` |
| `FUN_00819820` | `—` | `0x819820` |
| `FUN_00819b20` | `—` | `0x819b20` |
| `FUN_00818fb0` | `—` | `0x818fb0` |
| `FUN_0081daa0` | `—` | `0x81daa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0081dae0` | `—` | `0x81dae0` | `0x819531` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x819554` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x81956a` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x819581` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x8195a2` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x819829` | FUN_00819820 | — | COMPUTED_CALL | Yes | Yes |
| `0x819b29` | FUN_00819b20 | — | COMPUTED_CALL | Yes | Yes |
| `0x819279` | FUN_00819270 | — | COMPUTED_CALL | Yes | Yes |
| `0x818459` | FUN_00818450 | — | COMPUTED_CALL | Yes | Yes |
| `0x818659` | FUN_00818650 | — | COMPUTED_CALL | Yes | Yes |
| `0x8e2a08` | — | — | DATA | No | Yes |
| `0x819869` | FUN_00819860 | — | COMPUTED_CALL | Yes | Yes |
| `0x81daa9` | FUN_0081daa0 | — | COMPUTED_CALL | Yes | Yes |
| `0x81bc69` | FUN_0081bc60 | — | COMPUTED_CALL | Yes | Yes |
| `0x8191f9` | FUN_008191f0 | — | COMPUTED_CALL | Yes | Yes |
| `0x8192b9` | FUN_008192b0 | — | COMPUTED_CALL | Yes | Yes |
| `0x819219` | FUN_00819210 | — | COMPUTED_CALL | Yes | Yes |
| `0x819399` | FUN_00819390 | — | COMPUTED_CALL | Yes | Yes |
| `0x81b689` | FUN_0081b680 | — | COMPUTED_CALL | Yes | Yes |
| `0x81a9e9` | FUN_0081a9e0 | — | COMPUTED_CALL | Yes | Yes |
| `0x818979` | FUN_00818970 | — | COMPUTED_CALL | Yes | Yes |
| `0x81ab89` | FUN_0081ab80 | — | COMPUTED_CALL | Yes | Yes |
| `0x818db9` | FUN_00818db0 | — | COMPUTED_CALL | Yes | Yes |
| `0x818d79` | FUN_00818d70 | — | COMPUTED_CALL | Yes | Yes |
| `0x818e79` | FUN_00818e70 | — | COMPUTED_CALL | Yes | Yes |
| `0x818f99` | FUN_00818f90 | — | COMPUTED_CALL | Yes | Yes |
| `0x818fb9` | FUN_00818fb0 | — | COMPUTED_CALL | Yes | Yes |
| `0x81a0e9` | FUN_0081a0e0 | — | COMPUTED_CALL | Yes | Yes |
| `0x81a189` | FUN_0081a180 | — | COMPUTED_CALL | Yes | Yes |
| `0x81a309` | FUN_0081a300 | — | COMPUTED_CALL | Yes | Yes |
| `0x818499` | FUN_00818490 | — | COMPUTED_CALL | Yes | Yes |
| `0x818439` | FUN_00818430 | — | COMPUTED_CALL | Yes | Yes |
| `0x818519` | FUN_00818510 | — | COMPUTED_CALL | Yes | Yes |
| `0x818579` | FUN_00818570 | — | COMPUTED_CALL | Yes | Yes |
| `0x81c609` | FUN_0081c600 | — | COMPUTED_CALL | Yes | Yes |
| `0x81a3c9` | FUN_0081a3c0 | — | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9abdc` | — | FUN_00819520 | — | READ | Yes | Yes |
