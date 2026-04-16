# Function: `FUN_007dec70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dec70` |
| **Signature** | `undefined FUN_007dec70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dec70\n0x7dec76"]
    BB1["Block 1\n0x7dec78\n0x7dec7e"]
    BB2["Block 2\n0x7dec9b\n0x7dec9b"]
    BB3["Block 3\n0x7dec80\n0x7dec88"]
    BB4["Block 4\n0x7dec94\n0x7dec95"]
    BB5["Block 5\n0x7dec8a\n0x7dec92"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dec70 | 0x7dec76 | 0 | 2 |
| 1 | 0x7dec78 | 0x7dec7e | 1 | 2 |
| 2 | 0x7dec9b | 0x7dec9b | 2 | 0 |
| 3 | 0x7dec80 | 0x7dec88 | 1 | 2 |
| 4 | 0x7dec94 | 0x7dec95 | 1 | 0 |
| 5 | 0x7dec8a | 0x7dec92 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dec70["FUN_007dec70"]
    FUN_007e5a10_caller["FUN_007e5a10"]
    FUN_007e5a10_caller --> FUN_007dec70
    FUN_007d33d0_caller["FUN_007d33d0"]
    FUN_007d33d0_caller --> FUN_007dec70
    FUN_007db570_caller["FUN_007db570"]
    FUN_007db570_caller --> FUN_007dec70
    FUN_007d2410_caller["FUN_007d2410"]
    FUN_007d2410_caller --> FUN_007dec70
    FUN_007e1c90_caller["FUN_007e1c90"]
    FUN_007e1c90_caller --> FUN_007dec70
    FUN_007e6560_caller["FUN_007e6560"]
    FUN_007e6560_caller --> FUN_007dec70
    FUN_007db910_caller["FUN_007db910"]
    FUN_007db910_caller --> FUN_007dec70
    FUN_007e3cf0_caller["FUN_007e3cf0"]
    FUN_007e3cf0_caller --> FUN_007dec70
    FUN_007d3010_caller["FUN_007d3010"]
    FUN_007d3010_caller --> FUN_007dec70
    FUN_007dd130_caller["FUN_007dd130"]
    FUN_007dd130_caller --> FUN_007dec70
    FUN_007d03b0_caller["FUN_007d03b0"]
    FUN_007d03b0_caller --> FUN_007dec70
    FUN_007d26e0_caller["FUN_007d26e0"]
    FUN_007d26e0_caller --> FUN_007dec70
    FUN_007d4720_caller["FUN_007d4720"]
    FUN_007d4720_caller --> FUN_007dec70
    FUN_007e6370_caller["FUN_007e6370"]
    FUN_007e6370_caller --> FUN_007dec70
    FUN_007d36d0_caller["FUN_007d36d0"]
    FUN_007d36d0_caller --> FUN_007dec70
    FUN_007d0ae0_caller["FUN_007d0ae0"]
    FUN_007d0ae0_caller --> FUN_007dec70
    FUN_007dcd90_caller["FUN_007dcd90"]
    FUN_007dcd90_caller --> FUN_007dec70
    None_callee[""]
    FUN_007dec70 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_007dec70 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e5a10` | `—` | `0x7e5a10` |
| `FUN_007d33d0` | `—` | `0x7d33d0` |
| `FUN_007db570` | `—` | `0x7db570` |
| `FUN_007d2410` | `—` | `0x7d2410` |
| `FUN_007e1c90` | `—` | `0x7e1c90` |
| `FUN_007e6560` | `—` | `0x7e6560` |
| `FUN_007db910` | `—` | `0x7db910` |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |
| `FUN_007d3010` | `—` | `0x7d3010` |
| `FUN_007dd130` | `—` | `0x7dd130` |
| `FUN_007d03b0` | `—` | `0x7d03b0` |
| `FUN_007d26e0` | `—` | `0x7d26e0` |
| `FUN_007d4720` | `—` | `0x7d4720` |
| `FUN_007e6370` | `—` | `0x7e6370` |
| `FUN_007d36d0` | `—` | `0x7d36d0` |
| `FUN_007d0ae0` | `—` | `0x7d0ae0` |
| `FUN_007dcd90` | `—` | `0x7dcd90` |
| `FUN_007db410` | `—` | `0x7db410` |
| `FUN_007dcab0` | `—` | `0x7dcab0` |
| `FUN_007e61d0` | `—` | `0x7e61d0` |
| `FUN_007db810` | `—` | `0x7db810` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007dcc50` | `—` | `0x7dcc50` |
| `FUN_007d2830` | `—` | `0x7d2830` |
| `FUN_007e5520` | `—` | `0x7e5520` |
| `FUN_007d0a40` | `—` | `0x7d0a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7dec92` | Yes | No |  |
| `_free` | `—` | `0x82413f` | `0x7dec95` | No | No |  |

## Reference Graph

**Incoming:** 102 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d03f1` | FUN_007d03b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0a8a` | FUN_007d0a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0afc` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b09` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b16` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b23` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b30` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b3d` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b4a` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b57` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b67` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b74` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b81` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0b8e` | FUN_007d0ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d305e` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3092` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d30b6` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d30ef` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d30fc` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3131` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3157` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3186` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3193` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d31e1` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d31f2` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3243` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3290` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d32d4` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d32fe` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3323` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3362` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3383` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db54a` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db668` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db740` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db888` | FUN_007db810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db8af` | FUN_007db810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbb0c` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcbe7` | FUN_007dcab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcd64` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcdf5` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcfbd` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcfcb` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcfeb` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd2fa` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd350` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3711` | FUN_007d36d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4757` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4764` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4771` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d477e` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d478b` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4798` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d47a5` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d47b2` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d47f3` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4818` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d485e` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4873` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d48aa` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d48bf` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d48f6` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d490b` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2e00` | thunk_FUN_007dec70 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x7d33fd` | FUN_007d33d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e405a` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e407a` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e40a7` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4111` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4165` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4179` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1da0` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1f26` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e422b` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4362` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e438f` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43ce` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e44d8` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e44e3` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2734` | FUN_007d26e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e581f` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e583f` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5911` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e59c0` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e59cb` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e59ec` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e59f7` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5d66` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5d86` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5e5e` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5e7b` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e62d9` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e62f9` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6358` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e635f` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d247c` | FUN_007d2410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6479` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6499` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e653a` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6541` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e66d0` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d28a2` | FUN_007d2830 | — | UNCONDITIONAL_CALL | Yes | Yes |
