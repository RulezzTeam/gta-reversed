# Function: `FUN_007ee1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee1d0` |
| **Signature** | `undefined FUN_007ee1d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee1d0\n0x7ee1ed"]
    BB1["Block 1\n0x7ee1ef\n0x7ee1f5"]
    BB2["Block 2\n0x7ee1f8\n0x7ee1fb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee1d0 | 0x7ee1ed | 0 | 2 |
| 1 | 0x7ee1ef | 0x7ee1f5 | 1 | 1 |
| 2 | 0x7ee1f8 | 0x7ee1fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ee200, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee1d0["FUN_007ee1d0"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_007ee1d0
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> FUN_007ee1d0
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_007ee1d0
    FUN_007054c0_caller["FUN_007054c0"]
    FUN_007054c0_caller --> FUN_007ee1d0
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_007ee1d0
    FUN_0045d760_caller["FUN_0045d760"]
    FUN_0045d760_caller --> FUN_007ee1d0
    FUN_0050dd70_caller["FUN_0050dd70"]
    FUN_0050dd70_caller --> FUN_007ee1d0
    FUN_00514030_caller["FUN_00514030"]
    FUN_00514030_caller --> FUN_007ee1d0
    FUN_00619780_caller["FUN_00619780"]
    FUN_00619780_caller --> FUN_007ee1d0
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_007ee1d0
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_007ee1d0
    FUN_00520690_caller["FUN_00520690"]
    FUN_00520690_caller --> FUN_007ee1d0
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_007ee1d0
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> FUN_007ee1d0
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_007ee1d0
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_007ee1d0
    FUN_0050f3f0_caller["FUN_0050f3f0"]
    FUN_0050f3f0_caller --> FUN_007ee1d0
    FUN_007ee200_callee["FUN_007ee200"]
    FUN_007ee1d0 -->|"call"| FUN_007ee200_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_007ee1d0 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_007054c0` | `—` | `0x7054c0` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_0050dd70` | `—` | `0x50dd70` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_00619780` | `—` | `0x619780` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_0050f3f0` | `—` | `0x50f3f0` |
| `FUN_00520190` | `—` | `0x520190` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00808de0` | `—` | `0x808de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee200` | `—` | `0x7ee200` | `0x7ee1e0` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7ee1f0` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b899` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b99f` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c5e2` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520938` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520e20` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516b97` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516c7c` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516c9f` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5170e8` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5204ee` | FUN_00520190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52067c` | FUN_00520190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521210` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808e8c` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51db95` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dee4` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ffef` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51000c` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510072` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51023a` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5104d0` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5104ea` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eb9c` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ed08` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5120f5` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5118ba` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511982` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511a4b` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511ab9` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514387` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5143a1` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514511` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f463` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f3cc` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619816` | FUN_00619780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7054eb` | FUN_007054c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd6cb` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dd69` | FUN_0045d760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e0ad` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e0e4` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
