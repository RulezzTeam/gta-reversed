# Function: `thunk_FUN_00409737`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727b60` |
| **Signature** | `undefined thunk_FUN_00409737(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00409737` @ `0x409737` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x409737\n0x727b60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409737 | 0x727b60 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727b65, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00409737["thunk_FUN_00409737"]
    FUN_007113b0_caller["FUN_007113b0"]
    FUN_007113b0_caller --> thunk_FUN_00409737
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> thunk_FUN_00409737
    FUN_0058ff60_caller["FUN_0058ff60"]
    FUN_0058ff60_caller --> thunk_FUN_00409737
    FUN_0071a700_caller["FUN_0071a700"]
    FUN_0071a700_caller --> thunk_FUN_00409737
    FUN_0053e600_caller["FUN_0053e600"]
    FUN_0053e600_caller --> thunk_FUN_00409737
    FUN_0058e020_caller["FUN_0058e020"]
    FUN_0058e020_caller --> thunk_FUN_00409737
    FUN_005816e0_caller["FUN_005816e0"]
    FUN_005816e0_caller --> thunk_FUN_00409737
    FUN_005828a0_caller["FUN_005828a0"]
    FUN_005828a0_caller --> thunk_FUN_00409737
    FUN_00584070_caller["FUN_00584070"]
    FUN_00584070_caller --> thunk_FUN_00409737
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> thunk_FUN_00409737
    FUN_00576860_caller["FUN_00576860"]
    FUN_00576860_caller --> thunk_FUN_00409737
    FUN_00728640_caller["FUN_00728640"]
    FUN_00728640_caller --> thunk_FUN_00409737
    FUN_00514860_caller["FUN_00514860"]
    FUN_00514860_caller --> thunk_FUN_00409737
    FUN_00721660_caller["FUN_00721660"]
    FUN_00721660_caller --> thunk_FUN_00409737
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> thunk_FUN_00409737
    FUN_00579348_caller["FUN_00579348"]
    FUN_00579348_caller --> thunk_FUN_00409737
    FUN_0058a330_caller["FUN_0058a330"]
    FUN_0058a330_caller --> thunk_FUN_00409737
    FUN_00727b65_callee["FUN_00727b65"]
    thunk_FUN_00409737 -->|"call"| FUN_00727b65_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007113b0` | `—` | `0x7113b0` |
| `FUN_0053e230` | `—` | `0x53e230` |
| `FUN_0058ff60` | `—` | `0x58ff60` |
| `FUN_0071a700` | `—` | `0x71a700` |
| `FUN_0053e600` | `—` | `0x53e600` |
| `FUN_0058e020` | `—` | `0x58e020` |
| `FUN_005816e0` | `—` | `0x5816e0` |
| `FUN_005828a0` | `—` | `0x5828a0` |
| `FUN_00584070` | `—` | `0x584070` |
| `FUN_0057f300` | `—` | `0x57f300` |
| `FUN_00576860` | `—` | `0x576860` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_00514860` | `—` | `0x514860` |
| `FUN_00721660` | `—` | `0x721660` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_00579348` | `—` | `0x579348` |
| `FUN_0058a330` | `—` | `0x58a330` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_00588050` | `—` | `0x588050` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0057d860` | `—` | `0x57d860` |
| `FUN_00573ee0` | `—` | `0x573ee0` |
| `FUN_00464980` | `—` | `0x464980` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727b65` | `—` | `0x727b65` | `0x40974a` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57939b` | FUN_00579348 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579416` | FUN_00579348 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573ef4` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590099` | FUN_0058ff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a7ee` | FUN_0071a700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7286f3` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728793` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72883e` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728896` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7288e2` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72892e` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72897a` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ead7` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588284` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5882db` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584164` | FUN_00584070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5841e9` | FUN_00584070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5148ec` | FUN_00514860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514947` | FUN_00514860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5790d4` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464a53` | FUN_00464980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71167f` | FUN_007113b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e398` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e3f9` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e448` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e49e` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e4ed` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e754` | FUN_0053e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b9bb` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bd70` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57be2b` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575469` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57549d` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5757b3` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575862` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575917` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575b0e` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575bf6` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575c40` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575c84` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575cce` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575d1f` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575d6f` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575dc2` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575e12` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d8ab` | FUN_0057d860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f877` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58186d` | FUN_005816e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58193e` | FUN_005816e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582f72` | FUN_005828a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582fcb` | FUN_005828a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a649` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a77a` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e2dd` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721bf0` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576a43` | FUN_00576860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576aaf` | FUN_00576860 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x409737` | FUN_00409737 | thunk_FUN_00409737 | — | UNCONDITIONAL_JUMP | No | Yes |
