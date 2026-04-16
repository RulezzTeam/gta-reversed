# Function: `FUN_0108a790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a790` |
| **Signature** | `undefined FUN_0108a790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x108a790\n0x108a7ae"]
    BB1["Block 1\n0x108a7cd\n0x108a7e7"]
    BB2["Block 2\n0x108a7b0\n0x108a7cb"]
    BB3["Block 3\n0x108a7ec\n0x108a7f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a790 | 0x108a7ae | 0 | 2 |
| 1 | 0x108a7cd | 0x108a7e7 | 1 | 1 |
| 2 | 0x108a7b0 | 0x108a7cb | 1 | 1 |
| 3 | 0x108a7ec | 0x108a7f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x1169770, 8) |
| call_arg | callee: (ram, 0x12a4190, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x108a860, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a790["FUN_0108a790"]
    FUN_01089df0_caller["FUN_01089df0"]
    FUN_01089df0_caller --> FUN_0108a790
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_0108a790 -->|"call"| FUN_0108a710_callee
    FUN_01169770_callee["FUN_01169770"]
    FUN_0108a790 -->|"call"| FUN_01169770_callee
    FUN_012a4190_callee["FUN_012a4190"]
    FUN_0108a790 -->|"call"| FUN_012a4190_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_0108a790 -->|"call"| FUN_01021950_callee
    FUN_0108a860_callee["FUN_0108a860"]
    FUN_0108a790 -->|"call"| FUN_0108a860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089df0` | `—` | `0x1089df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a710` | `—` | `0x108a710` | `0x108a79d` | No | No |  |
| `FUN_01169770` | `—` | `0x1169770` | `0x108a7a7` | No | No |  |
| `FUN_012a4190` | `—` | `0x12a4190` | `0x108a7c0` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x108a7d8` | No | No |  |
| `FUN_0108a860` | `—` | `0x108a860` | `0x108a7e7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089e33` | FUN_01089df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
