# Function: `FUN_007da850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7da850` |
| **Signature** | `undefined FUN_007da850(void)` |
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
    BB0["Block 0\n0x7da850\n0x7da859"]
    BB1["Block 1\n0x7da861\n0x7da86f"]
    BB2["Block 2\n0x7da85b\n0x7da85f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7da850 | 0x7da859 | 0 | 2 |
| 1 | 0x7da861 | 0x7da86f | 1 | 0 |
| 2 | 0x7da85b | 0x7da85f | 1 | 0 |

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
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007da850["FUN_007da850"]
    FUN_007e5a10_caller["FUN_007e5a10"]
    FUN_007e5a10_caller --> FUN_007da850
    FUN_007e4500_caller["FUN_007e4500"]
    FUN_007e4500_caller --> FUN_007da850
    FUN_007e1bf0_caller["FUN_007e1bf0"]
    FUN_007e1bf0_caller --> FUN_007da850
    FUN_007e2ee0_caller["FUN_007e2ee0"]
    FUN_007e2ee0_caller --> FUN_007da850
    FUN_007e1f70_caller["FUN_007e1f70"]
    FUN_007e1f70_caller --> FUN_007da850
    FUN_007e6560_caller["FUN_007e6560"]
    FUN_007e6560_caller --> FUN_007da850
    FUN_007e1aa0_caller["FUN_007e1aa0"]
    FUN_007e1aa0_caller --> FUN_007da850
    FUN_007e3cf0_caller["FUN_007e3cf0"]
    FUN_007e3cf0_caller --> FUN_007da850
    FUN_007e5240_caller["FUN_007e5240"]
    FUN_007e5240_caller --> FUN_007da850
    FUN_007e71a0_caller["FUN_007e71a0"]
    FUN_007e71a0_caller --> FUN_007da850
    FUN_007e4c40_caller["FUN_007e4c40"]
    FUN_007e4c40_caller --> FUN_007da850
    FUN_007e21f0_caller["FUN_007e21f0"]
    FUN_007e21f0_caller --> FUN_007da850
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007da850
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007da850
    FUN_007e6370_caller["FUN_007e6370"]
    FUN_007e6370_caller --> FUN_007da850
    FUN_007e2b20_caller["FUN_007e2b20"]
    FUN_007e2b20_caller --> FUN_007da850
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007da850
    None_callee[""]
    FUN_007da850 --->|"indirect"| None_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007da850 -->|"call"| FUN_007d34f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e5a10` | `—` | `0x7e5a10` |
| `FUN_007e4500` | `—` | `0x7e4500` |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` |
| `FUN_007e1f70` | `—` | `0x7e1f70` |
| `FUN_007e6560` | `—` | `0x7e6560` |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |
| `FUN_007e5240` | `—` | `0x7e5240` |
| `FUN_007e71a0` | `—` | `0x7e71a0` |
| `FUN_007e4c40` | `—` | `0x7e4c40` |
| `FUN_007e21f0` | `—` | `0x7e21f0` |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |
| `FUN_007e6370` | `—` | `0x7e6370` |
| `FUN_007e2b20` | `—` | `0x7e2b20` |
| `FUN_007d3e90` | `—` | `0x7d3e90` |
| `FUN_007e48e0` | `—` | `0x7e48e0` |
| `FUN_007e2770` | `—` | `0x7e2770` |
| `FUN_007e61d0` | `—` | `0x7e61d0` |
| `FUN_007e1a70` | `—` | `0x7e1a70` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007e4f60` | `—` | `0x7e4f60` |
| `FUN_007e38a0` | `—` | `0x7e38a0` |
| `FUN_007e5520` | `—` | `0x7e5520` |
| `FUN_007e5e90` | `—` | `0x7e5e90` |
| `FUN_007e2600` | `—` | `0x7e2600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7da85f` | Yes | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7da867` | No | No |  |

## Reference Graph

**Incoming:** 154 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3adb` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3b44` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d406b` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4405` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1a82` | FUN_007e1a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1acc` | FUN_007e1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1af4` | FUN_007e1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1b33` | FUN_007e1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1fb9` | FUN_007e1f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1ffd` | FUN_007e1f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e224c` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2273` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e22b2` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2365` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e238c` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e23d0` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2457` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e247e` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2519` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1c27` | FUN_007e1bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2660` | FUN_007e2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2688` | FUN_007e2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e26c8` | FUN_007e2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2854` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e287b` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e28ba` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e27d0` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e27f7` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2952` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2979` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e29bd` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e29fb` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2ba6` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2bcd` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2c0c` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2cc0` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2ce7` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2d2b` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2da1` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2dc8` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2df2` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2ffb` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3022` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2f40` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2f67` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e30de` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3105` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e316a` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e31be` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3239` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e328d` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3308` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e335c` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e33d7` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e342b` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e369b` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e36c2` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e374f` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3776` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3803` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e382a` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3984` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e39ab` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e39ea` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3900` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3927` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3aa0` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ac7` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3b0b` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3b49` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d97` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3dbe` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3dfd` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d23` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3eaf` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ed6` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3f1a` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3fd3` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e41d7` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e426e` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4295` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e42d4` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e459f` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4606` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4661` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e46a4` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4707` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e472e` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e47a7` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4847` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4953` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e49b2` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4a16` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4a6e` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4a95` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4abf` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4d44` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4d6b` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4daa` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4e15` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4ce4` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4cbd` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4e7c` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4ea9` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5044` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e506b` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e50aa` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4fc0` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4fe7` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5121` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5148` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5324` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e534b` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e538a` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e52a0` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e52c7` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5402` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5429` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e55c9` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e55f0` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e562f` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5557` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e56cd` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e56f4` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5738` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e57c5` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5ab7` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5ade` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5b1d` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5a43` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5bbb` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5be2` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5c26` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5cdf` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5efb` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5f22` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5fa2` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5fc9` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6008` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6079` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e60b7` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6100` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e620e` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6252` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e63ae` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e63f2` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6654` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e66fb` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6723` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6767` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7309` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e739a` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e73e5` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7442` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
