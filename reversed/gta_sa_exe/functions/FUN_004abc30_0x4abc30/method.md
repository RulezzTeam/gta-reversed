# Function: `FUN_004abc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4abc30` |
| **Signature** | `undefined FUN_004abc30(void)` |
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
    BB0["Block 0\n0x4abc30\n0x4abc51"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4abc30 | 0x4abc51 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004abc30["FUN_004abc30"]
    FUN_004b0810_caller["FUN_004b0810"]
    FUN_004b0810_caller --> FUN_004abc30
    None_callee[""]
    FUN_004abc30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004abc30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b0810` | `—` | `0x4b0810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4abc3a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4abc43` | Yes | No |  |

## Reference Graph

**Incoming:** 48 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b0869` | FUN_004b0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86cbcc` | — | — | DATA | No | Yes |
| `0x8701d4` | — | — | DATA | No | Yes |
| `0x86d66c` | — | — | DATA | No | Yes |
| `0x85ab64` | — | — | DATA | No | Yes |
| `0x85abac` | — | — | DATA | No | Yes |
| `0x85ad5c` | — | — | DATA | No | Yes |
| `0x85adec` | — | — | DATA | No | Yes |
| `0x85ae2c` | — | — | DATA | No | Yes |
| `0x85ae74` | — | — | DATA | No | Yes |
| `0x85aeb4` | — | — | DATA | No | Yes |
| `0x85afd4` | — | — | DATA | No | Yes |
| `0x85b014` | — | — | DATA | No | Yes |
| `0x85b05c` | — | — | DATA | No | Yes |
| `0x85b09c` | — | — | DATA | No | Yes |
| `0x85b0dc` | — | — | DATA | No | Yes |
| `0x85b124` | — | — | DATA | No | Yes |
| `0x85b164` | — | — | DATA | No | Yes |
| `0x85b1a4` | — | — | DATA | No | Yes |
| `0x85b1e4` | — | — | DATA | No | Yes |
| `0x85b23c` | — | — | DATA | No | Yes |
| `0x85b2c4` | — | — | DATA | No | Yes |
| `0x85b30c` | — | — | DATA | No | Yes |
| `0x85b3ec` | — | — | DATA | No | Yes |
| `0x85b42c` | — | — | DATA | No | Yes |
| `0x85b46c` | — | — | DATA | No | Yes |
| `0x85b4b4` | — | — | DATA | No | Yes |
| `0x85b574` | — | — | DATA | No | Yes |
| `0x85b5b4` | — | — | DATA | No | Yes |
| `0x85b644` | — | — | DATA | No | Yes |
| `0x85b68c` | — | — | DATA | No | Yes |
| `0x85b6cc` | — | — | DATA | No | Yes |
| `0x85b7a4` | — | — | DATA | No | Yes |
| `0x85b874` | — | — | DATA | No | Yes |
| `0x86c2dc` | — | — | DATA | No | Yes |
| `0x86c6fc` | — | — | DATA | No | Yes |
| `0x86ca1c` | — | — | DATA | No | Yes |
| `0x86cc14` | — | — | DATA | No | Yes |
| `0x86cc5c` | — | — | DATA | No | Yes |
| `0x86cca4` | — | — | DATA | No | Yes |
| `0x86ccec` | — | — | DATA | No | Yes |
| `0x86d0cc` | — | — | DATA | No | Yes |
| `0x86d10c` | — | — | DATA | No | Yes |
| `0x86f8a4` | — | — | DATA | No | Yes |
| `0x86f8e4` | — | — | DATA | No | Yes |
| `0x8710fc` | — | — | DATA | No | Yes |
| `0x4adb9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85b5fc` | — | — | DATA | No | Yes |
